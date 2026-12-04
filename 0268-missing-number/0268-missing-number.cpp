class Solution {
public:
    int missingNumber(vector<int>& nums) {
        vector<bool> present(nums.size() + 1, false);
 
        // Record every value that appears in the input.
        for (int value : nums) {
            present[value] = true;
        }
 
        // The first unmarked index is the missing value.
        for (int value = 0; value <= nums.size(); value++) {
            // An unmarked position represents the missing value.
            if (!present[value]) {
                return value;
            }
        }
 
        return -1;
    }
};