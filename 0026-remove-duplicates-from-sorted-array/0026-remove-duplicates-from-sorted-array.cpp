class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
         int k =nums.size();
         int i =0;
        while ( i<k-1){
            if (nums[i]==nums[i+1]){
                for(int j = i; j<k-1; j++){
                         nums[j]=nums[j+1];
                         
                }
                k--; 
            }
            else{
            i++;}
        }

       return k; 
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna