#include<iostream>
#include<stdio.h>
using namespace std;

// q1-----------------------------------------------
// int main(){
//     int n;
//     cout<<"enter the number\n";
//     cin>>n;
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// q2-------------------------------------------
// int main()
// {
//     int n;
//     printf("Enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n;j++)
//         {
//             printf("%d",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q3----------------------------------------------------------
// int main()
// {
//     int n;
//     printf("Enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=i;j++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q4------------------------------------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     for(int i=n;i>=1;i--)
//     {
//         for(int j=1;j<=n;j++)
//         {
//             if(j<=i)
//             {
//                 printf("* ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

// int main()
// {
//     int n;
//     printf("Enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n+1-i;j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q5----------------------------------------------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=i;j++)
//         {
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q6---------------------------------------------------
// int main()
// {
//     int n,a;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         a=0;
//         for(int j=1;j<=i;j++)
//         {
//             printf("%d ",j+a);
//             a++;
//         }
//         printf("\n");
//     }
//     return 0;
// }
// import=2*n-1;

// q7-----------------------------------------------------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     char a;
//     for(int i=1;i<=n;i++)
//     {
//         a='A';
//         for(int j=1;j<=n;j++)
//         {
//             printf("%c ",a);
//             a++;
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q8-----------------------------------------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     char a;
//     for(int i=1;i<=n;i++)
//     {
//         a='A';
//         for(int j=1;j<=i;j++)
//         {
//             printf("%c ",a);
//             a++;
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q9---------------------------------------------
// int main()
// {
//     int n;
//     printf("enter only odd number\n");
//     scanf("%d",&n);
//     int odd=n/2+1;
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n;j++)
//         {
//             if(i!=odd && j==odd)
//                 printf("* ");
//             else if(i==odd)
//                 printf("* ");
//             else
//                 printf("  ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q10---------------------------------(hollow square)-----------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n;j++)
//         {
//             if((i==1 || i==n) && j<=n)
//                 printf("* ");
//             else if((i!=1 || i!=n) && (j==1 || j==n))
//                 printf("* ");
//             else
//                 printf("  ");
//         }
//         printf("\n");
//     }
// }

// q11------------------star cross---------------------------------
// int main(){
//     int n;
//     printf("Enter the only odd number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n;j++)
//         {
//             if(i==j || j==n-i+1)
//             {
//                 printf("* ");
//             }
//             else
//                 printf("  ");          
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q12----------------(floyd's Triange)-------------
// int main()
// {
//     int n,a=1;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=i;j++)
//         {
//             printf("%d ",a);
//             a++;
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q13----------------------(0&1 triangle)----------------------
// int main()
// {
//     int flag=1,n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=i;j++)
//         {
//             printf("%d",flag);
            // if(flag==1)
            //     flag=0;
            // else
            //     flag=1;
//         }
//         printf("\n");
//     }
//     return 0;
// }
// 
// 1
// 01
// 010
// 1010

// int main()
// {
//     int flag=1,a,n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         a=i;
        
//         for(int j=1;j<=i;j++)
//         {
//             printf("%d ",flag);
//             if(flag==0)
//                 flag=1;
//             else
//                 flag=0;
          
//         }
//         printf("\n");
//         a++;
//         if(a%2==0)
//             flag=0;
//         else
//             flag=1;
//     }
//     return 0;
// }

// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     for(int i=0;i<=n;i++)
//     {
//         for(int j=0;j<=i;j++)
//         {
//             if((i+j)%2==0) 
//                 printf("1 ");
//             else 
//                 printf("0 ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// you cah also usr two loops inside one loop---------
// q14------------------(star triangle mast)---------------------
// int main()
// {
//     int n;
//     printf("Enter the number\n");
//     scanf("%d",&n);
//     for(int i=n;i>=1;i--)
//     {
//         for(int j=1;j<=n;j++)
//         {
//             if(j<i)
//             {
//                 printf("  ");
//             }
//             else{
//                 printf("* ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q15-------------------(star pyramid)----------doit again with ap=2^n-1
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     int nst=1;
//     int npt=n-1;
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=npt;j++)
//         {
//             printf(" ");
//         }
//         npt=npt-1;
//         for(int j=1;j<=nst;j++)
//         {
//             printf("*");
//         }
//         nst=nst+2;
//         printf("\n");
//     }
//     return 0;
// }

// q16----------------------------(pyramid abc)---------------
// int main()
// {
//     int n;
//     printf("Enter the number\n");
//     scanf("%d",&n);
//     int nst=1;
//     int npt=n-1;
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=npt;j++)
//         {
//             printf("  ");
//         }
//         npt=npt-1;
//         for(int j=1;j<=nst;j++)
//         {
//             printf("%c ",64+j);
//         }
//         nst=nst+2;
//         printf("\n");
//     }
// }

// q17-----------(number pyramid mast/pascal triangle)------------------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//       for(int s=1;s<=n-i;s++)
//       {
//         printf("  ");
//       }
//       for(int j=1;j<=i;j++)
//       {
//         printf("%d ",j);
//       }
//       for(int k=1;k<=i-1;k++)
//       {
//         printf("%d ",i-k);
//       }
//       printf("\n");
//     }
//     return 0;
// }

// q18---------------------------(star diamond)-----------------------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     //upper triangle logic
//     int nst=1;
//     int npt=(n/2+1)-1;
//     for(int i=1;i<=n/2+1;i++)
//     {
//         for(int j=1;j<=npt;j++)
//         {
//             printf(" ");
//         }
//         npt=npt-1;
//         for(int j=1;j<=nst;j++)
//         {
//             printf("*");
//         }
//         nst=nst+2;
//         printf("\n");  
//     }
//     //lower triangle logic
//     nst=nst-4;
//     npt=npt+2;
//     for(int i=1;i<=n/2;i++)
//     {
//           for(int j=1;j<=npt;j++)
//         {
//             printf(" ");
//         }
//         npt=npt+1;
//         for(int j=1;j<=nst;j++)
//         {
//             printf("*");
//         }
//         nst=nst-2;    
//         printf("\n");
//     }
//     return 0;
// }
// 2nd approch
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     int nsp=n/2;
//     int nst=1;
//     int ml=n/2+1;
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=nsp;j++)
//         {
//             printf(" ");
//         }
//         for(int j=1;j<=nst;j++)
//         {
//             printf("*");
//         }
//         if(i<ml){
//             nsp--;
//             nst+=2;
//         }
//         else{
//             nsp++;
//             nst-=2;
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q19----------------------------(ulta prapendicular traiangle)---------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n;j++)
//         {
//             if(j>=i)
//             {
//                 printf("*");
//             }
//             else
//             {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q20--------------------(star pyramid mast/hollow triangle)----------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     int nsp=n-1;
//     int nst=1;
//     for(int i=1;i<=2*n-1;i++)
//     {
//         printf("*");
//     }
//     printf("\n");
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=nsp;j++)
//         {
//             printf("*");
//         }
//         for(int j=1;j<=nst;j++)
//         {
//             printf(" ");
//         }
//         for(int j=1;j<=nsp;j++)
//         {
//             printf("*");
//         }
//         nsp--;
//         nst+=2;
//         printf("\n");
//     }
//     return 0;
// }

// q20--------------------(number pyramid mast/number hollow triangle)----------
// int main()
// {
//     int n;
//     printf("Enter the number\n");
//     scanf("%d",&n);
//     int nsp=n-1;
//     int nst=1;
//     int nspt=n+1;
//     for(int i=1;i<=2*n-1;i++)
//     {
//         printf("%d",i);
//     }
//     printf("\n");
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=nsp;j++)
//         {
//             printf("%d",j);
//         }
//         for(int j=1;j<=nst;j++)
//         {
//             printf(" ");
//         }
//         for(int j=nspt;j<=2*n-1;j++)
//         {
//             printf("%d",j);
//         }
//         nsp--;
//         nst+=2;
//         nspt++;
//         printf("\n");
//     }
//     return 0;
// }

// q21-------------------(min number zoom)---------------------------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     int min=0;
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n;j++)
//         {
//             if(i<j) min=i;
//             else min=j;
//             printf("%d",min);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q21-------------------(reverse number zoom)---------------------------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     int a,b,min=0;
//     for(int i=1;i<=2*n-1;i++)
//     {
//         for(int j=1;j<=2*n-1;j++)
//         {
//             a=i;
//             if(i>n) a=2*n-i;
//             b=j;
//             if(b>n) b=2*n-j;
//             if(a>b) min=b;
//             else min=a;
//             printf("%d",min);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// q21-------------------(number zoom)---------------------------------
// int main()
// {
//     int n;
//     printf("enter the number\n");
//     scanf("%d",&n);
//     int a,b,min=0;
//     for(int i=1;i<=2*n-1;i++)
//     {
//         for(int j=1;j<=2*n-1;j++)
//         {
//             a=i;
//             if(i>n) a=2*n-i;
//             b=j;
//             if(b>n) b=2*n-j;
//             if(a>b) min=b;
//             else min=a;
//             printf("%d",n+1-min);
//         }
//         printf("\n");
//     }
//     return 0;
// }