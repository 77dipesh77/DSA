class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int l = 0;
        int r = 0;
        double maxi = INT_MIN;
        int sum = 0;

        while(r < nums.size()) {
            sum += nums[r];
            while(r-l+1 > k) {
                sum -= nums[l];
                l++;
            }
            if(r-l+1 == k) {
                double avg = (double)sum/k;
                maxi = max(avg,maxi);
            }
            
            r++;
        }
        return maxi;
    }
};