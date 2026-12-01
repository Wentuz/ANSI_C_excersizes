#include<stdio.h>
#define IN 1
#define OUT 0
#define MAX 94
#define ADD 33
/* Generates a histogram for letter frequency */

int main(){
    int c, state, maxLen, maxNum;
    int i, j;
    int count[MAX]; 
    int temp[MAX];
    state = maxLen = maxNum = OUT;


    /* iterate empty count tab to remove trash */
    for (i = 0; i < MAX; i++)
    {
        count[i] = 0;
    }
    
    
    while ((c = getchar()) != EOF)
    {
        if (c >= ADD && c <= MAX + ADD)
        {
            count[c-ADD] = count[c-ADD] + 1;
            if (maxLen < count[c-ADD])
            {
                maxLen = count[c-ADD];
            }
        }
    }
    
    
    for (i = MAX+ADD; i >= ADD; i--)
    {
        printf("|%2c|",i);
        
        for (j = 0; j <= maxLen; j++)
        {
            if (count[i-ADD] > 0 && count[i-ADD] >= j)
            {
                printf("%2c",i);
            }else{
                printf("  ");
            }
            
        }
        printf("\n");
    }
    
    printf("|%2d|",0);

    for (j = maxLen; j > 0; j--)
    {
        printf("%3d",j);
    }
    
    return 0;
}