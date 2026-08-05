#include<bits/stdc++.h>
#include<windows.h>
#include<time.h>
#include<conio.h>
using namespace std;
void Slowsay(string a){
	int l=a.size();
	for(int i=0;i<l;i++){
		cout<<a[i];
		Sleep(2);
	}
	printf("\n");
}
void pause(){
	system("pause");
	system("cls");
}
int read(){
	char ch=_getch();
	while(ch>'9'||ch<'0') ch=_getch();
	return ch-48;
}
void start(){
	Slowsay("本游戏还未完成\n");
	pause();
}
void about(){
	Slowsay("内部系统 Dev 0.0.1\n");
	Slowsay("原游戏：Minecraft Inside-the-system mod\n");
	Slowsay("程序：小鸭通助手\n");
	Slowsay("设计：小鸭通助手\n");
	Slowsay("JKgame出品\n"); 
	Slowsay("Thanks for playing.\n");
	pause();
}
void main_menu(){
	Slowsay("内部系统 Dev0.0.1\n");
	Slowsay("1.开始游戏\n");
	Slowsay("2.关于\n");
	Slowsay("3.支持作者\n");
	Slowsay("4.作者B站主页\n");
	int a;
	a=read();
	if(a<1||a>4){
		Slowsay("输入错误\n");
		pause();
	}
	else if(a==1){
		start();
	}
	else if(a==2){
		about();
	}
	else if(a==3){
		system("start https://ifdian.net/a/xytas321");
		system("cls");
	}
	else if(a==4){
		system("start https://space.bilibili.com/3537114954205415");
		system("cls");
	}
}
int main(){
	system("title 内部系统 Dev0.0.1");
	while(true){
		main_menu();
	}
	return 0;
}
