#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
bool cmp(pair<int,int> &p1,pair<int,int> &p2){ // cmp->custom
    // pair<int,int> --->first = value, second = weight
    double vw1= (p1.first*1.0)/(p1.first*1.0); // vw1 = value/weight
    double vw2 = (p2.first*1.0)/(p2.first*1.0);
    return vw1 > vw2; // returns vw1 if vw1>vw2 otherwise returns vw2

}
double fractionalaknapsack(vector<int>& prfit,vector<int>& weights,int n,int W){
    // time complexity O(NLOGN)
    // SPACE O(sorting algo)
    
    vector<pair<int,int>> arr;
    for(int i=0;i<n;i++){
        arr.push_back({prfit[i],weights[i]}); // pushing pair of value and vector
    }
    sort(arr.begin(),arr.end(),cmp);
    int result =0;
    for(int i=0;i<n;i++){
        if(arr[i].second<=W){
            result+=arr[i].first;
            W-=arr[i].second;
        }
        else{
            result+= ((arr[i].first*1.0)/(arr[i].second*1.0))*W; //(value/weight)* (remaining capacity)
            W = 0;
            break;
        }
    }
    return result;
}
int main(){
    vector<int> profit={60,100,120};
    vector<int> weight={10,20,30};
    int W = 50;
    int n = 3;
    cout<<"the profit is: ";
    cout<<fractionalaknapsack(profit,weight,n,W);
    return 0;
}