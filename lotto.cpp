#include <iostream>
#include <ctime>
#include <stdlib.h>

//lotto

void lotto(int &liczba){

liczba = rand()%49+1;

}


int main(){
    srand(time(NULL));
int q,w,e,r,t,y;
lotto(q);
std::cout << q << std::endl;
lotto(w);
while(w == q){
    lotto(w);
}
    std::cout << w << std::endl;
lotto(e);
while(e == q || e == w){
    lotto(e);
}

    std::cout << e << std::endl;

lotto(r);
while(r == q || r == w || r == e){
    lotto(r);
}

    std::cout << r << std::endl;

lotto(t);
while(t == q || t == w || t == e || t == r){
    lotto(t);
}

    std::cout << t << std::endl;

lotto(y);
while(y == q || y == w || y == e || y == r || y == t){
    lotto(y);
}

    std::cout << y << std::endl;





return 0;


    }

