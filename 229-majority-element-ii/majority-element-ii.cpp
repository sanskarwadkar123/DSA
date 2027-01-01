class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        //if(nums.size()<3) return nums;
        vector<int> ans;
        map<int,int> mpp;
        int n=nums.size();
        int mini=(int)(n/3)+1;

        for(int i=0;i<nums.size();i++)
        {
            mpp[nums[i]]++;
            if(mpp[nums[i]]==mini)
            {
                ans.push_back(nums[i]);
            }
            if(ans.size()==2) break;

        }
        return ans;
    }
};