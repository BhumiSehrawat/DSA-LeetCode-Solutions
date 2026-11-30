class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int>result;
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
            if(mp[nums[i]]<=1){
                result.push_back(nums[i]);
            }
        }
        nums=result;
        return result.size();
        
    }
};