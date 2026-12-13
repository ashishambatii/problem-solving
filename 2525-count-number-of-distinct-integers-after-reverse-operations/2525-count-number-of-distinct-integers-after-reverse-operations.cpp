class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        set<int>se;
        for(int i=0;i<nums.size();i++)
        se.insert(nums[i]);
        
        for(int i=0;i<nums.size();i++){
            string s = to_string(nums[i]);
            reverse(s.begin(), s.end());
            int num = stoi(s);
            se.insert(num);
        }
        return se.size();
    }
};