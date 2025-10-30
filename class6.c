//wap to count no of words and characters in a file
#include <stdio.h>
void main() 
{
    FILE *fp;
    char ch;
    int w=0, c=0;
    fp = fopen("text.txt", "r");
    if (fp == NULL) 
    {
        printf("Error opening file\n");
        return;
    }
    while ((ch = fgetc(fp)) != EOF) 
    {
        c++;
        if (ch == ' ' || ch == '\n' || ch == '\t') 
        {
            w++;
        }
    }
    if (c > 0) 
    {
        w++;
    }
    fclose(fp);
    printf("Number of characters: %d\n", c);
    printf("Number of words: %d\n", w);
}
