class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxProd=nums[0];
        int minProd=nums[0];
        int best=nums[0];

        for(int i=1;i<nums.size();i++){
            int x=nums[i];

            int tempMax=max({x,x*maxProd,x*minProd});
            int tempMin=min({x,x*maxProd,x*minProd});

            maxProd=tempMax;
            minProd=tempMin;

            best=max(best,maxProd);
        }

        return best;
    }
};