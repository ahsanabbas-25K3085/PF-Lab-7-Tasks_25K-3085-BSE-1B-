#include<stdio.h>
int main()
{
	int i,last, arr[5];
	for(i=0;i<5;i++)
	{
		printf("Enter the %d Interger:",i);
		scanf("%d",&arr[i]);
		last=arr[4];
		}
    for(i=4;i>0;i--)
    {
    	arr[i]=arr[i-1];
    }
    
    	arr[0]=last;
    	printf("Shifted Array:");
    
		for(i=0;i<5;i++)
    	{
    		printf("%d",arr[i]);
		}
	
	return 0;
}

