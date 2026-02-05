//time complexity O(log n) 
//Space complexity O(1)
#include<iostream>
using namespace std;

int Binary_Search(int a[],int key,int n){

    int low = 0,high = n-1;

    while(low <= high)
    {
        // int mid = (low + high)/2;
        // generante overflow in case of (INT_MAX+INT_MAX)/2
        int mid = low + (high-low)/2;
        if(a[mid] == key){
            return mid;
        }

        if(key > a[mid]){
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    return -1;
}

int main(){
    int a[]={2,5,6,8,9,12,14},key;
    cout<<"Enter key u want to search\n";
    cin>>key;

    int n=sizeof(a)/sizeof(a[0]);

    int result = Binary_Search(a,key,n);

    cout<<result;

    return 0;
}