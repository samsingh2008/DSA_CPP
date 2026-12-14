// geeksforgeeks : the painters partition problem
// Time Complexity: O(Nlog(high-low+1))
// Space Complexity: O(1)

class Solution {
  public:
    int find_time(vector<int>& arr, int mid, int k){
        int painter=1;
        long long min_time=0;
        for(int i=0;i<arr.size();i++){
            min_time+=arr[i];
            if(min_time>mid){
                painter++;
                min_time=arr[i];
                if(painter>k) return painter;
            }
        }
        return painter;
    }
    int minTime(vector<int>& arr, int k) {
        long long low=*max_element(arr.begin(),arr.end());
        long long high=accumulate(arr.begin(),arr.end(),0LL);
        while(low<=high){
            long long mid=low+(high-low)/2;
            int result=find_time(arr,mid,k);
            if(result<=k) high=mid-1;
            else low=mid+1;
        }
        return low;
    }
};