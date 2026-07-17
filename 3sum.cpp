class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> result;
        int i = 0;
        int j;
        int k;
        sort(nums.begin(),nums.end());
        while(true){
            int first = nums[i];
            j = i+1;
            k = n-1;
            while(true){
                int second = nums[j];
                int third = nums[k];
                if((second+third) < -first){
                    j++;
                }
                else if((second+third) > -first){
                    k--;
                }
                else{
                    vector<int> v(3);
                    v[0] = nums[i];
                    v[1] = nums[j];
                    v[2] = nums[k];
                    result.push_back(v);
                    j++;
                    k--;
                    while(j < k && nums[j] == nums[j-1]) j++;
                    while(j < k && nums[k] == nums[k+1]) k--;
                    if(j > k || k < j || j > n-1 || k < i) break;
                }
                if(j==k) break;
            }
            i++;
            while(nums[i] == nums[i-1]){
                i++;
                if(i > n-3) break;
            }
            if(i > n-3) break;
        }
        return result;
    }
};