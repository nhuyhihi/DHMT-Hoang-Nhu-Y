#include <GL/glut.h>


/* ===============================

Ham ve doi tuong

=============================== */

void display(void)

{

/* Xoa buffer mau (nen man hinh) */

glClear(GL_COLOR_BUFFER_BIT);


/* Thiet lap mau ve: trang */

glColor3f(1.0f, 1.0f, 1.0f);


/* Ve hinh chu nhat trong he toa do (0..1) */

glBegin(GL_QUADS);

glVertex3f(0.25f, 0.25f, 0.0f); // goc trai-duoi

glVertex3f(0.75f, 0.25f, 0.0f); // goc phai-duoi

glVertex3f(0.75f, 0.75f, 0.0f); // goc phai-tren

glVertex3f(0.25f, 0.75f, 0.0f); // goc trai-tren

glEnd();


/* Day len man hinh (single buffer) */

glFlush();

}


/* ===============================

Ham khoi tao

=============================== */

void init(void)

{

/* Mau nen: den */

glClearColor(0.0, 0.0, 0.0, 1.0);


/* Thiet lap phep chieu song song 2D */

glMatrixMode(GL_PROJECTION);

glLoadIdentity();

glOrtho(0.0, 1.0, // truc X

0.0, 1.0, // truc Y

-1.0, 1.0); // truc Z


/* Quay ve che do ModelView */

glMatrixMode(GL_MODELVIEW);

}


/* ===============================

Ham main

=============================== */

int main(int argc, char** argv)

{

glutInit(&argc, argv);


/* Single buffer + he mau RGB */

glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);


/* Kich thuoc cua so */

glutInitWindowSize(250, 250);


/* Vi tri cua so tren man hinh */

glutInitWindowPosition(100, 100);


/* Tao cua so */

glutCreateWindow("Lab01 - Hoang Nhu Y");


/* Khoi tao thong so do hoa */

init();


/* Dang ky ham ve */

glutDisplayFunc(display);


/* Bat dau vong lap GLUT */

glutMainLoop();

return 0;
}
