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
}
int main(){
  return 0;
}
