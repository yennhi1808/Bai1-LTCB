#include<iostream>
using namespace std;
int main()
{
    /*
     Phân tích bài toán cần làm rõ:
     - input là gì
     - output là gì
     - prossec các bước thực hiện?

     input: 50,100
     output: tính tổng 2 số nguyên và gán cho biến total
     process:
       B1: Khai báo biến a,b,total
       B2: gán giá trị cho a,b
       B3: Tính tổng và gán giá trị cho biến total
       B4: Xuất giá trị biến total ra màn hình
    
    */
   //B1: Khai báo biến a,b,total
   int a , b , total;//defalt = 0 
   //B2: gán giá trị cho a,b
    a = 50;
    b = 100;
   //B3: Tính tổng và gán giá trị cho biến total
    total = a + b;
   //B4: Xuất giá trị biến total ra màn hình
   cout<<"a + b = "<<total;
   return 0;
}