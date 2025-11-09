#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int char_to_value(char c)
 {  
    if (c >= '0' && c <= '9') {
        return c - '0';
    } else {
        
        return 10;
    }
    return 0;
}
int take_base_input(char input_message[], char error_message[])
{
    char c='a';
    int sum=0;
    int counter=0;
    printf("%s", input_message);
    c= getchar();

    while(c!='\n' && c!=EOF){
        if (counter>=2) 
        {
            printf("%s\n", error_message);
            return -1;
        }
        if(char_to_value(c)==10) 
        {   
            printf("%s\n", error_message);
            return -1;
        }      
        counter++;
        if(counter==1)
        {   
            sum+=char_to_value(c)*10;
        }
        if(counter==2)
        {   
            sum+=char_to_value(c);
        }
        c=getchar();
        
    }
    printf("Source base is: %d\n", sum);
    if(sum<2 || sum>16) 
    {
        printf("%s\n", error_message);
        return -1;    
    }
    return sum;
}

int main() 
{
    int source_base;
    int target_base;
    source_base = take_base_input("Enter the source base:", "Invalid source base!");
    if(source_base == -1) 
    {
        return 1;
    }
    target_base = take_base_input("Enter the target base:", "Invalid target base!");
    if(target_base == -1) 
    {
        return 1;
    }

    return 0;

}
