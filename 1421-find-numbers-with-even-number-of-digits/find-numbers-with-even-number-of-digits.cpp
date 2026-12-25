class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count=0;
            
       for(int i=0;i<nums.size();i++){
         int digitcount=0;  
        while(nums[i]!=0){
            int digit=nums[i]%10;
            nums[i]=nums[i]/10;
            digitcount++;
        }
        if(digitcount%2==0){
            count++;
        }
       } 
       return count;
    }
};