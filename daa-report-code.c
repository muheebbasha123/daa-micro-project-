#include<stdio.h>
int linearSearch(int arr[], int n, int key) {
 for(int i=0;i<n;i++) {
 if(arr[i]==key)
 return i;
 }
 return -1;
}
int binarySearch(int arr[], int n, int key) {
 int low=0, high=n-1, mid;
 while(low<=high) {
 mid=(low+high)/2;
 if(arr[mid]==key)
 return mid;
else if(key < arr[mid])
 high=mid-1;
 else
 low=mid+1;
 }
 return -1;
}
int main() {
 int contacts[10]={10,20,30,40,50,60,70,80,90,100};
 int key = 50;
 printf("Linear Search Index: %d\n", linearSearch(contacts,10,key));
 printf("Binary Search Index: %d\n", binarySearch(contacts,10,key));
 return 0;
}