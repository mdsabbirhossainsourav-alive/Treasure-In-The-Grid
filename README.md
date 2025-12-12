You are given an N*M  grid of integers. Each cell contains a certain amount of treasure buried beneath it. Your task is to process  Q queries , each asking for the total treasure within a rectangular subgrid.

Each query provides two corners:

Top-left corner (x1, y1)

Bottom-right corner (x2, y2)
where x2 >= x1 and y2 >= y1 and   

You must calculate the sum of all treasures in the subgrid defined by these corners. The subgrid includes all cells from row x1 to x2 and coloum y1 to y2 inclusive.

If a query gives  = (1,1) and  = (2,2) the selected subgrid will include the following cells:

(1,1) (1,2)

(2,1) (2,2)

To help you visualize this, refer to the image below where the selected subgrid is highlighted.

imageThe cell values are:

cell (1,1) = 9 and cell (1,2) = 8

cell (2,1) = 20 and cell (2,2) = 12

So Total Sum: 9 + 8 + 20 + 12 = 49

## Input Format
First line: Three integers N,M and Q (N=number of rows, M=number of coloums and Q = Number of queries)
Next N lines: Each line contains M integers, the grid values
Next Q lines: Each line contains four integers x1,y1,x2,y2 
## Constraints
1 <= N,M <= 100

1 <= Q <= 100

-10^3 <= A[i][j] <= 10^3

0 <= x1 <= x2 < N

0 <= y1 <= y2 < M

## Output Format
For each query, output a single integer: the sum of treasures in the specified subgrid
## Sample Input 0
4 4 2

2 4 5 6

1 9 8 7

10 20 12 3

44 100 4 2

1 1 2 2

3 0 3 0
## Sample Output 0
49

44
## Explanation 0

First line: 4 4 2

N = 4 (rows), M = 4 (columns) and Q = 2 (number of queries)

Next 4 lines: the grid values

Row 0: 2 4 5 6

Row 1: 1 9 8 7

Row 2: 10 20 12 3

Row 3: 44 100 4 2

Next 2 lines: the queries

 = (1, 1),  = (2, 2)

 = (3, 0),  = (3, 0)

First Query answer: 49 (already shown in the problem statement)

Second Query:  = (3,0) and  = (3,0)

That means only one cell (row 3, column 0): 44
