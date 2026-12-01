#include "functions.hpp"
#include <stdexcept>

// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
    int sum =0;
    for(int i =0;i<n;i++){
        sum +=arr[i];
    }
   
    return sum;
}
int findMax(const int arr[], int n) {
    int max_index =0;
    for(int i=1;i<n;i++){
        if(arr[i] >arr[max_index]){
            max_index =i;
        }
    }
    return arr[max_index];
}
void reverseArray(int arr[], int n) {
   
    for(int i =0;i<n/2;i++){
        int temp = arr[i];
        arr[i] =arr[n-i-1];
        arr[n-i-1] = temp;
    }
}
bool isSorted(const int arr[], int n) {
    for(int i =0;i<n-1;i++){
        if(arr[i] >arr[i+1]){
            return 0;
        }
    }
    return 1;
}
int countGreaterThanAverage(const int arr[], int n) {
    int avg = (sumArray(arr,n)/n);
    
    int n_Greater =0;
    
    for(int i =0;i<n;i++){
        if(arr[i] >avg){
            n_Greater +=1;
        }
        
        
    }
    return n_Greater;
}

