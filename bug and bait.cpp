#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>
int main(){
	srand(time(0));
	int x=10;//player position column
	int step=10;//player position row
	int food1=rand()%18+1;
	int food2=rand()%18+1;
	int score=0;
	int dx=0,dy=0;
	int count=0;
	//game
	while(1){
	
	if(_kbhit()){
		int ch=getch();
		if(ch==27){
			break;
		}
		if(ch==0||ch==224){
			ch=getch();
			if(ch==75&&x>0)
			{dx=-1;dy=0;
			}
			if(ch==77&&x<19)
			{dx=1;dy=0;
			}
			if(ch==72&&step>0)
			{dx=0;dy=-1;
			}
			if(ch==80&&step<19)
			{dx=0;dy=1;
			}
		}}
		x+=dx;
		step+=dy;
		
		//draw the screen
		system("cls");
		for(int i=0;i<20;i++){
		for(int j=0;j<20;j++){
		if(i==0||i==19||j==0||j==19)
		printf("#");
		else if(i==step&&j==x)
		printf("@");
		else if(i==food2&&j==food1)
		printf("$");
		else{
			printf(" ");
		}
	}
	printf("\n");
	}
	
	//collision with wall
	if(x==19||step==19||x==0||step==0){
		count++;
		x=10;
		step=10;
		if(count==3){
		printf("!!GAME OVER!!\n");
		printf("score-%d",score);
		break;
	}}
	printf("Press ESC to Exit\n");
	printf("lives left-%d\n",3-count);
	if(x==food1&&step==food2){
		score+=2;
		food1=rand()%18+1;
		food2=rand()%18+1;
	}
	printf("score-%d\n",score);
	Sleep(150);}
	return 0;
}