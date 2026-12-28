class Solution {
public:
    int maxScore(vector<int>&nums, int k) {
        int lsum,rsum=0,sum=0,maxsum=0;
        for(int i=0;i<k;i++){
            lsum=lsum+nums[i];
            maxsum=lsum;
        }
        int r=nums.size()-1;
        for(int i=k-1;i>=0;i--){
            lsum=lsum-nums[i];
            rsum+=nums[r];
            r--;
            maxsum=max(maxsum,lsum+rsum);
        }
        return maxsum;
    }
};