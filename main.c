#include <stdio.h>
#include <stdlib.h>
#include <time.h>
static void swap(int*a,int*b){int t=*a;*a=*b;*b=t;}
static void bubble(int*a,int n){for(int i=0;i<n-1;i++)for(int j=0;j<n-i-1;j++)if(a[j]>a[j+1])swap(&a[j],&a[j+1]);}
static void quick(int*a,int lo,int hi){if(lo>=hi)return;int p=a[hi],i=lo;for(int j=lo;j<hi;j++)if(a[j]<p)swap(&a[i++],&a[j]);swap(&a[i],&a[hi]);quick(a,lo,i-1);quick(a,i+1,hi);}
static int binary(const int*a,int n,int x){int lo=0,hi=n-1;while(lo<=hi){int mid=lo+(hi-lo)/2;if(a[mid]==x)return mid;if(a[mid]<x)lo=mid+1;else hi=mid-1;}return -1;}
static double bench(void (*fn)(int*,int),int n){int*a=malloc(n*sizeof(int));srand(42);for(int i=0;i<n;i++)a[i]=rand()%100000;clock_t s=clock();fn(a,n);double t=(double)(clock()-s)/CLOCKS_PER_SEC;free(a);return t;}
static void quick_wrap(int*a,int n){quick(a,0,n-1);}
int main(void){int n=20000;printf("DSA Lab benchmark (%d random integers)\n",n);printf("Bubble sort: %.4f sec\n",bench(bubble,n));printf("Quick sort : %.4f sec\n",bench(quick_wrap,n));int demo[]={3,8,15,22,34,47,59,71,88,99};int x=47;printf("Binary search for %d -> index %d\n",x,binary(demo,10,x));return 0;}
