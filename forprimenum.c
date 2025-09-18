// Online C compiler to run C program online
#include <stdio.h>

int main(){
    int n,count=0;
    
    printf("enter n:");
    scanf("%d.\n",&n);
    for(int i=2;i<n;i++){
        if(n%i==0){
            count++;
        }
    }
            if(count==0)
                printf("prime");
            
            else
                printf("not prime");
                    
                
     return 0; 
    }
