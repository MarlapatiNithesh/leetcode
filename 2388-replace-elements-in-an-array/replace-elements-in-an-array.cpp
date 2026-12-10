class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int>up;
        for(int i=0;i<n;i++){
            up[nums[i]]=i;
        }
        for(auto it:operations){
            if(up.find(it[0])!=up.end()){
                nums[up[it[0]]]=it[1];
                up[it[1]]=up[it[0]];
            }
        }
        return nums;
    }
};