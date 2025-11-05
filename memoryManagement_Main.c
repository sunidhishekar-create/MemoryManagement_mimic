//                      memoryManagement_Main.c
#include <stdio.h>  
#include <stdlib.h>
#include <stdbool.h> 
#include <ctype.h> 
#include "memoryManagement.h"

extern int ADDRESS_TRACKER;
extern int MEMORY_TRACKER;
extern int MAX_MEM;


void main(){
    bool flag = true;
    while(flag){
        printf("choose:\n1. Allocate\n2. Deallocate\n\
3.Display\n4. Quit -");
        int n;
        if (feof(stdin)) {
            clearerr(stdin);
}
        int check1 = scanf("%d", &n);
        if(check1 !=1){
            int ch;
            while (( ch = getchar()) != '\n' && ch != EOF);
            printf("invalid input\n");
        }
       
        switch (n)
        {
        case 1:
            printf("%d", MEMORY_TRACKER);
            printf("\nmemory available: %d\n", (MAX_MEM-MEMORY_TRACKER )>=0? MAX_MEM-MEMORY_TRACKER: 0);
            alloc();
            break;
        case 2:
            printf("currently occupied memory:%d\n" ,MEMORY_TRACKER>0? MEMORY_TRACKER: 0);
            dealloc(0);
            break;
        case 3:
            display();
            break;
        case 4:
            flag = false;
            break;
        
        default:
            printf("invalid choice\n");
            break;
        }
        }
    
}