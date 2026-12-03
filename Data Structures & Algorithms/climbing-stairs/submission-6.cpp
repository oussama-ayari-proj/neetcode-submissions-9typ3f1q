class Solution {
public:
    int climbStairs(int n) {
        vector<int> arr(2);
        arr[0]=1;
        arr[1]=0;
        for(int i=0;i<n;i++){
            int aux=arr[0];
            arr[0]+=arr[1];
            arr[1]=aux;
        }
        return arr[0];
    }
};
