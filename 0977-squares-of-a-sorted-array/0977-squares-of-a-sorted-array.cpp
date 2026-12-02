class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        int i= 0;
        int j= n-1;
        vector<int> ans(n);
        int index = n-1;
        while(i<= j){
            int leftsq = nums[i]* nums[i];
            int rightsq = nums[j] * nums[j];

            if(leftsq > rightsq){
                ans[index] = leftsq;
                i++;
            }
            else{
                ans[index] = rightsq;
                j--;
            }
            index--;
        }
        return ans;
    }
};