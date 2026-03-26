#include <iostream>
#include<string>
#include<thread>
#include<chrono>
#include<conio.h>
#include<random>


using namespace std;

int main()
{
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<>distrib(1, 100);

    int k,m,hp,speed,score;
    string road="|                                                        |";
    char ch,cr;

cout<<"\033[s";

ch='y';
while (ch=='y'){
    k=3;
            while(k>=0){
  cout<<"|Start in: "<<k<<"                                             |"<<"\r";
  k=k-1;
  this_thread::sleep_for(chrono::milliseconds(1000));
}
        hp=1;
        k=0;
        speed=100;
        m=55;
        score=0;
while (hp>0){

        if(k<1){
                cr='_';
    if(_kbhit()){
        ch=_getch();
        if(ch=='n'||ch=='N'){
            break;
        }else{
        if (ch==' '){
            cr='^';
            k=10;
        }
        }
    }
    }else{
    k=k-1;
    ch='n';
    }

    if(distrib(gen)<=20||m<55){
        if (m>0){
            m=m-1;
            if(road[4]=='_'&&m==4){
                hp=hp-1;
            }
        }else{
            score=score+1;
        m=55;
        road[0]='|';
        }
        road[m]=',';
            road[m+1]=' ';
    }

                if(speed>5&&distrib(gen)<=5){
            speed=speed-1;
            }
    road[4]=cr;
    cout<<"\033[1K"<<"\033[u"<<road<<" score: "<<score;
    this_thread::sleep_for(chrono::milliseconds(speed));
}
this_thread::sleep_for(chrono::milliseconds(2500));
cout<<"\033[1K"<<"\033[u"<<"you died";
this_thread::sleep_for(chrono::milliseconds(5000));
cout<<"\033[1K"<<"\033[u"<<"try again? y/n"<<endl;
k=1;
while(k==1){
cin>>ch;
  this_thread::sleep_for(chrono::milliseconds(2500));
cout<<"\033[1C"<<"\033[1A"<<"\033[1K"<<"\033[u";
if(ch=='y'){
k=0;
}else{
    k=0;
if(ch!='n'){
    cout<<"be serious ";
    cout<<"\033[u"<<"\033[1B";
    k=1;
}
}
}
}
cout<<"good game      \n";
  this_thread::sleep_for(chrono::milliseconds(1000));
    return 0;
}
