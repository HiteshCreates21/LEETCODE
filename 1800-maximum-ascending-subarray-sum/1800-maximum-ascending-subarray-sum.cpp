class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int currentsum = 0;
        int maxsum = INT_MIN;
        
        for (int i = 0; i < nums.size(); i++) {
            currentsum = nums.at(i); // Reset for each new subarray starting at i
            maxsum = max(currentsum, maxsum);
            
            for (int j = i + 1; j < nums.size(); j++) {
                if (nums.at(j) > nums.at(j - 1)) {
                    currentsum += nums.at(j); // Add j, not i
                    maxsum = max(currentsum, maxsum);
                } else {
                    break; // Stop if it's no longer strictly ascending
                }
            }
        }
        
        return maxsum; // Return instead of cout
    }
};