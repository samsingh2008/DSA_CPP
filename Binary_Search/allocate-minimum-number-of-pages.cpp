// geeksforgeeks - allocate minimum number of pages
// Time Complexity: O(N)+O(N)+O(Nlog(sum-max+1)) = O(Nlog(high-low+1))
// Space Complexity: O(1)

class Solution {
  public:
    int find_max(vector<int>&arr,long long mid,int k){
        long long sum=0;
        int students=1;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            if(sum>mid){
                sum=arr[i];
                students++;
                if(students > k) return students;
            }
        }
        
        return students;
    }
    int findPages(vector<int> &arr, int k) {
        long long low=*max_element(arr.begin(),arr.end());
        long long high=accumulate(arr.begin(),arr.end(),0LL);
        if(arr.size()<k) return -1;
        while(low<=high){
            long long mid=low+(high-low)/2;
            int result=find_max(arr,mid,k);
            if(result<=k){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};