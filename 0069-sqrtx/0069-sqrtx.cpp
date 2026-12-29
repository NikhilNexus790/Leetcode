class Solution {
public:
    int mySqrt(int n) {
        // ans stores the largest valid value found so far.
        int ans = 0;
 
        int low = 0;
        int high = n;
 
        while (low <= high) {
            int mid = low + (high - low) / 2;
 
            // Use long long so mid x mid does not overflow for large n.
            long long square = 1LL * mid * mid;
 
            // If mid x mid is valid, try to find a bigger valid value.
            if (square <= n) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
 
        return ans;
        
    }
};