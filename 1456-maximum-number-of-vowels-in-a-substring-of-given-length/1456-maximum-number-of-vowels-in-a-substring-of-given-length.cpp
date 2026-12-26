
class Solution {
public:
    int maxVowels(string s, int k) {

        int n = s.size();
        int count = 0;
        int ans = 0;

        for(int right = 0; right < n; right++) {

            // Add incoming character
            if(s[right]=='a' || s[right]=='e' ||
               s[right]=='i' || s[right]=='o' ||
               s[right]=='u') {
                count++;
            }

            // Remove outgoing character
            if(right >= k) {
                if(s[right-k]=='a' || s[right-k]=='e' ||
                   s[right-k]=='i' || s[right-k]=='o' ||
                   s[right-k]=='u') {
                    count--;
                }
            }

            // Process complete window
            if(right >= k-1) {
                ans = max(ans, count);
            }
        }

        return ans;
    }
};
