#include<stdio.h>
#include<conio.h>
#include<graphics.h>
void main()
{
	int gdriver=DETECT,gmode,i;
	initgraph(&gdriver,&gmode,"c:\\turboc3\\bgi");
	circle(550,70,30);
	for(i=0;i<=639;i++)
	{
		// SUN
		circle(550,70,30);
		// SUN RAYS
		line(550,25,550,5);
		line(550,115,550,135);
		line(505,70,485,70);
		line(595,70,615,70);

		line(520,40,505,25);
		line(580,40,595,25);
		line(520,100,505,115);
		line(580,100,595,115);

		setfillstyle(SOLID_FILL,YELLOW);
		floodfill(550,70,WHITE);

		// CAR BODY
		line(50+i,300,70+i,300);
		line(100+i,300,140+i,300);
		line(170+i,300,190+i,300);
		line(190+i,300,190+i,280);
		line(160+i,250,80+i,250);
		line(160+i,250,190+i,280);
		line(50+i,280,50+i,300);
		line(50+i,280,80+i,250);

		// CAR WINDOW
		line(126+i,260,126+i,280);
		line(126+i,260,155+i,260);
		line(126+i,280,175+i,280);
		line(175+i,280,155+i,260);
		line(115+i,260,115+i,280);
		line(115+i,260,85+i,260);
		line(115+i,280,65+i,280);
		line(65+i,280,85+i,260);

		// WHEELS
		circle(85+i,300,10);
		circle(155+i,300,10);

		circle(85+i,300,1);
		circle(155+i,300,1);

		line(85+i,290,85+i,300);
		line(76+i,295,85+i,300);
		line(79+i,307,85+i,300);
		line(95+i,296,85+i,300);
		line(92+i,308,85+i,300);
		line(155+i,300,155+i,290);
		line(145+i,296,155+i,300);
		line(149+i,307,155+i,300);
		line(164+i,296,155+i,300);
		line(163+i,307,155+i,300);

		// MAN
		circle(140+i,272,4);
		line(145+i,275,150+i,280);
		line(137+i,275,131+i,280);

		// COLOR
		setfillstyle(1,BLACK);
		floodfill(200,300,WHITE);
		delay(10);
		cleardevice();

		// ROAD
		line(10,312,30000,31);
	}
	getch();
}
