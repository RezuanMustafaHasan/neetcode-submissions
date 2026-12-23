class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int>m;
        vector<int> abc;
        for(int i = 0; i < nums.size(); i++)
        {
            if(m[target - nums[i]] > 0) {
                abc.push_back(m[target - nums[i]] - 1);
                abc.push_back(i);
            }
            m[nums[i]] = i+1;
        }
        return abc;
    }
};
