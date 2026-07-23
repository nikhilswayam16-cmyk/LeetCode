class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int i = 0;
        int j = 0;
        long long product = 1;
        int result =0 ;
        for(;j<nums.size();j++){
            product *= nums[j];
            while((product >= k) && i <= j){
                product /= nums[i];
                i++;
            }
            result += (j-i+1);
        }
        return result;
    }
};
//This question was somewhat interesting. It involved something called "divide-while-shrink". Initially my approach was going
//haywire. It was resulting in wrong answer. But then I found this interesting yet elegant approach.
