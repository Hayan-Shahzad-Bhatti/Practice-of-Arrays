#include <iostream>
using namespace std;
int binary_search(int arr[],int size){
    int element;
    cout<<"Enter Element Here to be search : ";
    cin>>element;
    int mid,start,end,index;
    start = 0,end = size-1;
    while(start<=end){
        mid = start + (end - start)/2;
        if(arr[mid]==element){
            index = mid;
            return mid;
        }
        else if(arr[mid]>element){
            end = mid - 1;
        }
        else{
            start = mid + 1;
        }
    }
    return -1;
}
int main()
{
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    cout<<"Elements: "<<endl;
    for(int i=0;i<10;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<binary_search(arr,10);
    return 0;
}