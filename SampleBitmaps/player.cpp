#include <allegro5\allegro.h>
#include <allegro5\allegro_primitives.h>
#include <allegro5\allegro_image.h>
#include "player.h"

player::~player()
{
	al_destroy_bitmap(image);
}
player::player(int HEIGHT)
{

	image = al_create_bitmap(64,64);   
	if(!image) {
		exit(1);
	}

	al_set_target_bitmap(image);
	al_clear_to_color(al_map_rgb(0, 0, 0));

	al_draw_filled_triangle(0, 64, 10, 32, 64, 32, al_map_rgb(75, 75, 75));
	al_draw_filled_triangle(0, 0, 10, 32, 64, 32, al_map_rgb(50, 50, 50));
	al_draw_filled_circle(32, 42, 3, al_map_rgb(255, 255, 200));
	al_draw_filled_circle(32, 22, 3, al_map_rgb(255, 255, 200));



	x = 20;
	y = HEIGHT / 2;

	speed = 7;
	boundx = al_get_bitmap_width(image);
	boundy = al_get_bitmap_height(image);

}
void player::DrawPlayer()
{
	al_draw_bitmap(image, x,y, 0);
}
void player::MoveUp()
{
	y -= speed;
	if(y < 0)
		y = 0;
}
void player::MoveDown(int HEIGHT)
{
	y += speed;
	if(y > HEIGHT-boundy)
		y = HEIGHT-boundy;
}
void player::MoveLeft()
{
	x -= speed;
	if(x < 0)
		x = 0;
}
void player::MoveRight(int WIDTH)
{
	x += speed;
	if(x > WIDTH-boundx)
		x = WIDTH-boundx;
}