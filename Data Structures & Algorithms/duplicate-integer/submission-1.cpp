class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        bool marker = false;
        map<int,int> m;
        for(int i = 0; i < nums.size(); i++){
            m[nums[i]]++;
            if(m[nums[i]] > 1) {
                marker = true;
                break;
            }
        }
        return marker;
    }
};