#include <stdio.h>
int main(){
	int h,m,s,minutes,next;
	scanf("%d:%d:%d",&h,&m,&s);
	printf("Hour:%d\nMinute:%d\nSecond:%d\n\n",h,m,s);
	minutes = h*60+m;
	printf("Next minutes: ");
	scanf("%d",&next);
	minutes = minutes+next;
	h = minutes/60;
	m = minutes-h*60;
	if(h>=23) h = h-24; 
	printf("Hour:%d\nMinute:%d\nSecond:%d",h,m,s);
}
