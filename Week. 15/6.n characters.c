#include<stdio.h>
int main()
{
FILE *fp;
int ch;
int n, count = 0;
fp = fopen("sample.txt","r"); Programming For Problem Solving Lab
Department of CSE, Vishnu Women’s University, Bhimavaram 78
if(fp == NULL)
{
printf("File cannot be opened");
return 1;
}
printf("Enter number of characters: ");
scanf("%d", &n);
fseek(fp, 0, SEEK_END);
count = ftell(fp);
if(n > count)
n = count;
fseek(fp, -n, SEEK_END);
printf("\nLast %d characters are:\n", n);
while((ch = fgetc(fp)) != EOF)
{
printf("%c", ch);
}
fclose(fp);
return 0;
}
