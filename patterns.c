Print a Square of * (n×n)

For n = 4

****
****
****
****

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n;j++)
        {
            printf("*");
        }
    }
}

2
*
**
***
****

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=i ;j++)
        {
            printf("*");
        }
    }
}

Q3. Inverted Right-Angled Triangle

For n = 4

****
***
**
*

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=0;j<n-i ;j++)
        {
            printf("*");
        }
    }
}

Q4. Half Pyramid of Numbers

For n = 4

1
1 2
1 2 3
1 2 3 4

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%d ",j);
        }
    }
}

Q5. Half Pyramid of Alphabets

For n = 4

A
A B
A B C
A B C D

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%c ",64+j);
        }
    }
}

//another way

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        char ch='A';
        for(int j=1;j<=i;j++)
        {
            printf("%c ",ch);
            ch++;
        }
    }
}

//another way

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%c ",'A'+j-1);
        }
    }
}

Q6. Pyramid of Stars

For n = 3

  *
 ***
*****

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=2*i-1;j++)
        {
            printf("*");
        }
    }
}

Q7. Inverted Pyramid of Stars

For n = 3

*****
 ***
  *
  
  #include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=n;i>=1;printf("\n"),i--)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=2*i-1;j++)
        {
            printf("*");
        }
    }
}

Q8. Hollow Square

For n = 4

****
*  *
*  *
****

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(i==1 || i==n || j==1 || j==n)
            {
                printf("*");
            }
            else{
                printf(" ");
            }
        }
    }
}

Q9. Hollow Triangle

For n = 5

*
**
* *  
*  *  
*****

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(j==1 || i==n || i==j)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
    }
}

Q10. Rectangle of Numbers

For n=3, m=4

1234
1234
1234

#include<stdio.h>
int main()
{
    int n,m;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=m;j++)
        {
            printf("%d",j);
        }
    }
}

//Q11. Floyd’s Triangle
Sample Input:
4
Output:
1
2 3
4 5 6
7 8 9 10

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int g=1;
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%d ",g++);
        }
    }
}

//Q12. Pascal’s Triangle (Numbers)
Sample Input:
5
Output:
    1
   1 1
  1 2 1
 1 3 3 1
1 4 6 4 1

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;printf("\n"),i++)
    {
        int num=1;
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=0;j<=i;j++)
        {
            printf("%d ",num);
            num=num*(i-j)/(j+1);
        }
    }
}

//Q13. Number Pyramid
Sample Input:
4
Output:
   1
  121
 12321
1234321

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("%d",j);
        }
        for(int j=i-1;j>=1;j--)
        {
            printf("%d",j);
        }
    }
}

//Q14. Diamond of Stars
Sample Input:
3
Output:
  *
 ***
*****
 ***
  *
  
  #include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=(i*2)-1;j++)
        {
            printf("*");
        }
    }
    for(int i=n-1;i>=1;printf("\n"),i--)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=(2*i)-1;j++)
        {
            printf("*");
        }
    }
}

//Q15. Diamond of Numbers
Sample Input:
3
Output:
  1
 121
12321
 121
  1
  
  #include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("%d",j);
        }
        for(int j=i-1;j>=1;j--)
        {
            printf("%d",j);
        }
    }
    for(int i=n-1;i>=1;printf("\n"),i--)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("%d",j);
        }
        for(int j=i-1;j>=1;j--)
        {
            printf("%d",j);
        }
    }
}

//Q16. Hollow Diamond Pattern
Sample Input:
3
Output:
  *
 * *
*   *
 * *
  *
  
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=2*i-1;j++)
        {
            if(j==1 || j==2*i-1)
            printf("*");
            else
            printf(" ");
        }
    }
    for(int i=n-1;i>=1;printf("\n"),i--)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=2*i-1;j++)
        {
            if(j==1 || j==2*i-1)
            printf("*");
            else
            printf(" ");
        }
    }
}

//Q17. Sandglass Star Pattern
Sample Input:
4
Output:
********
 ******
  ****
   **
   **
  ****
 ******
********

#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    for(int i=n;i>=1;printf("\n"),i--)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=(n+i)-(n-i);j++)
        {
            printf("*");
        }
    }
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=(n+i)-(n-i);j++)
        {
            printf("*");
        }
    }
    return 0;
}

//Q18. Butterfly Pattern
Sample Input:
4
Output:
*      *
**    **
***  ***
********
***  ***
**    **
*      *

#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("*");
        }
        for(int j=1;j<=2*(n-i);j++)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("*");
        }
    }
    for(int i=n-1;i>=1;printf("\n"),i--)
    {
        for(int j=1;j<=i;j++)
        {
            printf("*");
        }
        for(int j=1;j<=2*(n-i);j++)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("*");
        }
    }
    return 0;
}

//Q19. Palindrome Number Pyramid
Sample Input:
4
Output:
   1
  121
 12321
1234321

#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("%d",j);
        }
        for(int j=i-1;j>=1;j--)printf("%d",j);
    }
    return 0;
}

//Q21. Hollow Pyramid

Sample Input:

5


Output:

    *
   * *
  *   *
 *     *
*********

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=2*i-1;j++)
        {
            if(j==1 || j==2*i-1 || i==n)
            {
                printf("*");
            }
            else
            printf(" ");
        }
    }
}

//Q22. X-Shaped Pattern with *

Sample Input:

5


Output:

*   *
 * *
  *
 * *
*   *

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(j==i || j==n-i+1)
            {
                printf("*");
            }
            else
            printf(" ");
        }
    }
}

//Q23. Plus + Pattern

Sample Input:

5


Output:

  *
  *
*****
  *
  *
  
  #include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int mid=(n/2)+1;
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(i==mid || j==mid)
            {
                printf("*");
            }
            else
            printf(" ");
        }
    }
}

Q26. Number Spiral (Matrix Spiral)

Sample Input:

4


Output:

1  2  3  4
12 13 14  5
11 16 15  6
10  9  8  7

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    int t=0,b=n-1,l=0,r=n-1,no=1;
    while(t<=b && l<=r)
    {
        for(int i=l;i<=r;i++)
        {
            arr[t][i]=no++;
        }
        t++;
        for(int i=t;i<=b;i++)
        {
            arr[i][b]=no++;
        }
        r--;
        for(int i=r;i>=l;i--)
        {
            arr[b][i]=no++;
        }
        b--;
        for(int i=b;i>=t;i--)
        {
            arr[i][l]=no++;
        }
        l++;
    }
    for(int i=0;i<n;printf("\n"),i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[i][j]);
        }
    }
}

Q27. Concentric Square Pattern

Sample Input:

4
Output:

4444444
4333334
4322234
4321234
4322234
4333334
4444444

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int s=2*n-1;
    for(int i=0;i<s;printf("\n"),i++)
    {
        for(int j=0;j<s;j++)
        {
            int min = i<j?i:j;
            min = min<s-i?min:s-i-1;
            min = min<s-j?min:s-j-1;
            printf("%d",n-min);
        }
    }
}

Q28. Hollow Diamond Inside a Square

Sample Input:

5


Output:

* * * * *
* *   * *
*   *   *
* *   * * 
* * * * *

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(i==1 || i==n || j==1 || j==n || i==j || j==n-i+1)
            {
                printf("*");
            }
            else
            printf(" ");
        }
    }
}

//Q29. Heart Shape Using *

Sample Input:

6


Output:

 **   **
**** ****
*********
 ********
  ******
   ****
    **
     *
     
     
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=n/2;i<=n;printf("\n"),i+=2)
    {
        for(int j=1;j<n-i;j+=2)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("*");
        }
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("*");
        }
    }
    for(int i=n;i>=1;printf("\n"),i--)
    {
        for(int j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=2*i-1;j++)
        {
            printf("*");
        }
    }
}   


Q30. Hourglass Number Pattern

Sample Input:

5


Output:

12345
1234
123
12
1
12
123
1234
12345

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=n;i>=1;printf("\n"),i--)
    {
        for(int j=1;j<=i;j++)printf("%d",j);
    }
    for(int i=2;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=i;j++)printf("%d",j);
    }
}

Q31. Snake Number Pattern (Matrix)

Sample Input:

4


Output:

1  2  3  4
8  7  6  5
9 10 11 12
16 15 14 13

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int v=1;
    for(int i=1;i<=n;printf("\n"),i++)
    {
        if(i%2!=0)
        {
            for(int j=1;j<=n;j++)printf("%3d",v++);
        }
        else
        {
            int t=v+n-1;
            for(int j=1;j<=n;j++)printf("%3d",t--);
            v+=n;
        }
    }
}

Q32. Binary Triangle Pattern

Sample Input:

5


Output:

1
0 1
1 0 1
0 1 0 1
1 0 1 0 1

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        int v=(i%2==1)?1:0;
        for(int j=1;j<=i;j++)
        {
            printf("%d ",v);
            v=1-v;
        }
    }
}

//another method

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<=n;printf("\n"),i++)
    {
        for(int j=0;j<i;j++)
        {
            printf("%d ",(i+j)%2);
        }
    }
}

Q36. Pyramid with Alternating 1 and 0

Sample Input:

5


Output:

    1
   0 1
  1 0 1
 0 1 0 1
1 0 1 0 1

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<=n;printf("\n"),i++)
    {
        for(int j=0;j<n-i;j++)printf(" ");
        for(int j=0;j<i;j++)
        {
            printf("%d ",(i+j)%2);
        }
    }
}


Q35. Hollow Butterfly Pattern

Sample Input:

4


Output:

*      *
**    **
* *  * *
*  **  *
*  **  *
* *  * *
**    **
*      *

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;printf("\n"),i++)
    {
        for(int j=1;j<=i;j++)
        {
            if(j==1 || j==i)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        for(int j=1;j<=2*(n-i);j++)
        {
            printf(" ");
        }
        for(int j=1;j<=n;j++)
        {
            if(j==1 || j==i)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
    }
    for(int i=n;i>=1;printf("\n"),i--)
    {
        for(int j=1;j<=i;j++)
        {
            if(j==1 || j==i)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        for(int j=1;j<=2*(n-i);j++)
        {
            printf(" ");
        }
        for(int j=1;j<=n;j++)
        {
            if(j==1 || j==i)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
    }
}

//another method

#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n*2;printf("\n"),i++)
    {
        for(int j=1;j<=n*2;j++)
        {
            if(j==1 || j==i || j==n*2 || j==2*n-i+1)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
    }
}


✅ Example Output (n = 5)
*       *
**     **
* *   * *
*  * *  *
*   *   *
*   *   *
*  * *  *
* *   * *
**     **
*       *


#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=2*n-1;printf("\n"),i++)
    {
        for(int j=1;j<=2*n-1;j++)
        {
            if(j==1 || j==i || j==2*n-1 || j==(2*n-1)-i+1)
            printf("*");
            else
            printf(" ");
        }
    }
}


Q37. Diamond with Characters A–Z

Sample Input:

4


Output:

   A
  ABA
 ABCBA
ABCDCBA
 ABCBA
  ABA
   A
   
   #include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);

    for(int i=1;i<=n;i++) {
        for(int j=1;j<=n-i;j++) printf(" ");
        for(int j=0;j<i;j++) printf("%c", 'A'+j);
        for(int j=i-2;j>=0;j--) printf("%c", 'A'+j);
        printf("\n");
    }
    for(int i=n-1;i>=1;i--) {
        for(int j=1;j<=n-i;j++) printf(" ");
        for(int j=0;j<i;j++) printf("%c", 'A'+j);
        for(int j=i-2;j>=0;j--) printf("%c", 'A'+j);
        printf("\n");
    }
    return 0;
}
