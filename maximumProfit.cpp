#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;

int max_profit(int arr[],int n){
    int profit = INT_MIN;
    int price = arr[0];

    for(int i=1;i<n;i++){
        if(arr[i] > price){
            profit=max((arr[i]-price),profit);
        }
        price = min(price,arr[i]);
    }
    return profit;
}

int main(){
    int size;
    cout<<"Enter size of array\n";
    cin>>size;

    int a[size];
    cout<<"Enter array elements\n";
    for(int i=0;i<size;i++){
        cin>>a[i];
    }

    int result = max_profit(a,size);

    cout<<result;
    return 0;
}