#include<windows.h>
#include<GL/glut.h>
#include<math.h>

#define PI 3.14159265
///Cloud 1 movement-------
GLfloat c1_position = 0.0f;
GLfloat c1_speed = 0.01f;
void c1_update(int value)
{
    if(c1_position <-1.0)
        c1_position = 1.0f;
    c1_position -= c1_speed;

	glutPostRedisplay();
	glutTimerFunc(100, c1_update, 0);
}
///Cloud 2 movement-------------
GLfloat c2_position = -0.45f;
GLfloat c2_speed = 0.012f;
void c2_update(int value)
{
    if(c2_position <-1.0)
        c2_position = 1.0f;
    c2_position -= c2_speed;

	glutPostRedisplay();
	glutTimerFunc(100, c2_update, 0);
}
///Cloud 3 movement-------------
GLfloat c3_position = -0.9f;
GLfloat c3_speed = 0.009f;
void c3_update(int value)
{
    if(c3_position <-1.0)
        c3_position = 1.0f;
    c3_position -= c3_speed;

	glutPostRedisplay();
	glutTimerFunc(100, c3_update, 0);
}
///Sun movement-------------
GLfloat s_position = 0.0f;
GLfloat s_speed = 0.006f;
void s_update(int value)
{
    if(s_position <-0.4)
        s_position = 0.4f;
    s_position -= s_speed;

	glutPostRedisplay();
	glutTimerFunc(100, s_update, 0);
}
///Sun mouse-handle--------
void handleMouse(int button, int state, int x, int y) {
	if (button == GLUT_LEFT_BUTTON)
	{
		s_speed = 0.0f;
	}
	if (button == GLUT_RIGHT_BUTTON)
	{
        s_speed = 0.006f;

	}
	glutPostRedisplay();
}
///Bird movement-------------
GLfloat b1_position = 0.0f;
GLfloat b2_position = 0.05f;

GLfloat b1_speed = 0.05f;
GLfloat b2_speed = 0.05f;

void b_update(int value)
{
    if(b1_position <-1.2)
        b1_position = 0.0f;
    b1_position -= b1_speed;

     if(b2_position <-1.2)
        b2_position =0.04f;
    b2_position -= b2_speed;

	glutPostRedisplay();
	glutTimerFunc(300, b_update, 0);
}

GLfloat b3_position = 0.1f;
GLfloat b4_position =-0.1f;

GLfloat b3_speed = 0.05f;
GLfloat b4_speed = 0.05f;

void b1_update(int value)
{
    if(b3_position <-1.35)
        b3_position = 0.1f;
    b3_position -= b3_speed;

     if(b4_position <-1.35)
        b4_position =0.0f;
    b4_position -= b4_speed;

	glutPostRedisplay();
	glutTimerFunc(300, b1_update, 0);
}
///Ship movement---------------
GLfloat sh_position = 0.0f;
GLfloat sh_speed = 0.008f;
void sh_update(int value)
{
    if(sh_position >0.5)
        sh_position = 0.0f;
    sh_position += sh_speed;

	glutPostRedisplay();
	glutTimerFunc(100, sh_update, 0);
}

GLfloat sh_position2 = 0.0f;
GLfloat sh_speed1 = 0.008f;
void sh_update1(int value)
{
    if(sh_position2 <-0.5)
        sh_position2 = 0.0f;
    sh_position2 -= sh_speed1;

	glutPostRedisplay();
	glutTimerFunc(100, sh_update1, 0);
}

///Ship handling----------
void SpecialInput(int key, int x, int y)
{
switch(key)
{
case GLUT_KEY_UP:
sh_speed = 0.03f;
sh_speed1= 0.03f;
break;
case GLUT_KEY_DOWN:
sh_speed = 0.008f;
sh_speed1= 0.008f;
break;
case GLUT_KEY_LEFT:
sh_speed = 0.06f;
sh_speed1= 0.06f;
break;
case GLUT_KEY_RIGHT:
sh_speed = 0.008f;
sh_speed1=0.008f;
break;
}
glutPostRedisplay();
}

void handleKeypress(unsigned char key, int x, int y)
{
	switch (key)
    {
    case 'w':
        sh_speed = 0.03f;
        sh_speed1= 0.03f;
        break;
    case 'W':
        sh_speed = 0.06f;
        sh_speed1= 0.06f;
        break;
    case 's':
        sh_speed = 0.008f;
        sh_speed1=0.008f;
        break;
    case 'S':
        sh_speed = 0.0f;
        sh_speed1=0.0f;
        break;
    case ' ':
        sh_speed = 0.0f;
        sh_speed1=0.0f;
        break;

    glutPostRedisplay();

	}
}
///Sound------
void sound()
{

    //PlaySound("mixkit-sea-waves-with-birds-loop-1185.wav", NULL, SND_ASYNC|SND_FILENAME);

    PlaySound("mixkit-sea-waves-with-birds-loop-1185.wav", NULL,SND_ASYNC|SND_FILENAME|SND_LOOP);
    //PlaySound("ocean-cruise-liner-ship-32308.wav", NULL,SND_ASYNC|SND_FILENAME|SND_LOOP);
}

/*void sound1()
{

    //PlaySound("mixkit-sea-waves-with-birds-loop-1185.wav", NULL, SND_ASYNC|SND_FILENAME);
    PlaySound("ocean-cruise-liner-ship-32308.wav", NULL,SND_ASYNC|SND_FILENAME|SND_LOOP);
    //PlaySound("mixkit-sea-waves-with-birds-loop-1185.wav", NULL,SND_ASYNC|SND_FILENAME|SND_LOOP);
}*/
//Function for filled circle
void drawFilledCircle(GLfloat x, GLfloat y, GLfloat radius){
    int i;
    int triangleAmount = 100;

    //GLfloat radius = 0.08f; ///radius
    GLfloat twicePi = 2.0f * PI;

    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);  // The center of the circle
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(
            x + (radius * cos(i * twicePi / triangleAmount)),
            y + (radius * sin(i * twicePi / triangleAmount))
        );
    }
    glEnd();
}

void display(){
    glClearColor(0.0f, 0.8f, 0.7f,0.7f); //Set Background Color
    glClear(GL_COLOR_BUFFER_BIT); //clear the color buffer
    glPointSize(9.0);
    glLineWidth(5);

    ///Scenario partition
    glBegin(GL_QUADS);//Upper part
    glColor3ub(96,235, 247);
    glVertex2f(-1.0f,1.0f);
    glVertex2f(1.0f,1.0f);
    glVertex2f(1.0f,-0.4f);
    glVertex2f(-1.0f,-0.4f);
    glEnd();
    glBegin(GL_QUADS);//Lower part
    glColor3ub(22, 61, 219);
    glVertex2f(-1.0f,-0.4f);
    glVertex2f(1.0f,-0.4f);
    glVertex2f(1.0f,-1.0f);
    glVertex2f(-1.0f,-1.0f);
    glEnd();


    ///Mountain---------
    glBegin(GL_TRIANGLES);
    glColor3ub(92,116,158);
    glVertex2f(1.0f,-0.4f);
    glVertex2f(.35f,.3f);
    glVertex2f(-1.0f,-0.4f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(86,96,145);
    glVertex2f(1.0f,0.1f);
    glVertex2f(.7f,.3f);
    glVertex2f(.08f,-.4f);
    glVertex2f(1.0f,-.4f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(86,96,145);
    glVertex2f(0.7f,-0.4f);
    glVertex2f(-.08f,.26f);
    glVertex2f(-0.8f,-0.4f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(92,116,158);
    glVertex2f(0.08f,-0.4f);
    glVertex2f(-.4f,.3f);
    glVertex2f(-1.0f,-0.4f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(86,96,145);
    glVertex2f(0.08f,-0.4f);
    glVertex2f(-.6f,.4f);
    glVertex2f(-1.0f,-0.4f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(66,75,120);
    glVertex2f(-0.4f,-0.4f);
    glVertex2f(-0.76f,.52f);
    glVertex2f(-1.0f,0.4f);
    glVertex2f(-1.0f,-.4f);
    glEnd();
    ///Sun-------
    glPushMatrix();
    glTranslatef(0.0f,s_position, 0.0f);
    glColor3ub(237, 250, 55);
    drawFilledCircle(0.7,0.8,0.1);
    glPopMatrix();
    ///Clouds------
    glPushMatrix();
    glTranslatef(c1_position,0.0f, 0.0f);
    glColor3ub(235,230,230);
    drawFilledCircle(0.24,0.8,0.07);
    drawFilledCircle(0.15,0.8,0.06);
    drawFilledCircle(0.06,0.8,0.07);
    drawFilledCircle(0.105,0.722,0.05);
    drawFilledCircle(0.195,0.722,0.05);
    glPopMatrix();

    ///Cloud Translation
    glLoadIdentity();
    glPushMatrix();

    glTranslatef(c2_position,-.25f,.0f);
    glColor3ub(235,230,230);
    drawFilledCircle(0.24,0.8,0.07);
    drawFilledCircle(0.15,0.8,0.06);
    drawFilledCircle(0.06,0.8,0.07);
    drawFilledCircle(0.105,0.722,0.05);
    drawFilledCircle(0.195,0.722,0.05);
    glPopMatrix();

    glLoadIdentity();
    glPushMatrix();

    glTranslatef(c3_position,.1f,.0f);
    glColor3ub(235,230,230);
    drawFilledCircle(0.24,0.8,0.07);
    drawFilledCircle(0.15,0.8,0.06);
    drawFilledCircle(0.06,0.8,0.07);
    drawFilledCircle(0.105,0.722,0.05);
    drawFilledCircle(0.195,0.722,0.05);
    glPopMatrix();

    ///Birds-------
    // Bird 1
    glPushMatrix();
    glTranslatef(b1_position,b1_position,0.0f);
    glLineWidth(4);
    glBegin(GL_LINE_STRIP);
    glColor3ub(20,25,75);
    glVertex2f(0.49, 0.33);
    glVertex2f(0.52, 0.3);
    glVertex2f(0.56, 0.34);
    glEnd();
    glPopMatrix();

    ///Bird Translation
    // Bird 2
    glLoadIdentity();
    glPushMatrix();
    glTranslatef(b2_position,b2_position,0.0f);//0.01,-0.09
   // glTranslatef(0.01,-0.09,0.0f);

    glBegin(GL_LINE_STRIP);
    glColor3ub(20,25,75);
    glVertex2f(0.49, 0.33);
    glVertex2f(0.52, 0.3);
    glVertex2f(0.56, 0.34);
    glEnd();
    glPopMatrix();
    // Bird 3
    glLoadIdentity();
    glPushMatrix();
   //glTranslatef(0.1,-0.04,0.0f);
    glTranslatef(b3_position,-0.04,0.0f);

    glBegin(GL_LINE_STRIP);
    glColor3ub(20,25,75);
    glVertex2f(0.49, 0.33);
    glVertex2f(0.52, 0.3);
    glVertex2f(0.56, 0.34);
    glEnd();
    glPopMatrix();

    // Bird 4
    glLoadIdentity();
    glPushMatrix();
    //glTranslatef(-0.1f,-.05f,.0f);
    glTranslatef(b4_position,-.05f,.0f);

    glBegin(GL_LINE_STRIP);
    glColor3ub(20,25,75);
    glVertex2f(0.49, 0.33);
    glVertex2f(0.52, 0.3);
    glVertex2f(0.56, 0.34);
    glEnd();
    glPopMatrix();


    ///Fields-------
    //Left field
    glBegin(GL_POLYGON);
    glColor3ub(13, 117, 32);
    glVertex2f(-1.0f,-.4f);
    glVertex2f(-.8f,-.4f);
    glVertex2f(-.6f,-.4f);
    glVertex2f(-0.32f,-0.52f);
    glVertex2f(-1.0f,-0.68f);
    glEnd();
    //Right field
    glBegin(GL_TRIANGLES);
    glColor3ub(13, 117, 32);
    glVertex2f(1.0f,-0.7f);
    glVertex2f(-.2f,-0.4f);
    glVertex2f(1.0f,-0.4f);
    glEnd();
    ///Trees
    //Tree 1
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();
    ///Tree Translation
    //Tree 2
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(0.1f,0.09f,.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();
    //Tree 3
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-0.1f,0.1f,.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();
    //Tree 4
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-0.25f,0.15f,.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();
    //Tree 5
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-0.17f,0.04f,.0f);

    ///Tree Start---------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();

     //Tree 6
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-0.35f,0.08f,.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();

    //Tree 7
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-0.51f,0.11f,.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();

    //Tree 8
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-0.68f,0.15f,.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();
    //Tree 9
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-1.5f,0.2f,.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();
    //Tree 10
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-1.3f,0.1f,.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();
    //Tree 11
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-1.45f,0.07f,0.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();
    //Tree 12
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-1.75f,0.15f,.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 201, 39);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();
    //Tree 13
    glLoadIdentity();

    glPushMatrix();
    glTranslatef(-1.65f,0.04f,0.0f);

    ///Tree Start-------
    glBegin(GL_QUADS);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.82f,-0.5f);
    glVertex2f(0.86f,-0.5f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.78f,-0.618f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(97, 10, 10);
    glVertex2f(0.82f,-0.6f);
    glVertex2f(0.9f,-0.62f);
    glVertex2f(0.86f,-0.6f);
    glEnd();

    //Tree leaves
    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.76f,-0.5f);
    glVertex2f(0.84f,-0.45f);
    glVertex2f(0.93f,-0.5f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.77f,-0.465f);
    glVertex2f(0.84f,-0.41f);
    glVertex2f(0.92f,-0.465f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.78f,-0.43f);
    glVertex2f(0.84f,-0.37f);
    glVertex2f(0.91f,-0.43f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.79f,-0.39f);
    glVertex2f(0.84f,-0.34f);
    glVertex2f(0.9f,-0.39f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(2, 163, 15);
    glVertex2f(0.805f,-0.36f);
    glVertex2f(0.84f,-0.32f);
    glVertex2f(0.88f,-0.36f);
    glEnd();

    glPopMatrix();

    ///Ship
    glPushMatrix();
    glTranslatef(sh_position,sh_position2, 0.0f);
    glBegin(GL_POLYGON);
    glColor3ub(49, 60, 110);
    glVertex2f(-0.28f,-0.46f);
    glVertex2f(-0.287f,-0.419f);
    glVertex2f(-0.272f,-0.419f);
    glVertex2f(0.06f,-.509f);
    glVertex2f(-0.038f,-.523f);
    //glVertex2f(-0.028f,-.54f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glColor3ub(191, 55, 55);
    glVertex2f(-0.28f,-0.46f);
    glVertex2f(-0.038f,-.523f);
    glVertex2f(-0.028f,-.54f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(36, 43, 66);
    glVertex2f(-0.219f,-0.434f);
    glVertex2f(-0.206f,-0.411f);
    glVertex2f(-0.079f,-0.445f);
    glVertex2f(-0.086f,-0.47f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(36, 43, 66);
    glVertex2f(-0.16f,-0.423f);
    glVertex2f(-0.149f,-0.413f);
    glVertex2f(-0.1f,-0.42f);
    glVertex2f(-0.108f,-0.437f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(191, 55, 55);
    glVertex2f(-0.116f,-0.462f);
    glVertex2f(-0.117f,-0.457f);
    glVertex2f(0.06f,-0.488f);
    glVertex2f(0.06f,-0.509f);
    glEnd();
    glPopMatrix();

    glFlush();
}


int main(int argc, char** argv){
    glutInit(&argc,argv);
    glutInitWindowSize(1024,750);
    glutInitWindowPosition(200,30);
    glutCreateWindow("Lake view");
    glutDisplayFunc(display);
    glutTimerFunc(100, c1_update, 0);
    glutTimerFunc(100, c2_update, 0);
    glutTimerFunc(100, c3_update, 0);
    glutTimerFunc(100, s_update, 0);
    glutTimerFunc(300, b_update, 0);
    glutTimerFunc(300, b1_update, 0);
    glutTimerFunc(100, sh_update, 0);
    glutTimerFunc(100, sh_update1, 0);
    glutSpecialFunc(SpecialInput);
    glutKeyboardFunc(handleKeypress);
    glutMouseFunc(handleMouse);
    sound();
    //sound1();
    glutMainLoop();
    return 0;
}


