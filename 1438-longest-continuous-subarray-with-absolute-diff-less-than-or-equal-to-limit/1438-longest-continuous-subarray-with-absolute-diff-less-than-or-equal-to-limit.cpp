class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {

        int n = nums.size();

        deque<int> maxDq;
        deque<int> minDq;

        int left = 0;
        int ans = 0;

        for(int right = 0; right < n; right++) {

            while(!maxDq.empty() && nums[maxDq.back()] < nums[right]) {
                maxDq.pop_back();
            }
            maxDq.push_back(right);

            while(!minDq.empty() && nums[minDq.back()] > nums[right]) {
                minDq.pop_back();
            }
            minDq.push_back(right);

            while(nums[maxDq.front()] - nums[minDq.front()] > limit) {

                if(maxDq.front() == left)
                    maxDq.pop_front();

                if(minDq.front() == left)
                    minDq.pop_front();

                left++;
            }
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};