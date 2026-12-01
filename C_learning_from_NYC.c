////c_learning_from_NYC
//#include<stdio.h>
//int main()
//{
//  printf("ali hasan");	
//  return 0 ;
//}
   
   
   


//#include<stdio.h>
//int main()
//{
//	int  num = 12;
//	long l = 2323;
//	char ch = 'a';
//	float f = 1.2;
//	double d = 12.455;
//	printf("num = %d\n",num);
//	printf("long = %ld\n,",l);
//	printf("char = %C\n",ch);
//	printf("float = %f\n",f);
//	printf("double = %lf\n",d);
//	return 0;
//}
  
  
  
  
  
//#include<stdio.h>
//int main()
//{
//	int num1 = 100, num2 = 50;
//	printf("addition of %d and %d = %d\n",num1,num2,num1+num2);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int a,b,temp;
//	printf("enter first value: ");
//	scanf("%d",&a);
//	printf("enter second value: ");
//	scanf("%d",&b);
//	printf("before swapping a=%d and b=%d\n",a,b);
//	//swap
//	temp = a;
//	a=b;
//	b=temp;
//	printf("after swapping a=%d and b=%d\n",a,b);
//	return 0;
// }


//#include<stdio.h>
//int main()
//{
//	int a,b;
//	printf("enter two numbers:");
//	scanf("%d %d",&a,&b);
//	printf("before swapping a=%d and b=%d\n",a,b);
//	
//	a = a+b;
//	b = a-b;
//	a = a-b;
//	
//	printf("after swapping: a=%d, b=%d",a,b);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int a = 10;
//	printf("%d\n",a++); //10
//	printf("%d\n",a);   //11
//	printf("%d\n",++a); //12
//	return 0 ;
//}


//#include<stdio.h>
//int main()
//{
//	int l = 5,b = 3;
//	int area = l*b;
//	int peri = 2*(l+b);
//	printf("area = %d\n",area);
//	printf("peri = %d",peri);
//	return 0;
//}

  
  
  
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double r = 7;
//	double PI = 3.14;
//	double area = PI*pow(r,2);
//	double cir = 2*PI*r;
//	 
//	printf("area = %.2lf\n",area);
//	printf("peri = %.2lf\n",cir);
//}
 
 

 
//#include<stdio.h>
//int main()
//{
//	int marks = 20;
//	if(marks>33)
//	{
//		printf("pass\n");
//	}
//	else
//	{
//		printf("fail\n");
//	}
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	char ch;
//	printf("enter the alphabet:");
//	scanf("%c",&ch);
//	if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
//	{
//		printf("vowel");
//	}
//	else
//	{
//		printf("consonat");
//	}
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int year;
//	printf("enter the year\n");
//	scanf("%d",&year);
//	if(year%100==0)
//	{
//		if(year%400==0)
//		{
//			printf("leap year\n");
//		}
//		else
//		{
//			printf("not a leap year\n");
//		}
//	}
//	else
//	{
//		if(year%4==0)
//		{
//		   printf("leap year\n");
//		}
//		else
//		{
//			printf("not a leap year");
//		}
//	}
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	double movierating = 0.0;
//	char moviename[] = "";
//	char moviestatus[] = "";
//	
//	printf("enter movie name:");
//	scanf("%s",moviename);
//	
//	printf("enetr movie rating between 0.0-5.0:");
//	scanf("%lf",&movierating);
//	
//	if(movierating>=0 && movierating<=2.0)
//	{
//		printf("flop\n");
//    }
//    else if(movierating>=2.1 && movierating<=3.4)
//    {
//    	printf("semi-hit\n");
//	}
//	else if(movierating>=3.5 && movierating<=4.5)
//	{
//		printf("hit\n");
//	}
//	else
//	{
//		printf("super hit");
//	}
//	
//	return 0;
//	
//}


////ternay opertor
//#include<stdio.h>
//int main()
//{
//	int marks = 30;
//	printf("%s\n",(marks>=33) ? "pass" : "fail");
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	char ch;
//	printf("enter character: ");
//	scanf("%c",&ch);
//	
//	switch(ch)
//	{
//		case'a':
//		case'e':
//		case'i':
//		case'o':
//		case'u':
//			printf("vowels\n");
//			break;
//	default :
//	printf("consonant\n");		
//	}
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	for(int i=1;i<=10;i++)
//	{
//	printf("ali hasan!!\n");
//	}
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	for(int i=1;i<=10;i++)
//	{
//		printf("%d \n",i);
//	}
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	for(int i=1;i<=10;i++)
//	{
//		printf("%d\n",i);
//	}
//	 return 0;
//}


//#include<stdio.h>
//int main()
//{
//	for(int i=10 ;i>=1 ;i--)
//	{
//		printf("%d.hello\n",i);
//	}
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int n,sum = 0;
//	printf("enter no.");
//	scanf("%d",&n);
//	for(int i=1;i<=n;i++){
//	sum=sum+i;}
//	printf("sum =%d\n",sum);
//	printf("avg =%d\n",sum/n);
//	return 0;
//     
//}


////for printing factorial
//#include<stdio.h>
//int main()
//{
//	int n,fact=1;
//	printf("enter no.");
//	scanf("%d",&n);
//	for(int i=1;i<=n;i++)
//	{
//	fact*=i;
//    }
//    printf("factorial =%d\n",fact);
//    return 0;
//}



////for printing factors of a number
//#include<stdio.h>
//int main()
//{
//	int n;
//	printf("enter no.");
//    scanf("%d",&n);
//	for(int i=1;i<n;i++)
//	{
//		if(n%i==0)
//		printf("%d\n",i);
//	}
//	return 0;
//}
  
  
////for printing prime no.(with ternary operator)
//#include<stdio.h>
//int main()
//{
//	int n, c=0;
//	printf("enter no.");
//    scanf("%d",&n);
//    for(int i=1;i<=n;i++)
//    {
//    	if(n%i==0)
//    	c++;
//    	
//	}
//	printf("%s\n", c==2 ? "prime":"not prime");
//	return 0;
//}
	      

//#include<stdio.h>
//int main()
//{
//	int i = 1;
//	while(i<=5)
//	{
//		printf("hello\n");
//		i++;
//	}
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int n,sum;
//	printf("enter no.");
//	scanf("%d",&n);
//	while(n!=0)
//	{
//		int last_digit = n%10;
//		sum += last_digit;
//		printf("%d\n",last_digit);
//		n/=10;
//	}
//	printf("sum %d",sum);
//	return 0;
//}

 
 
 
 
//#include<stdio.h>
//int main()
//{
//	int n, rev=0;
//	printf("enter no.");
//	scanf("%d",&n);
//	while(n!=0)
//	{
//		int last_digit = n%10;
//		n/=10;
//		rev=rev*10+last_digit;
//	}
//    printf("reverse : %d\n",rev);
//    return 0;
//}
 
 
////for palindrom no.
//#include<stdio.h>
//int main()
//{
//	int n, rev=0;
//	printf("enter no.");
//	scanf("%d",&n);
//	int original_n=n;
//	while(n!=0)
//	{
//		int last_digit = n%10;
//		n/=10;
//		rev=rev*10+last_digit;
//	}
//    printf(rev==original_n?"palindrome":"not palindrome");
//    return 0;
//}
 
 
 
//#include<stdio.h>
//int main()
//{
//	int i = 1;
//	do{
//		printf("hello\n");
//		i++;
//	}while(i<=5);
//	return 0;
//}
 
//#include<stdio.h>
//int main()
//{
//	int n=5;
//	for(int i=1;i<=5;i++)
//	{
//		for(int j=1;j<=5;j++)
//		{
//			printf("* ");
//		}
//		printf("\n");
//	}
//	return 0;
//}
 
 
 
//#include<stdio.h>
//int main()
//{
//	int n=5;
//	for(int i=1;i<=n;i++)
//	{
//		for(int j=1;j<=i;j++)
//		{
//			printf("* ");
//		}
//		printf("\n");
//	}
//	return 0;
//}
 
 
//#include<stdio.h>
//int main() 
//{
//	int n=5;
//	for(int i=1;i<=n;i++)
//	{
//		for(int j=1;j<=n-i;j++)
//		{
//			printf("  ");
//		}
//	
//		for(int k=1;k<=i;k++)
//		{
//			printf("* ");
//		}
//		printf("\n");
//	}
//	return 0;
//}
 
 
 
////v-ppttern
//#include<stdio.h>                       
//int main()
//{
//	int n=5;
//	for(int i=1;i<=n;i++)
//	{
//		for(int j=1;j<2*n;j++)
//		{
//		if(i==j||i+j==2*n)
//		printf("* ");
//		
//		else
//		printf("  ");
//	    }
//	    printf("\n");
//	}
//	
//	return 0;
//}
 


 
//#include<stdio.h>
////function declaration
//int sum(int a,int b);
//void printhello();
//int main(){
//	//function calling
//	printf("sum = %d\n",sum(8,3));
//	printf("sum = %d\n",sum(8,9));
//	printf("sum = %d\n",sum(78,3));	
//	printhello();
//	return 0;
//}
//	//function implementation
//	int sum(int a,int b){
//	
//	return a+b;
//}
//void printhello(){
//	for(int i=1;i<=5;i++){
//	
//	printf("hello\n");
//}
//}

 
 
//#include<stdio.h>
//void printhello();
//int main(){
//	printhello();
//	return 0;
//}
//void printhello()
//{
//	for(int i=1;i<=10;i++){
//	printf("hello\n");
//}
//}
 
 
//#include<stdio.h>
//int max(int a, int b);
//int min(int a, int b);
//int main()
//{
//	printf("max=%d\n",max(5,2));
//	printf("min=%d\n",min(5,2));
//	return 0;
//}
//	int max(int a,int b)
//	{
//		return a>=b ? a: b;
//	}
//	int min(int a, int b)
//	{
//		return a<b ? a: b;
//    }


//#include<stdio.h>
//void swap(int a, int b);
//int main()
//{
//   int a=10,b=20;
//   printf("before swap a= %d and b=%d\n",a,b);
//   swap(a,b);
//   printf("after swap a= %d and b=%d\n",a,b);
//   return 0;	
//}
// 
// void swap(int a, int b)
//{
//	int temp = a;
//	a = b;
//	b = temp;
// } 
////we will solve this problem at pinters topic  
 
 
 
// CLI utility tool kit bnaio after exams
 
 
 
//#include <stdio.h>
//
//void fibonacci(int n)
//{
//    int a = 0, b = 1, c, i;
//
//    for(i = 1; i <= n; i++)
//    {
//        printf("%d ", a);
//
//        c = a + b;
//        a = b;
//        b = c;
//    }
//}
//
//int main()
//{
//    int n;
//
//    printf("Enter number of terms: ");
//    scanf("%d", &n);
//
//    fibonacci(n);
//
//    return 0;
//} 
  
 
 
//#include <stdio.h>
//
//int main() {
//    int rows = 4; // Total number of rows in the pattern
//    int i, j, k;
//
//    // Outer loop for each row
//    for (i = 1; i <= rows; i++) {
//        
//        // Inner loop 1: Print leading spaces
//        for (j = 1; j <= rows - i; j++) {
//            printf("  "); // Print two spaces for alignment
//        }
//
//        // Inner loop 2: Print stars with a space between them
//        for (k = 1; k <= i; k++) {
//            printf("* ");
//        }
//
//        // Move to the next line after printing each row
//        printf("\n");
//    }
//
//    return 0;
//}
 
 
 
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	int n,i,count = 0,isprime;
//	n=2;
//	while(count<100)
//	{
//		isprime = 1;
//		for(i=2;i<n;i++)
//		{
//			if(n%i==0)
//			{
//				isprime=0;
//				break;
//			}
//		}
//		if(isprime==1)
//		{
//			printf("%d\n",n);
//			count++;
//		}
//		n++;
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//    int n;
//
//    printf("Enter number of terms: ");
//    scanf("%d", &n);
//    int a = 0, b = 1, c, i;
//
//    for(i = 1; i <= n; i++)
//    {
//        printf("%d ", a);
//
//        c = a + b;
//        a = b;
//        b = c;
//    }
//}
// 
 
 

//#include <stdio.h>
//
//int main()
//{
//    int a = 10, b = 5;
//    char op ;
//    printf("enter an operator(+,-,*)");
//    scanf("%c",&op);
//
//    switch(op)
//    {
//        case '+':
//            printf("%d", a + b);
//            break;
//
//        case '-':
//            printf("%d", a - b);
//            break;
//
//        case '*':
//            printf("%d", a * b);
//            break;
//
//        default:
//            printf("Invalid operator");
//    }
//
//    return 0;
//}
 


//#include<stdio.h>
//int main()
//{
//	int i;
//	for(i=1;i<5;i++){
//		printf("%d",i);
//	}
//	return 0;
// } 

//#include<stdio.h>
//int main()
//{
//	int i = 1;
//	while(i<5)
//	{
//		printf("%d ",i);
//		i++;
//	}
//	return 0;
//}

 
//#include<stdio.h>
//int main()
//{
//	int i = 1;
//	do
//	{
//		printf("%d",i);
//		i++;
//	}
//	while(i<5);
//	ret
 
//#include<stdio.h>
//int main()
//{
//	int n =5,i,j;
//// outer-no. of rows
//    for(i=1;i<=n;i++){
////  inner loop is for column
//    	for(j=1;j<=n;j++){
//    		printf("* ");
//		}
//		printf("\n");
//	}
//		return 0;
//}

 
//#include<stdio.h>
////function declartion
//int sum(int a,int b);
//void printHello();
//int main(){
////function call
//    printf("sum=%d\n",sum(5,2));
//    printHello();
//    return 0;
//}
////function implementation
//int sum(int a, int b){
//	return a+b;
//}	
//int i=1;
//void printHello(){
//	for(i=1;i<=5;i++){
//		printf("hello\n");
//	} 
//}
 
 
 
 
//#include<stdio.h>
//void check(int);
//int main()
//{
//	int num;
//	printf("enter a number:");
//	scanf("%d",&num);
//	check(num);
//	return 0;
//	
//}
//void check(int n)
//{
//	if(n%2==0)
//	printf("even number");
//	else
//	printf("odd number:");
//}

 
//#include<stdio.h>
//void greet(void);
//int main()
//{
//	greet();
//	return 0;
//}
//void greet(void)
//{
//	printf("welcome in programming of c");
//}
// 
 
//#include<stdio.h> 
//int factorial(int);
//int main()
//{
//	int num;
//	printf("enter a number");
//	scanf("%d",&num);
//	printf("%d",factorial(num));
//	return 0;
//	
//}
//int factorial(int n)
//{
//    if(n == 1)       // Base case
//        return 1;
//
//    else             // Recursive case
//        return n * factorial(n - 1);
//}
 
 
//#include<stdio.h>
//int fibonacci(int);
//int main()
//{
//	int n,i;
//	printf("enter n. of terms");
//	scanf("%d",&n);
//	printf("fibonacci ");
//	for(i=0;i<n;i++)
//	{
//		printf("%d ",fibonacci(i));
//	}
//	return 0;
//}
//int fibonacci(int n){
//
//if(n==0)
//return 0;
//else if(n==1)
//return 1;
//else
//return fibonacci(n-1)+fibonacci(n-2);
//}
 
 
 
//#include<stdio.h> 
//int power(int,int);
//int main()
//{
//	int base,exponent;
//	printf("enter base and exponent: ");
//	scanf("%d %d",&base,&exponent);
//	printf("result=%d",power(base,exponent));
//	return 0;	
//}
//int power(int a, int n)
//{
//	if(n==0)
//	return 1;
//	else
//	return a*power(a,n-1);
//}
 
 
//#include<stdio.h>
//int main()
//{
//	int a[5] = {10,20,30,40,50};
//	int i;
//	for(i=0;i<5;i++)
//	{
//		printf("%d ",a[i]); 
//		
//	}
//	return 0;
//}
 
 
//#include<stdio.h>
//int main()
//{
//	int a[5],i;
//	printf("enter 5 elements: ");
//	for(i=0;i<5;i++)
//	{
//		scanf("%d",&a[i]);
//	}
//	printf("array elements are:\n");
//	for(i=0;i<5;i++)
//	{
//		printf("%d ",a[i]);
//	}
//	return 0;
//}
 
 
//#include<stdio.h>
//int main()
//{
//	int a[5],i,sum=0;
//	printf("enter 5 no.: ");
//	for(i=0;i<5;i++)
//	{
//		scanf("%d",&a[i]);
//	}
//	for(i=0;i<5;i++)
//	{
//		sum=sum+a[i];
//	}
//	printf("%d",sum);
//	return 0;
//}
 
 
 
//#include<stdio.h>
//int main()
//{
//	int a[5],i,max;
//	printf("enter elements of array: ");
//	for(i=0;i<5;i++)
//	{
//		scanf("%d",&a[i]);
//	}
//	max = a[0];
//	for(i=1;i<5;i++)
//	{
//		if (a[i]>max)
//		{
//			max = a[i];
//		}
//		
//	}
//	printf("maximum element = %d",max);
//	return 0;
//}
 
 

//#include<stdio.h>
//int main()
//{
//	int a[5],i,sum;
//	float avg;
//	printf("eneter elements: ");
//	for(i=0;i<5;i++)
//	{
//		scanf("%d",&a[i]);
//	}
//	sum=0;
//	for(i=0;i<5;i++)
//	{
//		sum=sum+a[i];
//	}
//	avg=(float)sum/5;
//	printf("sum =%d\n",sum);
//	printf("avg =%f",avg);
//	return 0;
//}
 



//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char name[]="ali";
//	printf("length = %d",strlen(name));
//	return 0;
// } 
 
 

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char a[20] = "alihasan";
//	char b[20];
//	strcpy(b,a);
//	printf("copied string = %s",b);
//	return 0;
//}



//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char a[20]="hello";
//	char b[]=" ali hasan";
//	strcat(a,b);
//	printf("%s",a);
//	return 0;
//}
 
 
 

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char a[]="hello";
//	char b[]="hello";
//	if(strcmp(a,b)==0)
//	printf("string are equal");
//	else
//	printf("string are different");
//	return 0;
//}
 
 
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char str1[100],str2[100],copy[100];
//	printf("enter first string: ");
//	scanf("%99s",str1);
//	printf("enter second string: ");
//	scanf("%99s",str2);
//	printf("length of first string: = %zu\n",strlen(str1));
//	printf("length of second string: = %zu\n",strlen(str2));
//	strcpy(copy,str1);
//	printf("copied string = %s\n",copy);
//	strcat(str1,str2);
//	printf("concatenated string = %s",str1);
//	return 0;
//}
 

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char str[100];
//	int i;
//	int upper=0,lower=0;
//	int digit=0,special=0;
//	printf("enter a string");
//	fgets(str,sizeof(str),stdin);
//	for(i=0;str[i]!='\0';i++)
//	{
//		if(str[i]>='A'&& str[i]<'Z')
//		upper++;
//		else if(str[i]>='a' && str[i]<='z')
//		lower++;
//		else if(str[i]>='0' && str[i]<='9')
//		digit++;
//		else if(str[i]!='\n')
//		special++;
//	}
//	printf("Uppercase = %d\n", upper);
//    printf("Lowercase = %d\n", lower);
//    printf("Digits = %d\n", digit);
//    printf("Special characters = %d\n", special);
//    return 0;
//}
 
 
 
 
//#include<stdio.h>
//void swap(int *,int *);
//int main()
//{
//	int a,b;
//	printf("enter 2 number: ");
//	scanf("%d %d",&a,&b);
//	printf("before swapping a=%d,b=%d\n",a,b);
//	swap(&a,&b);
//	printf("after swapping: a=%d,b=%d",a,b);
//	return 0;
//}
//void swap(int *x,int *y)
//{
//	int temp;
//	temp = *x;
//	*x = *y;
//	*y = temp;
//}
 
 
 
 
//#include<stdio.h>
//int main()
//{
//	int a,r,i,n;
//	int term,sum=0;
//	printf("enter first term: ");
//	scanf("%d",&a);
//	printf("enter common ratio: ");
//	scanf("%d",&r);
//	printf("enter no. of term: ");
//	scanf("%d",&n);
//	term=a;
//	for(i=1;i<=n;i++)
//	{
//		sum+=term;
//		term*=r;
//	}
//	printf("sum of gp series =%d",sum);
//	return 0;
//}
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
