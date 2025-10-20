#include<iostream>

#include<cstdio> //引用老的c语言头文件，去掉.h加上c头

using namespace std;
int main(){
    int t = 1;                                      //std表示命名空间，::可以指出我们要使用的std中的名字
    std::cout<<"Enter on number"<<t<<std::endl;     // <<表示输出,左侧是ostream对象，右侧是输出对象，可连续输出
                                                    //endl的效果是结束当前行，并且将缓冲区的内容刷新到设备中
    int v1 = 0,v2 = 0;
    std::cin>>v1>>v2;                               //>>输入，左侧istream,右侧为保存对象，同样可以连续
    std::cout<<"The sum of"<<v1<<"and"<<v2<<"is"<<v1+v2<<std::endl;
    //函数的名称可以相同，但引用的变量不能一样
    //空指针是   nullptr
    //while和for循环用法不变
    int sum = 0,value = 0;
    while(std::cin>>value){                        //遇到非法输入（非int）或文件结束符时停止 
        sum += value;
    }
    std::cout<<"Sum is:"<<sum<<std::endl;

    //分开书写
    std::cout<<"a really string"
               "that two lines"<<std::endl;
    
    // \n等依旧存在，可以换形式  空字符： \0 换行符： \12  空格 \40   字符M  \x4d
    std::cout << "Hi \x4do\115!\n";
    std::cout <<'\115'<<'\n';   //
    //  \1234 这样，只能前三数字与\构成相应字符，再单独输出4  但是\x1234是要包括后面所有数字的，虽然可能会报错

    /*
    一些前缀
    L'a'   宽字符 wchar_t   L
    u8"hi!"   UTF-8  char
    u char16_t  U   char32_t
    一些后缀
    u/U unsigned
    l/L long
    ll/LL longlong
    浮点型
    f/F  float
    l/L  long double
     */

    //不同的初始化方法
    int unit = 0;
    int unit_1 = {0};
    int unit_2{0};
    int unit_3(0);

    //作用域运算符 ::
    // #include <iostream>
    // int reused = 2;
    // int main(){
    //     int unique = 0;
    //     std::cout<< reused<<" "<<unique<<std::endl;  //输出 2 0 
    //     int reused = 0;
    //     std::cout<<reused<<" "<<unique<<std::endl;    //输出 0 0
    //     std::cout<<::reused<<" "<<unique<<std::endl;    //输出 2 0    这里用了外面变量   :: 作用域运算符
    // }

    //    引用 &
    int ival = 1024;
    int &refVal = ival; //refVal指向ival（是ival的另一名字）
    //int &refVal2;  这是错误的，引用必须被初始化
    // 引用会把其本身与初始对象绑定在一起，也无法绑定另外的对象
    refVal = 2;    //此时，ival 也变成2
    int &refVal_3 = refVal;  //refVal_3
     
}    
