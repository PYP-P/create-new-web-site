#include<stdio.h>
int main(){
    int a[10],n,i,j,temp;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter %d elements: \n",n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Array before sorting: \n");
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    // Bubble Sort
    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                // swap a[j] and a[j+1]
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
        printf("\nArray after pass %d: \n",i+1);
        for(int k=0;k<n;k++){
            printf("%d ",a[k]);
        }
    }
}