class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>l(n);
        vector<int>r(n);
        for(int i=0;i<n;i++){
            l[i]=nums[i];
            r[i]=nums[i+n];
        }
        int k=0,j=0;
        for(int i=0;i<2*n;i++){
           if(i%2==0)   nums[i]= l[k++];
           else nums[i]=r[j++];
        }
        return nums ;
    }
};