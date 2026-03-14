#include <cstdio>

const int maxn=100;
void merge(int *A,int l1,int l2,int r1,int r2){
    int i=l1,j=l2;
    int temp[maxn],k=0;
    while(i<=r1&&j<=r2){{
        if(A[i]<=A[j]){
            temp[k++]=A[i++];
        }
        else{
            temp[k++]=A[j++];
        }
    }
}
for(i=0;i<k;i++){
    A[l1+i]=temp[i];
}
}
void mergeSort(int *A,int n){
    for(int step=2;step/2<=n,step*=2){
        for(int i=1;i<n;i+=step){
            int mid=i+step/2-1;
            if(mid+1<=n){
                merge(A,i,mid,mid+1,min(i+step-1,n));
            }
        }
    }
}