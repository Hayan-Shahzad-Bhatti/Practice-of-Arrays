#include <iostream>
#include <fstream>
using namespace std;
int missing_number(int arr[],int size){
    int sum = 0;
    for(int i=0;i<size;i++)
    {
        sum += arr[i];
    }
    int n = size+1;
    int total_sum = n*(arr[0]+arr[size-1])/2;
    int result = total_sum-sum;
    return result;
}
main()
{
    int arr[5] = {0,4,12,16,20};

    cout<<missing_number(arr,5);

}