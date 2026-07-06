#include <iostream>
#include <vector>
using namespace std;

void selectionSort(vector <int> &arr){
  for(int i = 0 ; i < arr.size() - 1 ; i++){
    int minInd = i;
    for(int j = i + 1 ; j < arr.size() ; j++){
      if(arr[i] < arr[minInd]){
        minInde = j;
      }
      swap(arr[i] , arr [minInde]);
    }
  }

  void merge(vector<int> &arr , int left , int mid , int right){
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1) , R(n2);
    for(int i = 0 ; i < n1 ; i++)
  }
}
int main(){
  return 0;
}
