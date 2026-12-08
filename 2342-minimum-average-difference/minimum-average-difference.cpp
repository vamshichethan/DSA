class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       int n = nums.size();

       vector<long long> pre(n);
       pre[0] = nums[0];

       for(int i = 1; i < n; i++){
         pre[i] = pre[i - 1] + nums[i];
       } 

       long long diff = LLONG_MAX;
       int ans = 0;

       for(int i = 0; i < n; i++){
         long long l = pre[i] / (i + 1);

         long long r = 0;
         if(i != n - 1){
            r = (pre[n - 1] - pre[i]) / (n - i - 1);
         }

         long long d = abs(l - r);

         if(d < diff){
            diff = d;
            ans = i;
         }
       }

       return ans;
    }
};