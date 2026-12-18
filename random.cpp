 
 /// WAP to add two matrices. 

#include<stdio.h> 
int main(){	
	int a[2][2],b[2][2], c[2][2];
	printf("Enter the elements of first matrix.");
	for(int i=0;i<2; i++){
		for(int j=0; j<2; j++){
			scanf("%d",&a[i][j]);
		}
	}
	
	printf("Enter the elements of second matrix.");
	for(int i=0;i<2; i++){
		for(int j=0; j<2; j++){
			scanf("%d",&b[i][j]);
		}
	}

	for(int i=0;i<2; i++){
		for(int j=0; j<2; j++){
		  c[i][j] =	a[i][j] +  b[i][j];
		}
	}
	
	printf("\nMatrix after addition: \n");
	for(int i=0;i<2; i++){
		for(int j=0; j<2; j++){
			printf("%d\t",c[i][j]);
		}
		printf("\n");
	}
	
		
	return 0; 	
}
/*
#include<stdio.h>
int main()
{
	int i,sum=0;
	for(i=2;i<=20;i+=2)
	{
		printf("%d\t",i);
		sum=sum+i;
		
	}
	printf("\n sum of first 10 even number is:%d",sum);
	return 0;
}

#include <string.h>
#include <stdio.h>
  int main()
{
	char a[]="nepal";
	int i,j;
	for(i=0;i<6;i++){
		for(j=0;j<i;j++){
	
		printf("%c",a[j]);
			}
			printf("\n");
	}
	 
}
*/
/*
#include <stdio.h>
int main(){
	int a[3][2],b[2][3],c[3][3];
	printf("enter a number for first matrix:");
	for(int i=0;i<3;i++){
		for(int j=0;j<2;j++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("enter a number for second matrix:");
	for(int i=0;i<2;i++){
		for(int j=0;j<3;j++){
			scanf("%d",&b[i][j]);
		}
	}
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			c[i][j]=0;
		     for(int k=0;k<2;k++){
		     	 c[i][j]+= a[i][k]*b[k][j];
			 }
		}
	}
	printf("resulting matrix is:\n");
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			printf("%d \t",c[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}


#include <stdio.h>
#include <string.h>
int main()
{
    char a[30],b[30],c[30];
    printf("enter any string:");
    scanf("%s",&a);
    printf ("enter another string:");
    scanf("%s",&b);
     strcpy(c,b);
    strcpy(b,a);
    strcpy(a,c);
    printf("%s\n%s",a,b);
    return 0;
}

*/





