#include <stdio.h>

int main(){
    int mark;
    printf("enter std mark:");
    scanf("%d",&mark);
    if (mark>=85)
    printf(" grade a");
    else if (mark>=65)
    printf("grade b");
    else if (mark>=50)
    printf("grade c");
    else 
    printf ("fail");
    return 0;
    
}
    
    