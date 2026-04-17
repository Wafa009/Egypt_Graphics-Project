#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h
#include <math.h>
float carXw = 0.0f;
float busXw = 0.0f;
float car3Xw = 0.0f;
float carSpeedw = 0.01f;
float busSpeedw = 0.009f;
float car3Speedw = 0.009f;
bool moveLeftw = false;
bool moveRightw = false;
float cloudXw = -0.79f;
float cloudSpeedw = 0.005f;
float airshipXw = 0.0f;     // Airship X position
float airshipSpeedw = 0.002f; // Default speed

float boatYw = 0.0f;
float tw = 0.0f;
float _angle1w = 0.0f;
bool rotateClockwisew = true;


void initGL() { 	// Set "clearing" or background color
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f); // Black and opaque
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1.0, 1.0, -1.0, 1.0);     // 2D coordinate system
    }
void circle(float radius, float xc, float yc, float r, float g, float b){
    glBegin(GL_POLYGON);// Draw a Red 1x1 Square centered at origin
	for(int i=0;i<200;i++)
        {
            glColor3f(r,g,b);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float r=radius;
            float x = r * cos(A);
            float y = r * sin(A);
            glVertex2f(x+xc,y+yc);
        }
	glEnd();
}
void skyw(){
//sky
glBegin(GL_QUADS);
glColor3f(0.529f, 0.808f, 0.922f);
	glVertex2f(-1.0f, 1.0f);
	glVertex2f(1.0f, 1.0f);
	glVertex2f(1.0f, 0.4f);
	glVertex2f(-1.0f, 0.4f);
	glEnd();
}
void sandw(){
	//sand
    glBegin(GL_QUADS);
	glColor3f(0.861f, 0.798f, 0.4f);
	glVertex2f(-1.0f, 0.4f);
	glVertex2f(1.0f, 0.4f);
	glVertex2f(1.0f, 0.1f);
	glVertex2f(-1.0f, 0.1f);
	glEnd();
}
void roadw() {
	//road
	glBegin(GL_QUADS);
	glColor3f(0.314f, 0.314f, 0.314f);
	glVertex2f(-1.0f, 0.1f);
	glVertex2f(1.0f, 0.1f);
	glVertex2f(1.0f, -0.3f);
	glVertex2f(-1.0f, -0.3f);
	glEnd();

	glBegin(GL_QUADS);
	glColor3f(1.0f, 1.0f, 1.0f);
	glVertex2f(-1.0f, -0.28f);
	glVertex2f(-1.0f, -0.3f);
	glVertex2f(1.0f, -0.3f);
	glVertex2f(1.0f, -0.28f);
	glEnd();

	glBegin(GL_QUADS);
	glColor3f(1.0f, 1.0f, 1.0f);
	glVertex2f(-1.0f, 0.1f);
	glVertex2f(-1.0f, 0.08f);
	glVertex2f(1.0f, 0.08f);
	glVertex2f(1.0f, 0.1f);
	glEnd();

	//road divide
	glBegin(GL_QUADS);
	glColor3f(1.0f, 1.0f, 1.0f);
	glVertex2f(-1.0f, -0.095f);
	glVertex2f(-0.91f, -0.095f);
	glVertex2f(-0.91f, -0.105f);
	glVertex2f(-1.0f, -0.105f);
	glEnd();


	glBegin(GL_QUADS);
	glColor3f(1.0f, 1.0f, 1.0f);
	glVertex2f(-0.855f, -0.095f);
	glVertex2f(-0.855f, -0.105f);
	glVertex2f(-0.765f, -0.105f);
	glVertex2f(-0.765f, -0.095f);
	glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(-0.71f, -0.095f);
glVertex2f(-0.71f, -0.105f);
glVertex2f(-0.62f, -0.105f);
glVertex2f(-0.62f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(-0.565f, -0.095f);
glVertex2f(-0.565f, -0.105f);
glVertex2f(-0.475f, -0.105f);
glVertex2f(-0.475f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(-0.42f, -0.095f);
glVertex2f(-0.42f, -0.105f);
glVertex2f(-0.33f, -0.105f);
glVertex2f(-0.33f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(-0.275f, -0.095f);
glVertex2f(-0.275f, -0.105f);
glVertex2f(-0.185f, -0.105f);
glVertex2f(-0.185f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(-0.13f, -0.095f);
glVertex2f(-0.13f, -0.105f);
glVertex2f(-0.04f, -0.105f);
glVertex2f(-0.04f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(0.015f, -0.095f);
glVertex2f(0.015f, -0.105f);
glVertex2f(0.105f, -0.105f);
glVertex2f(0.105f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(0.16f, -0.095f);
glVertex2f(0.16f, -0.105f);
glVertex2f(0.25f, -0.105f);
glVertex2f(0.25f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(0.305f, -0.095f);
glVertex2f(0.305f, -0.105f);
glVertex2f(0.395f, -0.105f);
glVertex2f(0.395f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(0.45f, -0.095f);
glVertex2f(0.45f, -0.105f);
glVertex2f(0.54f, -0.105f);
glVertex2f(0.54f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(0.595f, -0.095f);
glVertex2f(0.595f, -0.105f);
glVertex2f(0.685f, -0.105f);
glVertex2f(0.685f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(0.74f, -0.095f);
glVertex2f(0.74f, -0.105f);
glVertex2f(0.83f, -0.105f);
glVertex2f(0.83f, -0.095f);
glEnd();

glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 1.0f);
glVertex2f(0.885f, -0.095f);
glVertex2f(0.885f, -0.105f);
glVertex2f(0.975f, -0.105f);
glVertex2f(0.975f, -0.095f);
glEnd();
}
void airshipw()
{
glPushMatrix();
glTranslatef(airshipXw, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
glColor3f(0.52f, 0.57f, 0.72f);  // Darker steel bluish-gray

    glVertex2f(0.44f, 0.82f);
    glVertex2f(0.4531382566486, 0.8599313031507);
    glVertex2f(0.48, 0.88);
    glVertex2f(0.5221547628086, 0.8951843386713);
    glVertex2f(0.5892153314969, 0.8960578966321);
    glVertex2f(0.6552225588579, 0.8882330358926);
    glVertex2f(0.7103364594605, 0.8619173896589);
    glVertex2f(0.7548886549617, 0.8346898088641);
    glVertex2f(0.7690410234472, 0.8102448087528);
    glVertex2f(0.7562499341487, 0.781708122431);
    glVertex2f(0.7162947189851, 0.7586408912324);
    glVertex2f(0.6543902895788, 0.7415003679954);
    glVertex2f(0.6007799503315, 0.7372115408557);
    glVertex2f(0.550386231439, 0.7382837476406);
    glVertex2f(0.4878947705421, 0.7556617614701);
    glVertex2f(0.4501591268863, 0.7904182753636);

glEnd();

glBegin(GL_POLYGON);
glColor3f(0.25f, 0.41f, 0.88f);  // Royal blue
    glVertex2f(0.69479, 0.7540);
    glVertex2f(0.694705328993, 0.7356232332889);
    glVertex2f(0.72, 0.72);
    glVertex2f(0.7424, 0.7199033568007);
    glVertex2f(0.7424, 0.7737);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.25f, 0.41f, 0.88f);  // Royal blue
    glVertex2f(0.6961, 0.8686);
    glVertex2f(0.6963600528339, 0.8865018010073);
    glVertex2f(0.7199686390706, 0.89753339959);
    glVertex2f(0.7443470442188, 0.8975103823864);
    glVertex2f(0.7444, 0.84104);
glEnd();
glLineWidth(1.0);
glBegin(GL_LINES);
glColor3f(0.68f, 0.72f, 0.87f);  // Lighter steel bluish-gray
glVertex2f(0.44, 0.82);
glVertex2f(0.4588753379623, 0.8276979967211);
glVertex2f(0.4588753379623, 0.8276979967211);
glVertex2f(0.4770760236773, 0.8338939748369);
glVertex2f(0.4770760236773, 0.8338939748369);
glVertex2f(0.513090146475, 0.8369919638947);
glVertex2f(0.513090146475, 0.8369919638947);
glVertex2f(0.5340015726156, 0.8377664611592);
glVertex2f(0.5340015726156, 0.8377664611592);
glVertex2f(0.56, 0.84);
glVertex2f(0.56, 0.84);
glVertex2f(0.6, 0.84);
glVertex2f(0.6, 0.84);
glVertex2f(0.6494016650211, 0.8346684721013);
glVertex2f(0.6494016650211, 0.8346684721013);
glVertex2f(0.6908372686701, 0.8280852453534);
glVertex2f(0.6908372686701, 0.8280852453534);
glVertex2f(0.7322728723191, 0.8199530240765);
glVertex2f(0.7322728723191, 0.8199530240765);
glVertex2f(0.7690410234472, 0.8102448087528);
glEnd();

glBegin(GL_LINES);
glColor3f(0.68f, 0.72f, 0.87f);  // Lighter steel bluish-gray
glVertex2f(0.4796, 0.7652);
glVertex2f(0.505920512338, 0.759299085778);
glVertex2f(0.505920512338, 0.759299085778);
glVertex2f(0.5422467976746, 0.7504020672265);
glVertex2f(0.5422467976746, 0.7504020672265);
glVertex2f(0.5713078259439, 0.74887502129);
glVertex2f(0.5713078259439, 0.74887502129);
glVertex2f(0.6417492314227, 0.7597179479686);
glVertex2f(0.6417492314227, 0.7597179479686);
glVertex2f(0.703345976124, 0.7656167006191);
glVertex2f(0.703345976124, 0.7656167006191);
glVertex2f(0.7335757631389, 0.778336743199);
glVertex2f(0.7335757631389, 0.778336743199);
glVertex2f(0.76135, 0.7950);
glEnd();
glBegin(GL_LINES);
glColor3f(0.68f, 0.72f, 0.87f);  // Lighter steel bluish-gray

glVertex2f(0.45735, 0.7837);
glVertex2f(0.4853337678959, 0.7801775294263);

glVertex2f(0.4853337678959, 0.7801775294263);
glVertex2f(0.5134821635442, 0.7778863809433);

glVertex2f(0.5134821635442, 0.7778863809433);
glVertex2f(0.5553774500905, 0.7746133116819);

glVertex2f(0.5553774500905, 0.7746133116819);
glVertex2f(0.6061100236427, 0.774940618608);

glVertex2f(0.6061100236427, 0.774940618608);
glVertex2f(0.6718987157975, 0.7791956086479);

glVertex2f(0.6718987157975, 0.7791956086479);
glVertex2f(0.7086695892113, 0.7841659939352);

glVertex2f(0.7086695892113, 0.7841659939352);
glVertex2f(0.7467761813856, 0.793999953206);

glVertex2f(0.7467761813856, 0.793999953206);
glVertex2f(0.7652, 0.8053);

glEnd();
glBegin(GL_LINES);
glColor3f(0.68f, 0.72f, 0.87f);  // Lighter steel bluish-gray

glVertex2f(0.4461804705563, 0.8044978710447);
glVertex2f(0.4738780254809, 0.8034163211825);

glVertex2f(0.4738780254809, 0.8034163211825);
glVertex2f(0.5095544804305, 0.8021070934779);

glVertex2f(0.5095544804305, 0.8021070934779);
glVertex2f(0.5481766977154, 0.802434400404);

glVertex2f(0.5481766977154, 0.802434400404);
glVertex2f(0.5989092712676, 0.8037436281086);

glVertex2f(0.5989092712676, 0.8037436281086);
glVertex2f(0.6584791318256, 0.8057074696655);

glVertex2f(0.6584791318256, 0.8057074696655);
glVertex2f(0.7170670716052, 0.80701669737);

glVertex2f(0.7170670716052, 0.80701669737);
glVertex2f(0.7673, 0.8064);

glEnd();
glBegin(GL_LINES);
glColor3f(0.68f, 0.72f, 0.87f);  // Lighter steel bluish-gray

glVertex2f(0.4478, 0.8437);
glVertex2f(0.4748599462593, 0.8538215878085);
glVertex2f(0.4748599462593, 0.8538215878085);
glVertex2f(0.5147913912488, 0.8613496471098);
glVertex2f(0.5147913912488, 0.8613496471098);
glVertex2f(0.5733793310284, 0.8642954094451);
glVertex2f(0.5733793310284, 0.8642954094451);
glVertex2f(0.631967270808, 0.8597131124791);
glVertex2f(0.631967270808, 0.8597131124791);
glVertex2f(0.7609, 0.8242);
glEnd();
glBegin(GL_LINES);
glColor3f(0.68f, 0.72f, 0.87f);  // Lighter steel bluish-gray
glVertex2f(0.4735, 0.8751);
glVertex2f(0.5154460051011, 0.8836065180876);
glVertex2f(0.5154460051011, 0.8836065180876);
glVertex2f(0.6028369543813, 0.8842611319399);
glVertex2f(0.6028369543813, 0.8842611319399);
glVertex2f(0.6512783794504, 0.8750965380079);
glVertex2f(0.6512783794504, 0.8750965380079);
glVertex2f(0.7548886549617, 0.8346898088641);
glEnd();
glBegin(GL_LINES);
glColor3f(0.68f, 0.72f, 0.87f);  // Lighter steel bluish-gray
glVertex2f(0.5117514387719, 0.892092657525);
glVertex2f(0.513090146475, 0.8369919638947);
glVertex2f(0.513090146475, 0.8369919638947);
glVertex2f(0.5078, 0.7484);
glEnd();
glBegin(GL_LINES);
glColor3f(0.68f, 0.72f, 0.87f);  // Lighter steel bluish-gray
glVertex2f(0.5892153314969, 0.8960578966321);
glVertex2f(0.5958, 0.8625);
glVertex2f(0.5958, 0.8625);
glVertex2f(0.5989092712676, 0.8037436281086);
glVertex2f(0.5989092712676, 0.8037436281086);
glVertex2f(0.5903,0.7374);

glEnd();
glBegin(GL_LINES);
glColor3f(0.68f, 0.72f, 0.87f);  // Lighter steel bluish-gray
glVertex2f(0.68125, 0.8758);
glVertex2f(0.6835, 0.8280852453534);
glVertex2f(0.6835, 0.8280852453534);
glVertex2f(0.6830250846669, 0.7817055964611);
glVertex2f(0.6830250846669, 0.7817055964611);
glVertex2f(0.6807775190643, 0.7499899485132);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.25f, 0.41f, 0.88f);  // Royal blue
    glVertex2f(0.5252856206312, 0.7131783062426);
    glVertex2f(0.586932633944, 0.7124751152314);
    glVertex2f(0.598771129411, 0.7039926176451);
    glVertex2f(0.603215817442, 0.6900659284812);
    glVertex2f(0.5958080040569, 0.6752503017111);
    glVertex2f(0.5762513767204, 0.6725834888925);
    glVertex2f(0.5534353114944, 0.6719908638217);
    glVertex2f(0.5217298702064, 0.6749539891757);
    glVertex2f(0.5104699938611, 0.6856212404502);
glVertex2f(0.5107663063965, 0.7028073675035);
glEnd();
glLineWidth(2.0);

glBegin(GL_LINES);
glColor3f(0.5f, 0.5f, 0.5f);  // Lighter steel bluish-gray
glVertex2f(0.5276, 0.7437);
glVertex2f(0.5364798544885, 0.7131509227046);

glVertex2f(0.550386231439, 0.7382837476406);
glVertex2f(0.5540, 0.7128);

glVertex2f(0.5599, 0.73808);
glVertex2f(0.5581,0.7128);

glVertex2f(0.5836, 0.7375);
glVertex2f(0.5753459557213, 0.7134050168421);
glEnd();
circle(0.0055, 0.53, 0.69, 0.18, 0.38, 0.55);
circle(0.0055, 0.55, 0.69, 0.18, 0.38, 0.55);
circle(0.0055, 0.57, 0.69, 0.18, 0.38, 0.55);
glPopMatrix();
}
void updateairshipw(int value) {
    airshipXw -= airshipSpeedw;
    if (airshipXw < -1.5f) {
        airshipXw = +1.5f;
    }
    glutPostRedisplay();
    glutTimerFunc(16, updateairshipw, 0);
}
//cloud1
void cloud1w(){
    glPushMatrix();
    glTranslatef(cloudXw,cloudSpeedw, 0.0f);

circle(0.02, 0.83, 0.75, 0.961, 0.961, 0.961);
circle(0.02, 0.61, 0.75, 0.961, 0.961, 0.961);
circle(0.04, 0.78, 0.75, 0.961, 0.961, 0.961);
circle(0.04, 0.66, 0.75, 0.961, 0.961, 0.961);
circle(0.06, 0.72, 0.75, 0.961, 0.961, 0.961);
glPopMatrix(); // Restore matrix

}
//cloud2
void cloud2w(){
    glPushMatrix();           // Save current matrix
    glTranslatef(cloudXw,cloudSpeedw, 0.0f);

circle(0.02, -0.83, 0.7, 0.961, 0.961, 0.961);
circle(0.02, -0.61, 0.7, 0.961, 0.961, 0.961);
circle(0.04, -0.78, 0.7, 0.961, 0.961, 0.961);
circle(0.04, -0.66, 0.7, 0.961, 0.961, 0.961);
circle(0.06, -0.72, 0.7, 0.961, 0.961, 0.961);
	glPopMatrix();
}
//cloud3
void cloud3w(){
    glPushMatrix();
    glTranslatef(cloudXw,cloudSpeedw, 0.0f);

circle(0.02, 0.15, 0.90, 0.961, 0.961, 0.961);
circle(0.04, 0.20, 0.90, 0.961, 0.961, 0.961);
circle(0.05, 0.25, 0.90, 0.961, 0.961, 0.961);
circle(0.04, 0.3, 0.90, 0.961, 0.961, 0.961);
circle(0.02, 0.35, 0.90, 0.961, 0.961, 0.961);
glPopMatrix();
}
void updateCloud1w(int value) {
    cloudXw += cloudSpeedw;
    if(cloudXw > 1.9f) cloudXw = -1.9f;
    glutPostRedisplay(); // Redraw
    glutTimerFunc(20,updateCloud1w,0);
}
void car1w(){
    glPushMatrix();
    glTranslatef(carXw, 0.0f, 0.0f);

    glBegin(GL_POLYGON);
    glColor3f(0.86f, 0.08f, 0.24f);
    glVertex2f(0.61f, -0.23f);
    glVertex2f(0.77f, -0.23f);
    glVertex2f(0.77f, -0.19f);
    glVertex2f(0.61f, -0.19f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.86f, 0.08f, 0.24f);
    glVertex2f(0.75f, -0.19f);
    glVertex2f(0.63f, -0.19f);
    glVertex2f(0.65f, -0.15f);
    glVertex2f(0.71f, -0.15f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.60f, 0.85f, 0.95f);
    glVertex2f(0.686f, -0.154f);
    glVertex2f(0.707f, -0.154f);
    glVertex2f(0.730f, -0.182f);
    glVertex2f(0.686f, -0.182f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.60f, 0.85f, 0.95f);
    glVertex2f(0.674f, -0.154f);
    glVertex2f(0.674f, -0.182f);
    glVertex2f(0.643f, -0.182f);
    glVertex2f(0.654f, -0.154f);
    glEnd();

    glLineWidth(2.5);
    glBegin(GL_LINES);
    glColor3f(0.60f, 0.05f, 0.15f);
    glVertex2f(0.680f, -0.154f);
    glVertex2f(0.680f, -0.181f);
    glEnd();
circle(0.02, 0.65, -0.23, 0.0, 0.0, 0.0);
circle(0.02, 0.722, -0.23, 0.0, 0.0, 0.0);
circle(0.01, 0.65, -0.23, 0.45, 0.45, 0.45);
circle(0.01, 0.722, -0.23, 0.45, 0.45, 0.45);
glPopMatrix();

}
//car2
void car2w(){
    glPushMatrix();
    glTranslatef(carXw, 0.0f, 0.0f);

    glBegin(GL_POLYGON);
glColor3f(0.4f, 0.6f, 0.9f);
    glVertex2f(-0.79f, -0.23f);
    glVertex2f(-0.63f, -0.23f);
    glVertex2f(-0.63f, -0.19f);
    glVertex2f(-0.79f, -0.19f);
    glEnd();

    glBegin(GL_POLYGON);
glColor3f(0.4f, 0.6f, 0.9f);
    glVertex2f(-0.65f, -0.19f);
    glVertex2f(-0.77f, -0.19f);
    glVertex2f(-0.75f, -0.15f);
    glVertex2f(-0.69f, -0.15f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.60f, 0.85f, 0.95f);
    glVertex2f(-0.714f, -0.154f);
    glVertex2f(-0.693f, -0.154f);
    glVertex2f(-0.670f, -0.182f);
    glVertex2f(-0.714f, -0.182f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.60f, 0.85f, 0.95f);
    glVertex2f(-0.726f, -0.154f);
    glVertex2f(-0.726f, -0.182f);
    glVertex2f(-0.757f, -0.182f);
    glVertex2f(-0.746f, -0.154f);
    glEnd();

    glLineWidth(2.5);
    glBegin(GL_LINES);
glColor3f(0.0f, 0.2f, 0.6f);
    glVertex2f(-0.720f, -0.154f);
    glVertex2f(-0.720f, -0.181f);
    glEnd();
circle(0.02, -0.75, -0.23, 0.0, 0.0, 0.0);
circle(0.02, -0.678, -0.23, 0.0, 0.0, 0.0);
circle(0.01, -0.75, -0.23, 0.45, 0.45, 0.45);
circle(0.01, -0.678, -0.23, 0.45, 0.45, 0.45);

glPopMatrix(); // Restore matrix

}
void car4w(){
    glPushMatrix();
    glTranslatef(carXw, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
glColor3f(0.9f, 0.8f, 0.9f);
    glVertex2f(0.47, -0.2);
    glVertex2f(0.47, -0.23);
    glVertex2f(0.44, -0.23);
    glVertex2f(0.44, -0.19);
    glEnd();

    glBegin(GL_POLYGON);
glColor3f(0.9f, 0.8f, 0.9f);
    glVertex2f(0.44, -0.19);
    glVertex2f(0.44, -0.23);
    glVertex2f(0.29, -0.23);
    glVertex2f(0.29, -0.2);
    glVertex2f(0.32, -0.16);
    glVertex2f(0.4096516212109, -0.1597731659539);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.01f, 0.09f, 0.08f);
    glVertex2f(0.4274059501589, -0.1901604968225);
    glVertex2f(0.4176453207974, -0.1790750942165);
    glVertex2f(0.4120124192229, -0.1729523751138);
    glVertex2f(0.405, -0.17);
    glVertex2f(0.355, -0.17);
    glVertex2f(0.355, -0.19);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.01f, 0.09f, 0.08f);   // Light sky blue
    glVertex2f(0.35, -0.19);
    glVertex2f(0.35, -0.17);
    glVertex2f(0.3326187499932, -0.1698292328886);
    glVertex2f(0.3264391175225, -0.1720078957466);
    glVertex2f(0.3215984054205, -0.1765238347319);
    glVertex2f(0.311699740931, -0.1898102767967);
    glEnd();

    circle(0.015, 0.445, -0.23, 0.0, 0.0, 0.0);
    circle(0.015, 0.315, -0.23, 0.0, 0.0, 0.0);

    circle(0.009, 0.445, -0.23, 0.5, 0.5, 0.5);
    circle(0.009, 0.315, -0.23, 0.5, 0.5, 0.5);
    glPopMatrix(); // Restore matrix

}
void bus1w(){

glPushMatrix();
glTranslatef(busXw, 0.0f, 0.0f);
glScalef(0.42f, 0.42f, 1.0f);

// Bus Body
glBegin(GL_POLYGON);
glColor3f(0.42f, 0.55f, 0.42f);
glVertex2f(-0.2626f, -0.0677f);
glVertex2f(0.2426f, -0.0677f);
glVertex2f(0.2426f, 0.227f);
glVertex2f(-0.2322f, 0.227f);
glVertex2f(-0.2626f, 0.0736f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.68f, 0.90f, 1.0f);
glVertex2f(-0.2626f, 0.0736f);
glVertex2f(-0.2374f, 0.0746f);
glVertex2f(-0.2374f, 0.0746f);
glVertex2f(-0.2278f, 0.1563f);
glVertex2f(-0.2504f, 0.1563f);
glEnd();

// Window 1
glBegin(GL_POLYGON);
glColor3f(0.68f, 0.90f, 1.0f);
glVertex2f(-0.2105f, -0.025f);
glVertex2f(-0.1515f, -0.025f);
glVertex2f(-0.1515f, 0.1398f);
glVertex2f(-0.2105f, 0.1398f);
glEnd();

glLineWidth(1.5);
glBegin(GL_LINES);
glColor3f(0.30f, 0.40f, 0.30f);
glVertex2f(-0.2105f, 0.03f);
glVertex2f(-0.1515f, 0.03f);
glVertex2f(-0.1515f, 0.145f);
glVertex2f(-0.2105f, 0.145f);
glVertex2f(-0.153f, 0.03f);
glVertex2f(-0.153f, 0.145f);
glVertex2f(-0.2103f, 0.03f);
glVertex2f(-0.2103f, 0.145f);
glVertex2f(-0.1811f, 0.1478f);
glVertex2f(-0.1811f, -0.034f);
glEnd();

// Window 2
glBegin(GL_POLYGON);
glColor3f(0.68f, 0.90f, 1.0f);
glVertex2f(-0.1125f, 0.0531f);
glVertex2f(0.2165f, 0.0531f);
glVertex2f(0.2165f, 0.1503f);
glVertex2f(-0.1125f, 0.1503f);
glEnd();

glLineWidth(1.5);
glBegin(GL_LINES);
glColor3f(0.30f, 0.40f, 0.30f);   // Darker Greeny Ash
glVertex2f(-0.1125f, 0.0531f);
glVertex2f(0.2165f, 0.0531f);
glVertex2f(0.2165f, 0.1503f);
glVertex2f(-0.1125f, 0.1503f);
glVertex2f(-0.1135f, 0.0503f);
glVertex2f(-0.1135f, 0.1503f);
glVertex2f(0.2190f, 0.0503f);
glVertex2f(0.2190f, 0.1503f);
glVertex2f(-0.033f, 0.0503f);
glVertex2f(-0.033f, 0.1503f);
glVertex2f(0.065f, 0.0503f);
glVertex2f(0.065f, 0.1503f);
glVertex2f(0.155f, 0.0503f);
glVertex2f(0.155f, 0.1503f);
glVertex2f(0.155f, 0.0503f);
glVertex2f(0.155f, 0.1503f);
glEnd();

// Wheels
circle(0.05, -0.082, -0.067, 0.0, 0.0, 0.0);
circle(0.05, 0.171, -0.067, 0.0, 0.0, 0.0);
circle(0.03, -0.082, -0.067, 0.5, 0.5, 0.5);
circle(0.03, 0.171, -0.067, 0.5, 0.5, 0.5);
glPopMatrix();
}
void car3w(){
glPushMatrix();
glTranslatef(car3Xw, 0.0f, 0.0f);
glBegin(GL_POLYGON);
glColor3f(0.4f, 0.0f, 0.2f);
    glVertex2f(-0.47, 0);
    glVertex2f(-0.47, -0.03);
    glVertex2f(-0.44, -0.03);
    glVertex2f(-0.44, 0.01);
    glEnd();
    glBegin(GL_POLYGON);
glColor3f(0.4f, 0.0f, 0.2f);
    glVertex2f(-0.44, 0.01);
    glVertex2f(-0.44, -0.03);
    glVertex2f(-0.29, -0.03);
    glVertex2f(-0.29, 0.0);
    glVertex2f(-0.32, 0.04);
    glVertex2f(-0.4096516212109, 0.0402268340461);

    glEnd();
glBegin(GL_POLYGON);
glColor3f(0.68f, 0.90f, 1.0f);   // Light sky blue
    glVertex2f(-0.4274059501589, 0.0098395031775);
    glVertex2f(-0.4176453207974, 0.0209249057835);
    glVertex2f(-0.4120124192229, 0.0270476248862);
    glVertex2f(-0.405, 0.03);
    glVertex2f(-0.355, 0.03);
    glVertex2f(-0.355, 0.01);
    glEnd();

glBegin(GL_POLYGON);
glColor3f(0.68f, 0.90f, 1.0f);   // Light sky blue
glVertex2f(-0.35, 0.01);
glVertex2f(-0.35, 0.03);
glVertex2f(-0.3326187499932, 0.0301707671114);
glVertex2f(-0.3264391175225, 0.0280078957466);

glVertex2f(-0.3215984054205, 0.0234761652681);
glVertex2f(-0.311699740931, 0.0101897232033);
glEnd();
circle(0.015, -0.445, -0.03, 0.0, 0.0, 0.0);
circle(0.015, -0.315, -0.03, 0.0, 0.0, 0.0);
circle(0.009, -0.445, -0.03, 0.5, 0.5, 0.5);
circle(0.009, -0.315, -0.03, 0.5, 0.5, 0.5);
glPopMatrix();
}
void update1w(int value) {
    if (moveRightw) {
        carXw += carSpeedw;
        if (carXw > 1.9f) carXw = -1.9f;
    }
    if (moveLeftw) {
        busXw -= busSpeedw;
        if (busXw < -1.9f) busXw = 1.9f;

        car3Xw -= car3Speedw;
        if (car3Xw < -1.9f) car3Xw = 1.9f;
    }

    glutPostRedisplay();
    glutTimerFunc(16, update1w, 0);
}
//tree1
void tree1w(){
    glBegin(GL_POLYGON);
glColor3f(0.627f, 0.322f, 0.176f);
glVertex2f(-0.33f, 0.4f);
glVertex2f(-0.3f, 0.6f);
glVertex2f(-0.31f, 0.4f);
glEnd();
  glBegin(GL_LINES);
glColor3f(0.396f, 0.263f, 0.129f); // Tree wood color
glVertex2f(-0.3231f, 0.4398f);
glVertex2f(-0.3080f, 0.4397f);
glVertex2f(-0.3180f, 0.4797f);
glVertex2f(-0.3060f, 0.4798f);
glVertex2f(-0.3120f, 0.5196f);
glVertex2f(-0.3040f, 0.5197f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.133f, 0.545f, 0.133f); // Medium Yellowish Brown
glVertex2f(-0.3f, 0.6f);
glVertex2f(-0.3121862135791f, 0.592763101451f);
glVertex2f(-0.3196154692073f, 0.5850918383584f);
glVertex2f(-0.3196154692073f, 0.5850918383584f);
glVertex2f(-0.3260465422044, 0.5549831258616);
glVertex2f(-0.325, 0.525);
glVertex2f(-0.3167192617608f, 0.5636890682856f);
glVertex2f(-0.3087473494412f, 0.5877611172505f);
glVertex2f(-0.3010618208418f, 0.5987829193417f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.133f, 0.545f, 0.133f); // Medium Yellowish Brown
glVertex2f(-0.3f, 0.6f);
glVertex2f(-0.3132137037377, 0.604707405185);
glVertex2f(-0.3290095740788, 0.6032433826817);
glVertex2f(-0.3327057853528, 0.5984987235709);
glVertex2f(-0.3391486865869, 0.5990050439983);
glVertex2f(-0.3469882691586, 0.5866577014478);
glVertex2f(-0.355, 0.565);
glVertex2f(-0.3381687387654, 0.5891075710014);
glVertex2f(-0.3235508594829, 0.599038642357);
glVertex2f(-0.3040853283014, 0.6002587905058);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.133f, 0.545f, 0.133f); // Medium Yellowish Brown
glVertex2f(-0.3000519794723, 0.6019688001017);
glVertex2f(-0.3021114502521, 0.6135197449105);
glVertex2f(-0.3176601223552, 0.6191964272732);
glVertex2f(-0.3325648240164, 0.6201444939232);
glVertex2f(-0.3609430113382, 0.6126237729015);
glVertex2f(-0.3291266578354, 0.6288545719816);
glVertex2f(-0.3151119465295, 0.6293550973854);
glVertex2f(-0.3000519794723, 0.6189818195876);
glVertex2f(-0.2970970866142, 0.6083262968569);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.133f, 0.545f, 0.133f); // Medium Yellowish Brown
glVertex2f(-0.2991685109721, 0.5998008251194);
glVertex2f(-0.2905525996759, 0.5918457580887);
glVertex2f(-0.2837924948823, 0.5770331755262);
glVertex2f(-0.2816606612415, 0.5632263198199);
glVertex2f(-0.284205621162, 0.5249106265748);
glVertex2f(-0.2925408657917, 0.5747466694931);
glVertex2f(-0.2991685109721, 0.5998008251194);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.133f, 0.545f, 0.133f); // Medium Yellowish Brown
glVertex2f(-0.2975177731664, 0.6007105930236);
glVertex2f(-0.2825981550343, 0.5996449060141);
glVertex2f(-0.27, 0.59);
glVertex2f(-0.255, 0.565);
glVertex2f(-0.2710278389319, 0.6009389545256);
glVertex2f(-0.2710278389319, 0.6009389545256);
glVertex2f(-0.2834354805417, 0.6047449795593);
glVertex2f(-0.2975177731664, 0.6007105930236);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.133f, 0.545f, 0.133f); // Medium Yellowish Brown
glVertex2f(-0.2969032430878, 0.6036260893491);
glVertex2f(-0.2940580778097, 0.6190704115193);
glVertex2f(-0.2845436215849, 0.6292026895769);
glVertex2f(-0.2715693630965, 0.6295733826766);
glVertex2f(-0.242749331844, 0.6112890858998);
glVertex2f(-0.2720636205628, 0.6212945701173);
glVertex2f(-0.2838022353856, 0.6177112034872);
glVertex2f(-0.2969032430878, 0.6036260893491);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.133f, 0.545f, 0.133f); // Medium Yellowish Brown
glVertex2f(-0.2978037374143, 0.6085557391297);
glVertex2f(-0.3028998072109, 0.6359601981576);
glVertex2f(-0.3019391883045, 0.6470082241379);
glVertex2f(-0.2938422754729, 0.6663508492359);
glVertex2f(-0.2938422754729, 0.6663508492359);
glVertex2f(-0.2783981639606, 0.6780463899927);
glVertex2f(-0.2945170182088, 0.6612527930085);
glVertex2f(-0.2976658176434, 0.645658738666);
glVertex2f(-0.2957165608506, 0.6308143984746);
glVertex2f(-0.2978037374143, 0.6085557391297);
glEnd();
}
//tree2
void tree2w() {
    glBegin(GL_POLYGON);
    glColor3f(0.627f, 0.322f, 0.176f); // Medium Yellowish Brown
    glVertex2f(0.23f, 0.4f);
    glVertex2f(0.26f, 0.6f);
    glVertex2f(0.25f, 0.4f);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.396f, 0.263f, 0.129f); // Tree wood color
    glVertex2f(0.2369f, 0.4398f);
    glVertex2f(0.252f, 0.4397f);
    glVertex2f(0.242f, 0.4797f);
    glVertex2f(0.254f, 0.4798f);
    glVertex2f(0.248f, 0.5196f);
    glVertex2f(0.256f, 0.5197f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f); // Leaves
    glVertex2f(0.26f, 0.6f);
    glVertex2f(0.2478137864209f, 0.592763101451f);
    glVertex2f(0.2403845307927f, 0.5850918383584f);
    glVertex2f(0.2339534577956f, 0.5549831258616f);
    glVertex2f(0.235f, 0.525f);
    glVertex2f(0.2432807382392f, 0.5636890682856f);
    glVertex2f(0.2512526505588f, 0.5877611172505f);
    glVertex2f(0.2589381791582f, 0.5987829193417f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.26f, 0.6f);
    glVertex2f(0.2467862962623f, 0.604707405185f);
    glVertex2f(0.2309904259212f, 0.6032433826817f);
    glVertex2f(0.2272942146472f, 0.5984987235709f);
    glVertex2f(0.2208513134131f, 0.5990050439983f);
    glVertex2f(0.2130117308414f, 0.5866577014478f);
    glVertex2f(0.205f, 0.565f);
    glVertex2f(0.2218312612346f, 0.5891075710014f);
    glVertex2f(0.2364491405171f, 0.599038642357f);
    glVertex2f(0.2559146716986f, 0.6002587905058f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.2599480205277f, 0.6019688001017f);
    glVertex2f(0.2578885497479f, 0.6135197449105f);
    glVertex2f(0.2423398776448f, 0.6191964272732f);
    glVertex2f(0.2274351759836f, 0.6201444939232f);
    glVertex2f(0.1990569886618f, 0.6126237729015f);
    glVertex2f(0.2308733421646f, 0.6288545719816f);
    glVertex2f(0.2448880534705f, 0.6293550973854f);
    glVertex2f(0.2599480205277f, 0.6189818195876f);
    glVertex2f(0.2629029133858f, 0.6083262968569f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.2608314890279f, 0.5998008251194f);
    glVertex2f(0.2694474003241f, 0.5918457580887f);
    glVertex2f(0.2762075051177f, 0.5770331755262f);
    glVertex2f(0.2783393387585f, 0.5632263198199f);
    glVertex2f(0.275794378838f, 0.5249106265748f);
    glVertex2f(0.2674591342083f, 0.5747466694931f);
    glVertex2f(0.2608314890279f, 0.5998008251194f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.2624822268336f, 0.6007105930236f);
    glVertex2f(0.2774018449657f, 0.5996449060141f);
    glVertex2f(0.29f, 0.59f);
    glVertex2f(0.305f, 0.565f);
    glVertex2f(0.2889721610681f, 0.6009389545256f);
    glVertex2f(0.2889721610681f, 0.6009389545256f);
    glVertex2f(0.2765645194583f, 0.6047449795593f);
    glVertex2f(0.2624822268336f, 0.6007105930236f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.2630967569122f, 0.6036260893491f);
    glVertex2f(0.2659419221903f, 0.6190704115193f);
    glVertex2f(0.2754563784151f, 0.6292026895769f);
    glVertex2f(0.2884306369035f, 0.6295733826766f);
    glVertex2f(0.317250668156f, 0.6112890858998f);
    glVertex2f(0.2879363794372f, 0.6212945701173f);
    glVertex2f(0.2761977646144f, 0.6177112034872f);
    glVertex2f(0.2630967569122f, 0.6036260893491f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.2621962625857f, 0.6085557391297f);
    glVertex2f(0.2571001927891f, 0.6359601981576f);
    glVertex2f(0.2580608116955f, 0.6470082241379f);
    glVertex2f(0.2661577245271f, 0.6663508492359f);
    glVertex2f(0.2661577245271f, 0.6663508492359f);
    glVertex2f(0.2816018360394f, 0.6780463899927f);
    glVertex2f(0.2654829817912f, 0.6612527930085f);
    glVertex2f(0.2623341823566f, 0.645658738666f);
    glVertex2f(0.2642834391494f, 0.6308143984746f);
    glVertex2f(0.2621962625857f, 0.6085557391297f);
    glEnd();
}
// tree3
void tree3w() {
    glBegin(GL_POLYGON);
    glColor3f(0.627f, 0.322f, 0.176f); // Medium Yellowish Brown
    glVertex2f(0.68f, 0.4f);
    glVertex2f(0.71f, 0.6f);
    glVertex2f(0.7f, 0.4f);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.396f, 0.263f, 0.129f); // Tree wood color
    glVertex2f(0.6869f, 0.4398f);
    glVertex2f(0.702f, 0.4397f);
    glVertex2f(0.692f, 0.4797f);
    glVertex2f(0.704f, 0.4798f);
    glVertex2f(0.698f, 0.5196f);
    glVertex2f(0.706f, 0.5197f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f); // Leaves
    glVertex2f(0.71f, 0.6f);
    glVertex2f(0.6978137864209f, 0.592763101451f);
    glVertex2f(0.6903845307927f, 0.5850918383584f);
    glVertex2f(0.6839534577956f, 0.5549831258616f);
    glVertex2f(0.685f, 0.525f);
    glVertex2f(0.6932807382392f, 0.5636890682856f);
    glVertex2f(0.7012526505588f, 0.5877611172505f);
    glVertex2f(0.7089381791582f, 0.5987829193417f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.71f, 0.6f);
    glVertex2f(0.6967862962623f, 0.604707405185f);
    glVertex2f(0.6809904259212f, 0.6032433826817f);
    glVertex2f(0.6772942146472f, 0.5984987235709f);
    glVertex2f(0.6708513134131f, 0.5990050439983f);
    glVertex2f(0.6630117308414f, 0.5866577014478f);
    glVertex2f(0.655f, 0.565f);
    glVertex2f(0.6718312612346f, 0.5891075710014f);
    glVertex2f(0.6864491405171f, 0.599038642357f);
    glVertex2f(0.7059146716986f, 0.6002587905058f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.7099480205277f, 0.6019688001017f);
    glVertex2f(0.7078885497479f, 0.6135197449105f);
    glVertex2f(0.6923398776448f, 0.6191964272732f);
    glVertex2f(0.6774351759836f, 0.6201444939232f);
    glVertex2f(0.6490569886618f, 0.6126237729015f);
    glVertex2f(0.6808733421646f, 0.6288545719816f);
    glVertex2f(0.6948880534705f, 0.6293550973854f);
    glVertex2f(0.7099480205277f, 0.6189818195876f);
    glVertex2f(0.7129029133858f, 0.6083262968569f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.7108314890279f, 0.5998008251194f);
    glVertex2f(0.7194474003241f, 0.5918457580887f);
    glVertex2f(0.7262075051177f, 0.5770331755262f);
    glVertex2f(0.7283393387585f, 0.5632263198199f);
    glVertex2f(0.725794378838f, 0.5249106265748f);
    glVertex2f(0.7174591342083f, 0.5747466694931f);
    glVertex2f(0.7108314890279f, 0.5998008251194f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.7124822268336f, 0.6007105930236f);
    glVertex2f(0.7274018449657f, 0.5996449060141f);
    glVertex2f(0.74f, 0.59f);
    glVertex2f(0.755f, 0.565f);
    glVertex2f(0.7389721610681f, 0.6009389545256f);
    glVertex2f(0.7389721610681f, 0.6009389545256f);
    glVertex2f(0.7265645194583f, 0.6047449795593f);
    glVertex2f(0.7124822268336f, 0.6007105930236f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.7130967569122f, 0.6036260893491f);
    glVertex2f(0.7159419221903f, 0.6190704115193f);
    glVertex2f(0.7254563784151f, 0.6292026895769f);
    glVertex2f(0.7384306369035f, 0.6295733826766f);
    glVertex2f(0.767250668156f, 0.6112890858998f);
    glVertex2f(0.7379363794372f, 0.6212945701173f);
    glVertex2f(0.7261977646144f, 0.6177112034872f);
    glVertex2f(0.7130967569122f, 0.6036260893491f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f);
    glVertex2f(0.7121962625857f, 0.6085557391297f);
    glVertex2f(0.7071001927891f, 0.6359601981576f);
    glVertex2f(0.7080608116955f, 0.6470082241379f);
    glVertex2f(0.7161577245271f, 0.6663508492359f);
    glVertex2f(0.7161577245271f, 0.6663508492359f);
    glVertex2f(0.7316018360394f, 0.6780463899927f);
    glVertex2f(0.7154829817912f, 0.6612527930085f);
    glVertex2f(0.7123341823566f, 0.645658738666f);
    glVertex2f(0.7142834391494f, 0.6308143984746f);
    glVertex2f(0.7121962625857f, 0.6085557391297f);
    glEnd();
}
//tree4
void tree4w(){

    glBegin(GL_POLYGON);
    glColor3f(0.627f, 0.322f, 0.176f); // Medium Yellowish Brown
    glVertex2f(-0.265f, 0.4f);
    glVertex2f(-0.235f, 0.56f);
    glVertex2f(-0.245f, 0.4f);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.396f, 0.263f, 0.129f); // Tree wood color
    glVertex2f(-0.2581f, 0.43184f);
    glVertex2f(-0.243f, 0.43176f);
    glVertex2f(-0.253f, 0.46376f);
    glVertex2f(-0.241f, 0.46384f);
    glVertex2f(-0.247f, 0.49568f);
    glVertex2f(-0.239f, 0.49576f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f); // Leaves
    glVertex2f(-0.235f, 0.56f);
    glVertex2f(-0.247186f, 0.55421f);
    glVertex2f(-0.254615f, 0.54807f);
    glVertex2f(-0.261037f, 0.52398f);
    glVertex2f(-0.26f, 0.5f);
    glVertex2f(-0.253376f, 0.53095f);
    glVertex2f(-0.245747f, 0.55021f);
    glVertex2f(-0.23885f, 0.55903f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f); // Leaves
    glVertex2f(-0.235f, 0.56f);
    glVertex2f(-0.248214f, 0.56377f);
    glVertex2f(-0.264208f, 0.56259f);
    glVertex2f(-0.263644f, 0.5588f);
    glVertex2f(-0.274149f, 0.5592f);
    glVertex2f(-0.27859f, 0.54933f);
    glVertex2f(-0.29f, 0.532f);
    glVertex2f(-0.273169f, 0.55129f);
    glVertex2f(-0.258551f, 0.55923f);
    glVertex2f(-0.243268f, 0.56f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f); // Leaves
    glVertex2f(-0.235041f, 0.561575f);
    glVertex2f(-0.237689f, 0.570816f);
    glVertex2f(-0.250128f, 0.575357f);
    glVertex2f(-0.266052f, 0.576116f);
    glVertex2f(-0.288754f, 0.570099f);
    glVertex2f(-0.263301f, 0.583084f);
    glVertex2f(-0.252089f, 0.583484f);
    glVertex2f(-0.235041f, 0.575185f);
    glVertex2f(-0.238478f, 0.566661f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f); // Leaves
    glVertex2f(-0.234334f, 0.55984f);
    glVertex2f(-0.232442f, 0.553476f);
    glVertex2f(-0.226834f, 0.541626f);
    glVertex2f(-0.225328f, 0.530581f);
    glVertex2f(-0.228564f, 0.499928f);
    glVertex2f(-0.235041f, 0.539797f);
    glVertex2f(-0.234334f, 0.55984f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f); // Leaves
    glVertex2f(-0.232984f, 0.560568f);
    glVertex2f(-0.226078f, 0.559716f);
    glVertex2f(-0.205f, 0.552f);
    glVertex2f(-0.19f, 0.532f);
    glVertex2f(-0.206822f, 0.560751f);
    glVertex2f(-0.232984f, 0.560568f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f); // Leaves
    glVertex2f(-0.232722f, 0.566844f);
    glVertex2f(-0.230246f, 0.575256f);
    glVertex2f(-0.224435f, 0.583362f);
    glVertex2f(-0.217255f, 0.583659f);
    glVertex2f(-0.194199f, 0.569031f);
    glVertex2f(-0.217651f, 0.577035f);
    glVertex2f(-0.226842f, 0.574169f);
    glVertex2f(-0.232722f, 0.566844f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.133f, 0.545f, 0.133f); // Leaves
    glVertex2f(-0.232804f, 0.574845f);
    glVertex2f(-0.23732f, 0.588768f);
    glVertex2f(-0.237551f, 0.597606f);
    glVertex2f(-0.235074f, 0.613081f);
    glVertex2f(-0.235074f, 0.613081f);
    glVertex2f(-0.223478f, 0.622437f);
    glVertex2f(-0.231483f, 0.609326f);
    glVertex2f(-0.232133f, 0.597326f);
    glVertex2f(-0.230573f, 0.584652f);
    glVertex2f(-0.232804f, 0.574845f);
    glEnd();
}
void cactus1w(){
    glLineWidth(1.5);
 glBegin(GL_LINES);
glColor3f(0.72f, 0.53f, 0.04f);   // Deep Dark Golden
    glVertex2f(-0.8640067990779, 0.1099690327394);
    glVertex2f(-0.8322436919226, 0.1099690327394);

    glVertex2f(-0.8645163676419, 0.129842206735);
    glVertex2f(-0.835, 0.13018);

    glVertex2f(-0.8641324327807, 0.1449741877118);
    glVertex2f(-0.8324123832857, 0.1450537863303);

    glVertex2f(-0.8639150386415, 0.1616276367663);
    glVertex2f(-0.8316561964094, 0.159859129382);

    glVertex2f(-0.8632568479766, 0.1803159743512);
    glVertex2f(-0.8323725839764, 0.1779280157945);

glVertex2f(-0.8630180521209, 0.1987828538565);
glVertex2f(-0.8315765977908, 0.2010116151761);

glVertex2f(-0.86, 0.215);
glVertex2f(-0.8357371697401, 0.2119101426486);

glVertex2f(-0.8890008631902, 0.1948944748439);
glVertex2f(-0.868561632765, 0.1959494028659);

glVertex2f(-0.8884733991793, 0.176301368457);
glVertex2f(-0.8679023027513, 0.1810485445558);

glVertex2f(-0.8775285209515, 0.1479501778671);
glVertex2f(-0.8650012506909, 0.1765651004625);

glVertex2f(-0.8243865218459, 0.17115859435);
glVertex2f(-0.8069802094837, 0.1497963019056);

glVertex2f(-0.83, 0.15);
glVertex2f(-0.8162108296758, 0.1281702774556);

    glEnd();


glBegin(GL_POLYGON);
glColor3f(0.31f, 0.47f, 0.26f);   // Dusty cactus green
    glVertex2f(-0.86, 0.1);
    glVertex2f(-0.86, 0.2);
    glVertex2f(-0.835, 0.2);
    glVertex2f(-0.835, 0.1);
    glEnd();

glBegin(GL_POLYGON);
glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(-0.86, 0.2);
    glVertex2f(-0.8586451881332, 0.2115853860683);
    glVertex2f(-0.8546707918985, 0.2207437773916);
    glVertex2f(-0.8465491995929, 0.2238541744448);
    glVertex2f(-0.8384531080854, 0.2197561867574);
    glVertex2f(-0.8357371697401, 0.2119101426486);
    glVertex2f(-0.835, 0.2);
    glEnd();

    glBegin(GL_POLYGON);
glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(-0.8349147798412, 0.1395397148783);
    glVertex2f(-0.8266639206303, 0.1472311938037);
    glVertex2f(-0.8238670192029, 0.1649915178678);
    glVertex2f(-0.8204496695599, 0.1777606347747);
    glVertex2f(-0.8139773175361, 0.1817912954646);
    glVertex2f(-0.8064457596049, 0.1768363231415);
    glVertex2f(-0.8083442162808, 0.1602367854412);
    glVertex2f(-0.8114007319281, 0.1417551190937);
    glVertex2f(-0.82, 0.13);
    glVertex2f(-0.835, 0.1157);
    glEnd();

    glBegin(GL_POLYGON);
glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(-0.8603391801784, 0.1729816897545);
    glVertex2f(-0.86910626034, 0.175124753794);
    glVertex2f(-0.8703131090094, 0.1901945867232);
    glVertex2f(-0.8718933706723, 0.2038250667196);
    glVertex2f(-0.879597542849, 0.2061107590196);
    glVertex2f(-0.8860559486523, 0.1994777542428);
    glVertex2f(-0.8864455966595, 0.1807746498981);
    glVertex2f(-0.8821594685805, 0.1661628496288);
    glVertex2f(-0.8780681645051, 0.1538889374026);
    glVertex2f(-0.86, 0.1458);
    glEnd();


}
//cactus2
void cactus2w(){
    glLineWidth(1.5);
    glBegin(GL_LINES);
    glColor3f(0.72f, 0.53f, 0.04f);   // Deep Dark Golden
    glVertex2f(-0.3840067990779, 0.1099690327394);
    glVertex2f(-0.3522436919226, 0.1099690327394);

    glVertex2f(-0.3845163676419, 0.129842206735);
    glVertex2f(-0.355, 0.13018);

    glVertex2f(-0.3841324327807, 0.1449741877118);
    glVertex2f(-0.3524123832857, 0.1450537863303);

    glVertex2f(-0.3839150386415, 0.1616276367663);
    glVertex2f(-0.3516561964094, 0.159859129382);

    glVertex2f(-0.3832568479766, 0.1803159743512);
    glVertex2f(-0.3523725839764, 0.1779280157945);

    glVertex2f(-0.3830180521209, 0.1987828538565);
    glVertex2f(-0.3515765977908, 0.2010116151761);

    glVertex2f(-0.38, 0.215);
    glVertex2f(-0.3557371697401, 0.2119101426486);

    glVertex2f(-0.4090008631902, 0.1948944748439);
    glVertex2f(-0.388561632765, 0.1959494028659);

    glVertex2f(-0.4084733991793, 0.176301368457);
    glVertex2f(-0.3879023027513, 0.1810485445558);

    glVertex2f(-0.3975285209515, 0.1479501778671);
    glVertex2f(-0.3850012506909, 0.1765651004625);

    glVertex2f(-0.3443865218459, 0.17115859435);
    glVertex2f(-0.3269802094837, 0.1497963019056);

    glVertex2f(-0.35, 0.15);
    glVertex2f(-0.3362108296758, 0.1281702774556);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.31f, 0.47f, 0.26f);   // Dusty cactus green
    glVertex2f(-0.38, 0.1);
    glVertex2f(-0.38, 0.2);
    glVertex2f(-0.355, 0.2);
    glVertex2f(-0.355, 0.1);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(-0.38, 0.2);
    glVertex2f(-0.3786451881332, 0.2115853860683);
    glVertex2f(-0.3746707918985, 0.2207437773916);
    glVertex2f(-0.3665491995929, 0.2238541744448);
    glVertex2f(-0.3584531080854, 0.2197561867574);
    glVertex2f(-0.3557371697401, 0.2119101426486);
    glVertex2f(-0.355, 0.2);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(-0.3549147798412, 0.1395397148783);
    glVertex2f(-0.3466639206303, 0.1472311938037);
    glVertex2f(-0.3438670192029, 0.1649915178678);
    glVertex2f(-0.3404496695599, 0.1777606347747);
    glVertex2f(-0.3339773175361, 0.1817912954646);
    glVertex2f(-0.3264457596049, 0.1768363231415);
    glVertex2f(-0.3283442162808, 0.1602367854412);
    glVertex2f(-0.3314007319281, 0.1417551190937);
    glVertex2f(-0.34, 0.13);
    glVertex2f(-0.355, 0.1157);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(-0.3803391801784, 0.1729816897545);
    glVertex2f(-0.38910626034, 0.175124753794);
    glVertex2f(-0.3903131090094, 0.1901945867232);
    glVertex2f(-0.3918933706723, 0.2038250667196);
    glVertex2f(-0.399597542849, 0.2061107590196);
    glVertex2f(-0.4060559486523, 0.1994777542428);
    glVertex2f(-0.4064455966595, 0.1807746498981);
    glVertex2f(-0.4021594685805, 0.1661628496288);
    glVertex2f(-0.3980681645051, 0.1538889374026);
    glVertex2f(-0.38, 0.1458);
    glEnd();
}
void cactus3w(){
    glLineWidth(1.5);
    glBegin(GL_LINES);
    glColor3f(0.72f, 0.53f, 0.04f);   // Deep Dark Golden
    glVertex2f(0.0959932009221, 0.1099690327394);
    glVertex2f(0.1277563080774, 0.1099690327394);

    glVertex2f(0.0954836323581, 0.129842206735);
    glVertex2f(0.125, 0.13018);

    glVertex2f(0.0958675672193, 0.1449741877118);
    glVertex2f(0.1275876167143, 0.1450537863303);

    glVertex2f(0.0960849613585, 0.1616276367663);
    glVertex2f(0.1283438035906, 0.159859129382);

    glVertex2f(0.0967431520234, 0.1803159743512);
    glVertex2f(0.1276074160236, 0.1779280157945);

    glVertex2f(0.0969819478791, 0.1987828538565);
    glVertex2f(0.1284234022092, 0.2010116151761);

    glVertex2f(0.1, 0.215);
    glVertex2f(0.1242628302599, 0.2119101426486);

    glVertex2f(0.0710001368098, 0.1948944748439);
    glVertex2f(0.091438367235, 0.1959494028659);

    glVertex2f(0.0715266008207, 0.176301368457);
    glVertex2f(0.0920976972487, 0.1810485445558);

    glVertex2f(0.0824714790485, 0.1479501778671);
    glVertex2f(0.0954987493091, 0.1765651004625);

    glVertex2f(0.1356134781541, 0.17115859435);
    glVertex2f(0.1530197905163, 0.1497963019056);

    glVertex2f(0.13, 0.15);
    glVertex2f(0.1437891703242, 0.1281702774556);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.31f, 0.47f, 0.26f);   // Dusty cactus green
    glVertex2f(0.1, 0.1);
    glVertex2f(0.1, 0.2);
    glVertex2f(0.125, 0.2);
    glVertex2f(0.125, 0.1);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(0.1, 0.2);
    glVertex2f(0.1013548118668, 0.2115853860683);
    glVertex2f(0.1053292081015, 0.2207437773916);
    glVertex2f(0.1134508004071, 0.2238541744448);
    glVertex2f(0.1215468919146, 0.2197561867574);
    glVertex2f(0.1242628302599, 0.2119101426486);
    glVertex2f(0.125, 0.2);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(0.1250852201588, 0.1395397148783);
    glVertex2f(0.1333360793697, 0.1472311938037);
    glVertex2f(0.1361329807971, 0.1649915178678);
    glVertex2f(0.1395503304401, 0.1777606347747);
    glVertex2f(0.1460226824639, 0.1817912954646);
    glVertex2f(0.1535542403951, 0.1768363231415);
    glVertex2f(0.1516557837192, 0.1602367854412);
    glVertex2f(0.1485992680719, 0.1417551190937);
    glVertex2f(0.14, 0.13);
    glVertex2f(0.125, 0.1157);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(0.0996608198216, 0.1729816897545);
    glVertex2f(0.09089373966, 0.175124753794);
    glVertex2f(0.0896868909906, 0.1901945867232);
    glVertex2f(0.0881066293277, 0.2038250667196);
    glVertex2f(0.080402457151, 0.2061107590196);
    glVertex2f(0.0739440513477, 0.1994777542428);
    glVertex2f(0.0735544033405, 0.1807746498981);
    glVertex2f(0.0778405314195, 0.1661628496288);
    glVertex2f(0.0819318354949, 0.1538889374026);
    glVertex2f(0.1, 0.1458);
    glEnd();
}
void cactus4w(){
    glLineWidth(1.5);
    glBegin(GL_LINES);
    glColor3f(0.72f, 0.53f, 0.04f);   // Deep Dark Golden
    glVertex2f(-0.0840067990779, 0.1099690327394);
    glVertex2f(-0.0522436919226, 0.1099690327394);

    glVertex2f(-0.0845163676419, 0.129842206735);
    glVertex2f(-0.055, 0.13018);

    glVertex2f(-0.0841324327807, 0.1449741877118);
    glVertex2f(-0.0524123832857, 0.1450537863303);

    glVertex2f(-0.0839150386415, 0.1616276367663);
    glVertex2f(-0.0516561964094, 0.159859129382);

    glVertex2f(-0.0832568479766, 0.1803159743512);
    glVertex2f(-0.0523725839764, 0.1779280157945);

    glVertex2f(-0.0830180521209, 0.1987828538565);
    glVertex2f(-0.0515765977908, 0.2010116151761);

    glVertex2f(-0.08, 0.215);
    glVertex2f(-0.0557371697401, 0.2119101426486);

    glVertex2f(-0.1090008631902, 0.1948944748439);
    glVertex2f(-0.088561632765, 0.1959494028659);

    glVertex2f(-0.1084733991793, 0.176301368457);
    glVertex2f(-0.0879023027513, 0.1810485445558);

    glVertex2f(-0.0975285209515, 0.1479501778671);
    glVertex2f(-0.0850012506909, 0.1765651004625);

    glVertex2f(-0.0443865218459, 0.17115859435);
    glVertex2f(-0.0269802094837, 0.1497963019056);

    glVertex2f(-0.05, 0.15);
    glVertex2f(-0.0362108296758, 0.1281702774556);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.31f, 0.47f, 0.26f);   // Dusty cactus green
    glVertex2f(-0.08, 0.1);
    glVertex2f(-0.08, 0.2);
    glVertex2f(-0.055, 0.2);
    glVertex2f(-0.055, 0.1);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(-0.08, 0.2);
    glVertex2f(-0.0786451881332, 0.2115853860683);
    glVertex2f(-0.0746707918985, 0.2207437773916);
    glVertex2f(-0.0665491995929, 0.2238541744448);
    glVertex2f(-0.0584531080854, 0.2197561867574);
    glVertex2f(-0.0557371697401, 0.2119101426486);
    glVertex2f(-0.055, 0.2);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(-0.0549147798412, 0.1395397148783);
    glVertex2f(-0.0466639206303, 0.1472311938037);
    glVertex2f(-0.0438670192029, 0.1649915178678);
    glVertex2f(-0.0404496695599, 0.1777606347747);
    glVertex2f(-0.0339773175361, 0.1817912954646);
    glVertex2f(-0.0264457596049, 0.1768363231415);
    glVertex2f(-0.0283442162808, 0.1602367854412);
    glVertex2f(-0.0314007319281, 0.1417551190937);
    glVertex2f(-0.04, 0.13);
    glVertex2f(-0.055, 0.1157);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(-0.0803391801784, 0.1729816897545);
    glVertex2f(-0.08910626034, 0.175124753794);
    glVertex2f(-0.0903131090094, 0.1901945867232);
    glVertex2f(-0.0918933706723, 0.2038250667196);
    glVertex2f(-0.099597542849, 0.2061107590196);
    glVertex2f(-0.1060559486523, 0.1994777542428);
    glVertex2f(-0.1064455966595, 0.1807746498981);
    glVertex2f(-0.1021594685805, 0.1661628496288);
    glVertex2f(-0.0980681645051, 0.1538889374026);
    glVertex2f(-0.08, 0.1458);
    glEnd();
}
void cactus5w(){
    glLineWidth(1.5);
    glBegin(GL_LINES);
    glColor3f(0.72f, 0.53f, 0.04f);   // Deep Dark Golden
    glVertex2f(0.4159932009221, 0.1099690327394);
    glVertex2f(0.4477563080774, 0.1099690327394);

    glVertex2f(0.4154836323581, 0.129842206735);
    glVertex2f(0.445, 0.13018);

    glVertex2f(0.4158675672193, 0.1449741877118);
    glVertex2f(0.4475876167143, 0.1450537863303);

    glVertex2f(0.4160849613585, 0.1616276367663);
    glVertex2f(0.4483438035906, 0.159859129382);

    glVertex2f(0.4167431520234, 0.1803159743512);
    glVertex2f(0.4476074160236, 0.1779280157945);

    glVertex2f(0.4169819478791, 0.1987828538565);
    glVertex2f(0.4487034022092, 0.2010116151761);

    glVertex2f(0.42, 0.215);
    glVertex2f(0.4442628302599, 0.2119101426486);

    glVertex2f(0.3919991368098, 0.1948944748439);
    glVertex2f(0.411438367235, 0.1959494028659);

    glVertex2f(0.3915266008207, 0.176301368457);
    glVertex2f(0.4120976972487, 0.1810485445558);

    glVertex2f(0.4024714790485, 0.1479501778671);
    glVertex2f(0.4152787493091, 0.1765651004625);

    glVertex2f(0.4556134781541, 0.17115859435);
    glVertex2f(0.4730197905163, 0.1497963019056);

    glVertex2f(0.45, 0.15);
    glVertex2f(0.4637891703242, 0.1281702774556);

    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.31f, 0.47f, 0.26f);   // Dusty cactus green
    glVertex2f(0.42, 0.1);
    glVertex2f(0.42, 0.2);
    glVertex2f(0.445, 0.2);
    glVertex2f(0.445, 0.1);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(0.42, 0.2);
    glVertex2f(0.4213548118668, 0.2115853860683);
    glVertex2f(0.4253292081015, 0.2207437773916);
    glVertex2f(0.4334508004071, 0.2238541744448);
    glVertex2f(0.4415468919146, 0.2197561867574);
    glVertex2f(0.4442628302599, 0.2119101426486);
    glVertex2f(0.445, 0.2);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(0.4450852201588, 0.1395397148783);
    glVertex2f(0.4533360793697, 0.1472311938037);
    glVertex2f(0.4561329807971, 0.1649915178678);
    glVertex2f(0.4595503304401, 0.1777606347747);
    glVertex2f(0.4660226824639, 0.1817912954646);
    glVertex2f(0.4738342403951, 0.1768363231415);
    glVertex2f(0.4719357837192, 0.1602367854412);
    glVertex2f(0.4685992680719, 0.1417551190937);
    glVertex2f(0.46, 0.13);
    glVertex2f(0.445, 0.1157);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(0.4196608198216, 0.1729816897545);
    glVertex2f(0.41089373966, 0.175124753794);
    glVertex2f(0.4096868909906, 0.1901945867232);
    glVertex2f(0.4081066293277, 0.2038250667196);
    glVertex2f(0.400402457151, 0.2061107590196);
    glVertex2f(0.3939440513477, 0.1994777542428);
    glVertex2f(0.3935544033405, 0.1807746498981);
    glVertex2f(0.3978405314195, 0.1661628496288);
    glVertex2f(0.4019318354949, 0.1538889374026);
    glVertex2f(0.42, 0.1458);
    glEnd();
}
void cactus6w(){
    glLineWidth(1.5);
    glBegin(GL_LINES);
    glColor3f(0.72f, 0.53f, 0.04f);   // Deep Dark Golden
    glVertex2f(0.7959932009221, 0.1099690327394);
    glVertex2f(0.8277563080774, 0.1099690327394);

    glVertex2f(0.7954836323581, 0.129842206735);
    glVertex2f(0.825, 0.13018);

    glVertex2f(0.7958675672193, 0.1449741877118);
    glVertex2f(0.8275876167143, 0.1450537863303);

    glVertex2f(0.7960849613585, 0.1616276367663);
    glVertex2f(0.8283438035906, 0.159859129382);

    glVertex2f(0.7967431520234, 0.1803159743512);
    glVertex2f(0.8272874160236, 0.1779280157945);

    glVertex2f(0.7969819478791, 0.1987828538565);
    glVertex2f(0.8280834022092, 0.2010116151761);

    glVertex2f(0.8, 0.215);
    glVertex2f(0.8242628302599, 0.2119101426486);

    glVertex2f(0.7709991368098, 0.1948944748439);
    glVertex2f(0.791438367235, 0.1959494028659);

    glVertex2f(0.7715266008207, 0.176301368457);
    glVertex2f(0.7920976972487, 0.1810485445558);

    glVertex2f(0.7824714790485, 0.1479501778671);
    glVertex2f(0.7959987493091, 0.1765651004625);

    glVertex2f(0.8356134781541, 0.17115859435);
    glVertex2f(0.8530197905163, 0.1497963019056);

    glVertex2f(0.83, 0.15);
    glVertex2f(0.8442108296758, 0.1281702774556);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.31f, 0.47f, 0.26f);   // Dusty cactus green
    glVertex2f(0.8, 0.1);
    glVertex2f(0.8, 0.2);
    glVertex2f(0.825, 0.2);
    glVertex2f(0.825, 0.1);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(0.8, 0.2);
    glVertex2f(0.8013548118668, 0.2115853860683);
    glVertex2f(0.8053292081015, 0.2207437773916);
    glVertex2f(0.8134508004071, 0.2238541744448);
    glVertex2f(0.8215468919146, 0.2197561867574);
    glVertex2f(0.8242628302599, 0.2119101426486);
    glVertex2f(0.825, 0.2);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(0.8250852201588, 0.1395397148783);
    glVertex2f(0.8333360793697, 0.1472311938037);
    glVertex2f(0.8361329807971, 0.1649915178678);
    glVertex2f(0.8395503304401, 0.1777606347747);
    glVertex2f(0.8460226824639, 0.1817912954646);
    glVertex2f(0.8535542403951, 0.1768363231415);
    glVertex2f(0.8516557837192, 0.1602367854412);
    glVertex2f(0.8485992680719, 0.1417551190937);
    glVertex2f(0.84, 0.13);
    glVertex2f(0.825, 0.1157);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.52f, 0.31f);   // Lighter cactus green
    glVertex2f(0.7996608198216, 0.1729816897545);
    glVertex2f(0.79089373966, 0.175124753794);
    glVertex2f(0.7896868909906, 0.1901945867232);
    glVertex2f(0.7881066293277, 0.2038250667196);
    glVertex2f(0.780402457151, 0.2061107590196);
    glVertex2f(0.7739440513477, 0.1994777542428);
    glVertex2f(0.7735544033405, 0.1807746498981);
    glVertex2f(0.7778405314195, 0.1661628496288);
    glVertex2f(0.7819318354949, 0.1538889374026);
    glVertex2f(0.8, 0.1458);
    glEnd();
}
//lamppost1
void lamppost1w(){
glBegin(GL_POLYGON);
	glColor3f(0.251f, 0.251f, 0.251f);
	glVertex2f(-0.606f, 0.1f);
	glVertex2f(-0.594f, 0.1f);
	glVertex2f(-0.594f, 0.142f);
	glVertex2f(-0.606f, 0.142f);
	glEnd();
	glBegin(GL_POLYGON);
	glColor3f(0.663f, 0.663f, 0.663f);
	glVertex2f(-0.605f, 0.142f);
	glVertex2f(-0.595f, 0.142f);
	glVertex2f(-0.595f, 0.206f);
	glVertex2f(-0.605f, 0.206f);
	glEnd();
	glBegin(GL_POLYGON);
	glColor3f(0.663f, 0.663f, 0.663f);
	glVertex2f(-0.595f, 0.206f);
	glVertex2f(-0.605f, 0.206f);
	glVertex2f(-0.64f, 0.215f);
	glVertex2f(-0.64f, 0.225f);
	glEnd();
	glBegin(GL_POLYGON);
	glColor3f(1.0f, 1.0f, 0.0f);
	glVertex2f(-0.64f, 0.215f);
	glVertex2f(-0.64f, 0.21f);
	glVertex2f(-0.632f, 0.21f);
	glVertex2f(-0.632f, 0.213f);
	glEnd();
}
// lamppost2
void lamppost2w(){

glBegin(GL_POLYGON);
glColor3f(0.251f, 0.251f, 0.251f);
glVertex2f(-0.206f, 0.1f);
glVertex2f(-0.194f, 0.1f);
glVertex2f(-0.194f, 0.142f);
glVertex2f(-0.206f, 0.142f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(-0.205f, 0.142f);
glVertex2f(-0.195f, 0.142f);
glVertex2f(-0.195f, 0.206f);
glVertex2f(-0.205f, 0.206f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(-0.195f, 0.206f);
glVertex2f(-0.205f, 0.206f);
glVertex2f(-0.24f, 0.215f);
glVertex2f(-0.24f, 0.225f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 0.0f);
glVertex2f(-0.24f, 0.215f);
glVertex2f(-0.24f, 0.21f);
glVertex2f(-0.232f, 0.21f);
glVertex2f(-0.232f, 0.213f);
glEnd();
}
// lamppost3
void lamppost3w(){
glBegin(GL_POLYGON);
glColor3f(0.251f, 0.251f, 0.251f);
glVertex2f(0.194f, 0.1f);
glVertex2f(0.206f, 0.1f);
glVertex2f(0.206f, 0.142f);
glVertex2f(0.194f, 0.142f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(0.195f, 0.142f);
glVertex2f(0.205f, 0.142f);
glVertex2f(0.205f, 0.206f);
glVertex2f(0.195f, 0.206f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(0.205f, 0.206f);
glVertex2f(0.195f, 0.206f);
glVertex2f(0.16f, 0.215f);
glVertex2f(0.16f, 0.225f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 0.0f);
glVertex2f(0.16f, 0.215f);
glVertex2f(0.16f, 0.21f);
glVertex2f(0.168f, 0.21f);
glVertex2f(0.168f, 0.213f);
glEnd();
}
// lamppost4
void lamppost4w(){

glBegin(GL_POLYGON);
glColor3f(0.251f, 0.251f, 0.251f);
glVertex2f(0.594f, 0.1f);
glVertex2f(0.606f, 0.1f);
glVertex2f(0.606f, 0.142f);
glVertex2f(0.594f, 0.142f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(0.595f, 0.142f);
glVertex2f(0.605f, 0.142f);
glVertex2f(0.605f, 0.206f);
glVertex2f(0.595f, 0.206f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(0.605f, 0.206f);
glVertex2f(0.595f, 0.206f);
glVertex2f(0.56f, 0.215f);
glVertex2f(0.56f, 0.225f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 0.0f);
glVertex2f(0.56f, 0.215f);
glVertex2f(0.56f, 0.21f);
glVertex2f(0.568f, 0.21f);
glVertex2f(0.568f, 0.213f);
glEnd();
}
// lamppost5
void lamppost5w(){

glBegin(GL_POLYGON);
glColor3f(0.251f, 0.251f, 0.251f);
glVertex2f(-0.808f, -0.28f);
glVertex2f(-0.792f, -0.28f);
glVertex2f(-0.792f, -0.232f);
glVertex2f(-0.808f, -0.232f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(-0.805f, -0.232f);
glVertex2f(-0.795f, -0.232f);
glVertex2f(-0.795f, -0.166f);
glVertex2f(-0.805f, -0.165f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(-0.805f, -0.165f);
glVertex2f(-0.795f, -0.166f);
glVertex2f(-0.759f, -0.145f);
glVertex2f(-0.759f, -0.135f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 0.0f);
glVertex2f(-0.759f, -0.145f);
glVertex2f(-0.759f, -0.1505f);
glVertex2f(-0.766f, -0.153f);
glVertex2f(-0.766f, -0.149f);
glEnd();
}
// lamppost6
void lamppost6w(){

glBegin(GL_POLYGON);
glColor3f(0.251f, 0.251f, 0.251f);
glVertex2f(-0.408f, -0.28f);
glVertex2f(-0.392f, -0.28f);
glVertex2f(-0.392f, -0.232f);
glVertex2f(-0.408f, -0.232f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(-0.405f, -0.232f);
glVertex2f(-0.395f, -0.232f);
glVertex2f(-0.395f, -0.166f);
glVertex2f(-0.405f, -0.165f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(-0.405f, -0.165f);
glVertex2f(-0.395f, -0.166f);
glVertex2f(-0.359f, -0.145f);
glVertex2f(-0.359f, -0.135f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 0.0f);
glVertex2f(-0.359f, -0.145f);
glVertex2f(-0.359f, -0.1505f);
glVertex2f(-0.366f, -0.153f);
glVertex2f(-0.366f, -0.149f);
glEnd();
}
// lamppost7
void lamppost7w(){

glBegin(GL_POLYGON);
glColor3f(0.251f, 0.251f, 0.251f);
glVertex2f(-0.008f, -0.28f);
glVertex2f(0.008f, -0.28f);
glVertex2f(0.008f, -0.232f);
glVertex2f(-0.008f, -0.232f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(-0.005f, -0.232f);
glVertex2f(0.005f, -0.232f);
glVertex2f(0.005f, -0.166f);
glVertex2f(-0.005f, -0.165f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(-0.005f, -0.165f);
glVertex2f(0.005f, -0.166f);
glVertex2f(0.041f, -0.145f);
glVertex2f(0.041f, -0.135f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 0.0f);
glVertex2f(0.041f, -0.145f);
glVertex2f(0.041f, -0.1505f);
glVertex2f(0.034f, -0.153f);
glVertex2f(0.034f, -0.149f);
glEnd();
}
// lamppost8
void lamppost8w(){

glBegin(GL_POLYGON);
glColor3f(0.251f, 0.251f, 0.251f);
glVertex2f(0.392f, -0.28f);
glVertex2f(0.408f, -0.28f);
glVertex2f(0.408f, -0.232f);
glVertex2f(0.392f, -0.232f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(0.395f, -0.232f);
glVertex2f(0.405f, -0.232f);
glVertex2f(0.405f, -0.166f);
glVertex2f(0.395f, -0.165f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(0.395f, -0.165f);
glVertex2f(0.405f, -0.166f);
glVertex2f(0.441f, -0.145f);
glVertex2f(0.441f, -0.135f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 0.0f);
glVertex2f(0.441f, -0.145f);
glVertex2f(0.441f, -0.1505f);
glVertex2f(0.434f, -0.153f);
glVertex2f(0.434f, -0.149f);
glEnd();
}
// lamppost9
void lamppost9w(){

glBegin(GL_POLYGON);
glColor3f(0.251f, 0.251f, 0.251f);
glVertex2f(0.792f, -0.28f);
glVertex2f(0.808f, -0.28f);
glVertex2f(0.808f, -0.232f);
glVertex2f(0.792f, -0.232f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(0.795f, -0.232f);
glVertex2f(0.805f, -0.232f);
glVertex2f(0.805f, -0.166f);
glVertex2f(0.795f, -0.165f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.663f, 0.663f, 0.663f);
glVertex2f(0.795f, -0.165f);
glVertex2f(0.805f, -0.166f);
glVertex2f(0.841f, -0.145f);
glVertex2f(0.841f, -0.135f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 0.0f);
glVertex2f(0.841f, -0.145f);
glVertex2f(0.841f, -0.1505f);
glVertex2f(0.834f, -0.153f);
glVertex2f(0.834f, -0.149f);
glEnd();
}
	//pyramid1
void pyramid1w(){

	glBegin(GL_POLYGON);
	glColor3f(0.824f, 0.706f, 0.314f);
	glVertex2f(-0.2f, 0.4f);
	glVertex2f(0.0f, 0.7f);
	glVertex2f(0.2f, 0.4f);
	glEnd();

	glLineWidth(2.5);
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.024f, 0.664f);
    glVertex2f(0.0240229733775f, 0.6639655399337f);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.0506473155f, 0.624029026f);
    glVertex2f(0.05071794f, 0.623923f);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.07733f, 0.583997f);
    glVertex2f(0.07734f, 0.5839855f);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.104f, 0.544f);
    glVertex2f(0.104f, 0.544f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.104f, 0.544f);
    glVertex2f(0.104f, 0.544f);
    glEnd();
        glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.1306f, 0.5039f);
    glVertex2f(0.1306f, 0.5040f);
    glEnd();
        glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.1573f, 0.4639f);
    glVertex2f(0.1573f, 0.4639f);
    glEnd();
        glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.184f, 0.424f);
    glVertex2f(0.184f, 0.424f);
    glEnd();
    //potrait lines
        glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(0.0f, 0.7f);
    glVertex2f(0.0f, 0.6639f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.0199f, 0.66399f);
    glVertex2f(-0.0199f, 0.62405);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(0.02f, 0.664f);
    glVertex2f(0.020044f, 0.6239f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.0399f, 0.6240f);
    glVertex2f(-0.04008f, 0.58399f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(0.0f, 0.6239f);
    glVertex2f(0.0f, 0.5839f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(0.03995f, 0.6239f);
    glVertex2f(0.040108f, 0.5839f);
    glEnd();

 glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.06f,0.584f);
    glVertex2f(-0.05998f, 0.544f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.02f,0.584f);
    glVertex2f(-0.02003f, 0.544f);
    glEnd();
     glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(0.02f,0.584f);
    glVertex2f(0.01990f, 0.544f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(0.0599f,0.5839f);
    glVertex2f(0.06000588f, 0.544f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.0799f,0.544f);
    glVertex2f(-0.08008f, 0.5039f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.04018f,0.544f);
    glVertex2f(-0.03986f, 0.50400f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
    glVertex2f(0.0f, 0.5040f);
	glVertex2f(0.0f,0.544f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
    glVertex2f(0.04002f, 0.544f);
	glVertex2f(0.03999f,0.504009f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
    glVertex2f(0.08f, 0.544f);
	glVertex2f(0.0799f,0.5040f);
    glEnd();
        glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
	glVertex2f(-0.10511f,0.50406f);
    glVertex2f(-0.10504f, 0.4639f);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
    glVertex2f(-0.0598f, 0.5040f);
	glVertex2f(-0.06008f,0.4639f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
    glVertex2f(-0.0201f, 0.5040f);
	glVertex2f(-0.0201f,0.4639f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
    glVertex2f(0.02f, 0.504f);
	glVertex2f(0.0201f,0.4639f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
    glVertex2f(0.06f, 0.504f);
	glVertex2f(0.0599f,0.4639f);
    glEnd();
    glBegin(GL_LINES);
    glColor3f(0.724f, 0.606f, 0.214f);
    glVertex2f(0.1049f, 0.5040f);
	glVertex2f(0.1051f,0.4639f);
    glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.1310f, 0.4639f);
glVertex2f(-0.1310f, 0.4240f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.0820f, 0.4639f);
glVertex2f(-0.0820f, 0.4240f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.0399f, 0.4639f);
glVertex2f(-0.0400f, 0.4240f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.0000f, 0.4639f);
glVertex2f(0.0000f, 0.4240f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.0400f, 0.4639f);
glVertex2f(0.0399f, 0.4240f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.0820f, 0.424f);
glVertex2f(0.0820f, 0.4639f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.1298f, 0.424f);
glVertex2f(0.1298f, 0.4639f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.1602f, 0.424f);
glVertex2f(-0.1600f, 0.4000f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.1049f, 0.424f);
glVertex2f(-0.1050f, 0.4000f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.0599f, 0.424f);
glVertex2f(-0.0600f, 0.4000f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.01997f, 0.4240f);
glVertex2f(-0.02000f, 0.4000f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.01999f, 0.4240f);
glVertex2f(0.02000f, 0.4000f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.05995f, 0.4240f);
glVertex2f(0.06000f, 0.4000f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.10589f, 0.4240f);
glVertex2f(0.10500f, 0.4000f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.15200f, 0.4240f);
glVertex2f(0.15200f, 0.4000f);
glEnd();

	glBegin(GL_POLYGON);
	glColor3f(0.600f, 0.396f, 0.082f);
	glVertex2f(-0.235f, 0.4f);
	glVertex2f(-0.2f, 0.4f);
	glVertex2f(0.0f, 0.7f);
	glEnd();
	}
	//pyramid2
void pyramid2w(){

	glBegin(GL_QUADS);
	glColor3f(0.600f, 0.396f, 0.082f);
	glVertex2f(-1.0f, 0.45f);
	glVertex2f(-0.82f, 0.7f);
	glVertex2f(-0.75f, 0.35f);
	glVertex2f(-1.0f, 0.35f);
	glEnd();

	glBegin(GL_POLYGON);
	glColor3f(0.824f, 0.706f, 0.314f);
	glVertex2f(-0.75f, 0.35f);
	glVertex2f(-0.82f, 0.7f);
	glVertex2f(-0.6f, 0.35f);
	glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.81177f, 0.65938f);
glVertex2f(-0.79489f, 0.660064f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.8039f, 0.6199f);
glVertex2f(-0.7697f, 0.61991f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7959f, 0.5798f);
glVertex2f(-0.7445f, 0.579995f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7888f, 0.54f);
glVertex2f(-0.7194f, 0.54003f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.78f, 0.5f);
glVertex2f(-0.6938f, 0.4993f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.77199f, 0.45998f);
glVertex2f(-0.6687f, 0.4594f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7639f, 0.4198f);
glVertex2f(-0.6433f, 0.4189f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7559f, 0.3796f);
glVertex2f(-0.61881f, 0.3799f);
glEnd();

// Vertical lines
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.8036f, 0.6600f);
glVertex2f(-0.7867f, 0.6230f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7950f, 0.6200f);
glVertex2f(-0.7837f, 0.5801f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7800f, 0.6201f);
glVertex2f(-0.7616f, 0.5804f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7763f, 0.5799f);
glVertex2f(-0.7650f, 0.5400f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7561f, 0.5799f);
glVertex2f(-0.7349f, 0.5405f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7700f, 0.5400f);
glVertex2f(-0.7553f, 0.5021f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7432f, 0.5400f);
glVertex2f(-0.7241f, 0.5000f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7643f, 0.5011f);
glVertex2f(-0.7500f, 0.4600f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7400f, 0.5f);
glVertex2f(-0.7227f, 0.4599f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7132f, 0.5008f);
glVertex2f(-0.6960f, 0.4600f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7600f, 0.4600f);
glVertex2f(-0.7450f, 0.4200f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.735f, 0.46f);
glVertex2f(-0.72f, 0.42f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6864f, 0.4595f);
glVertex2f(-0.6665f, 0.4199f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.7113f, 0.4597f);
glVertex2f(-0.6936f, 0.4199f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.74f, 0.42f);
glVertex2f(-0.7270f, 0.38049f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6728f, 0.4205f);
glVertex2f(-0.6533f, 0.3801f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.71f, 0.42f);
glVertex2f(-0.69f, 0.38f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.74f, 0.38f);
glVertex2f(-0.7276f, 0.3504f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.71f, 0.38f);
glVertex2f(-0.6948f, 0.3506f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6733f, 0.3800f);
glVertex2f(-0.6571f, 0.3498f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6446f, 0.3797f);
glVertex2f(-0.6228f, 0.3500f);
glEnd();
}
	//pyramid3
void pyramid3w(){

	glBegin(GL_POLYGON);
	glColor3f(0.600f, 0.396f, 0.082f);
	glVertex2f(-0.744f, 0.578f);
	glVertex2f(-0.675f, 0.675f);
	glVertex2f(-0.57f, 0.37f);
	glVertex2f(-0.613f, 0.37f);
	glEnd();

	glBegin(GL_POLYGON);
	glColor3f(0.824f, 0.706f, 0.314f);
	glVertex2f(-0.675f, 0.675f);
	glVertex2f(-0.57f, 0.37f);
	glVertex2f(-0.47f, 0.37f);
	glEnd();

	glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6556f, 0.6200f);
glVertex2f(-0.6379f, 0.6198f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6422f, 0.5799f);
glVertex2f(-0.6110f, 0.5799f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6285f, 0.5400f);
glVertex2f(-0.58449f, 0.5403f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6147f, 0.5000f);
glVertex2f(-0.5573, 0.4999f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6009f, 0.4599f);
glVertex2f(-0.5305, 0.4600f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.5844f, 0.4120f);
glVertex2f(-0.4990f, 0.4120f);
glEnd();

//vertical lines
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6466f, 0.6199f);
glVertex2f(-0.6281f, 0.5799f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.6210f, 0.5799f);
glVertex2f(-0.6047f, 0.5401f);
glEnd();

glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.5973f, 0.5402f);
glVertex2f(-0.5800f, 0.4999f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.5942f, 0.5000f);
glVertex2f(-0.5781f, 0.4601f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.5734f, 0.4999f);
glVertex2f(-0.5541f, 0.4600f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.5738f, 0.46001f);
glVertex2f(-0.5548f, 0.4122f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.5474f, 0.4603f);
glVertex2f(-0.5198f, 0.4123f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.5597f, 0.4117f);
glVertex2f(-0.5407f, 0.37f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.5305f, 0.4121f);
glVertex2f(-0.5055f, 0.3699f);
glEnd();
    }
	//pyramid4
void pyramid4w(){

	glBegin(GL_POLYGON);
	glColor3f(0.600f, 0.396f, 0.082f);
	glVertex2f(-0.545f, 0.48f);
	glVertex2f(-0.48f, 0.54f);
	glVertex2f(-0.41f, 0.4f);
	glVertex2f(-0.4902f, 0.4f);
	glEnd();

	glBegin(GL_POLYGON);
	glColor3f(0.824f, 0.706f, 0.314f);
	glVertex2f(-0.48f, 0.54f);
	glVertex2f(-0.41f, 0.4f);
	glVertex2f(-0.36f, 0.4f);
	glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.4572f, 0.4944f);
glVertex2f(-0.4409f, 0.4944f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.4409f, 0.4618f);
glVertex2f(-0.4130f, 0.4619f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.4246f, 0.4292f);
glVertex2f(-0.3852f, 0.4294f);
glEnd();
//vertical lines
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.4480f, 0.4944f);
glVertex2f(-0.4314f, 0.4618f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.4263f, 0.4621f);
glVertex2f(-0.4101f, 0.4292f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(-0.4019f, 0.4293f);
glVertex2f(-0.3871f, 0.4f);
glEnd();
}
	//pyramid5
void pyramid5w(){
	glBegin(GL_POLYGON);
	glColor3f(0.824f, 0.706f, 0.314f);
	glVertex2f(0.74f, 0.35f);
	glVertex2f(0.8f, 0.66f);
	glVertex2f(1.0f, 0.35f);
	glEnd();
	glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.7877f, 0.5969f);
glVertex2f(0.8406f, 0.5969f);
glEnd();
	glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.7780f, 0.5466f);
glVertex2f(0.8723f, 0.5466f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.7678f, 0.4979f);
glVertex2f(0.9065f, 0.4979f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.7586f, 0.4465f);
glVertex2f(0.9372f, 0.4465f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.7480f, 0.3915f);
glVertex2f(0.9723f, 0.3915f);
glEnd();
//verticle lines
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.8f, 0.66f);
glVertex2f(0.8189f, 0.5969f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.8101f, 0.5969f);
glVertex2f(0.8275f, 0.5470f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.8030f, 0.5470f);
glVertex2f(0.8186f, 0.4977f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.8423f, 0.5475f);
glVertex2f(0.8602f, 0.4977f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.8011f, 0.4973f);
glVertex2f(0.8189f, 0.4467f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.8668f, 0.4977f);
glVertex2f(0.8936f, 0.4468f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.7872f, 0.4466f);
glVertex2f(0.7990f, 0.3913f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.8481f, 0.4468f);
glVertex2f(0.8701f, 0.3915f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.9055f, 0.4470f);
glVertex2f(0.9350f, 0.3915f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.7737f, 0.3915f);
glVertex2f(0.7901f, 0.3500f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.83100f, 0.3915f);
glVertex2f(0.8509f, 0.35f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.8994f, 0.3912f);
glVertex2f(0.9223f, 0.35f);
glEnd();


	glBegin(GL_POLYGON);
	glColor3f(0.600f, 0.396f, 0.082f);
	glVertex2f(0.67f, 0.35f);
	glVertex2f(0.8f, 0.66f);
	glVertex2f(0.74f, 0.35f);
	glEnd();
    }
	//pyramid6
void pyramid6w(){

	glBegin(GL_POLYGON);
	glColor3f(0.824f, 0.706f, 0.314f);
	glVertex2f(0.49f, 0.37f);
	glVertex2f(0.54f, 0.58f);
	glVertex2f(0.691f, 0.4f);
	glVertex2f(0.68f, 0.37f);
	glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.5299f, 0.5360f);
glVertex2f(0.5768f, 0.5360f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.5199f, 0.4956f);
glVertex2f(0.6103f, 0.4956f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.51009f, 0.4543f);
glVertex2f(0.6445f, 0.4543f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.5006f, 0.4099f);
glVertex2f(0.6782f, 0.4099f);
glEnd();
//verticle lines
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.54f, 0.58f);
glVertex2f(0.5499f, 0.5360f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.5570f, 0.5360f);
glVertex2f(0.5712f, 0.4959f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.5480f, 0.4958f);
glVertex2f(0.5589f, 0.4547f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.5912f, 0.4961f);
glVertex2f(0.6075f, 0.455f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.5373f, 0.4545f);
glVertex2f(0.5521f, 0.4054f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.5983f, 0.4542f);
glVertex2f(0.6158f, 0.4042f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.5126f, 0.4100f);
glVertex2f(0.5273f, 0.3711f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.5836f, 0.4100f);
glVertex2f(0.5980f, 0.3701f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.6438f, 0.4100f);
glVertex2f(0.6647f, 0.3701f);
glEnd();

	glBegin(GL_POLYGON);
	glColor3f(0.600f, 0.396f, 0.082f);
	glVertex2f(0.42f, 0.37f);
	glVertex2f(0.54f, 0.58f);
	glVertex2f(0.49f, 0.37f);
	glEnd();
    }
	//pyramid7
void pyramid7w(){

	glBegin(GL_POLYGON);
	glColor3f(0.824f, 0.706f, 0.314f);
	glVertex2f(0.33f, 0.4f);
	glVertex2f(0.36f, 0.54f);
	glVertex2f(0.44f, 0.4f);
	glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.3528f, 0.5066f);
glVertex2f(0.3794f, 0.5066f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.3454f, 0.4720f);
glVertex2f(0.3989f, 0.4720f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.3376f, 0.4299f);
glVertex2f(0.4195f, 0.4299f);
glEnd();
//vertical lines
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.3666f, 0.5063f);
glVertex2f(0.3771f, 0.4724f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.3671f, 0.4719f);
glVertex2f(0.3769f, 0.4337f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.3574f, 0.4258f);
glVertex2f(0.3663f, 0.4003f);
glEnd();
glBegin(GL_LINES);
glColor3f(0.724f, 0.606f, 0.214f);
glVertex2f(0.3938f, 0.4256f);
glVertex2f(0.4076f, 0.4f);
glEnd();


	glBegin(GL_POLYGON);
	glColor3f(0.600f, 0.396f, 0.082f);
	glVertex2f(0.29f, 0.4f);
	glVertex2f(0.36f, 0.54f);
	glVertex2f(0.33f, 0.4f);
	glEnd();
    }

void windmill1w() {
    //  STAND
    glBegin(GL_POLYGON);
    glColor3f(0.22f, 0.32f, 0.32f);
    glVertex2f(-0.87f, 0.24f);
    glVertex2f(-0.85f, 0.24f);
    glVertex2f(-0.86f, 0.54f);
    glEnd();
    // WINGS
    glPushMatrix();
    glTranslatef(-0.86f, 0.54f, 0.0f);
    glRotatef(_angle1w, 0.0f, 0.0f, 1.0f);
// Blade 1
glBegin(GL_POLYGON);
glColor3f(0.22f, 0.32f, 0.32f);
glVertex2f(0.0f, 0.0f);
glVertex2f(-0.015f, 0.12f);
glVertex2f(0.015f, 0.12f);
glEnd();
// Blade 2
glBegin(GL_POLYGON);
glColor3f(0.22f, 0.32f, 0.32f);
glVertex2f(0.0f, 0.0f);
glVertex2f(0.12f, 0.015f);
glVertex2f(0.12f, -0.015f);
glEnd();

// Blade 3
glBegin(GL_POLYGON);
glColor3f(0.22f, 0.32f, 0.32f);
glVertex2f(0.0f, 0.0f);
glVertex2f(0.015f, -0.12f);
glVertex2f(-0.015f, -0.12f);
glEnd();

// Blade 4
glBegin(GL_POLYGON);
glColor3f(0.22f, 0.32f, 0.32f);
glVertex2f(0.0f, 0.0f);
glVertex2f(-0.12f, -0.015f);
glVertex2f(-0.12f, 0.015f);
glEnd();

glPopMatrix();
glutSwapBuffers();
}

void windmill2w() {

    //stand
    glBegin(GL_POLYGON);
    glColor3f(0.22f, 0.32f, 0.32f);
    glVertex2f(0.87, 0.24);
    glVertex2f(0.85, 0.24);
    glVertex2f(0.86, 0.54);
    glEnd();

    glPushMatrix();
    glTranslatef(0.86f, 0.54f, 0.0f);
    glRotatef(_angle1w, 0.0f, 0.0f, 1.0f);
// Blade 1
glBegin(GL_POLYGON);
glColor3f(0.22f, 0.32f, 0.32f);
glVertex2f(-0.0f, -0.0f);
glVertex2f(0.015f, -0.12f);
glVertex2f(-0.015f, -0.12f);
glEnd();

// Blade 2
glBegin(GL_POLYGON);
glColor3f(0.22f, 0.32f, 0.32f);
glVertex2f(-0.0f, -0.0f);
glVertex2f(-0.12f, -0.015f);
glVertex2f(-0.12f, 0.015f);
glEnd();

// Blade 3
glBegin(GL_POLYGON);
glColor3f(0.22f, 0.32f, 0.32f);
glVertex2f(-0.0f, -0.0f);
glVertex2f(-0.015f, 0.12f);
glVertex2f(0.015f, 0.12f);
glEnd();


// Blade 4
glBegin(GL_POLYGON);
glColor3f(0.22f, 0.32f, 0.32f);
glVertex2f(-0.0f, -0.0f);
glVertex2f(0.12f, 0.015f);
glVertex2f(0.12f, -0.015f);
glEnd();
glPopMatrix();
glutSwapBuffers();
}
void updatew(int value) {
    if (rotateClockwisew)
        _angle1w += 2.0f; // clockwise
    else
        _angle1w -= 2.0f; // anticlockwise

    if (_angle1w > 360) _angle1w -= 360;
    if (_angle1w < 0) _angle1w += 360;

    glutPostRedisplay();
    glutTimerFunc(20, updatew, 0);
}
void keyboard(unsigned char key, int x, int y) {
    if (key == 'l' || key == 'L') {
        moveRightw = !moveRightw;
    }
    if (key == 'r' || key == 'R') {
        moveLeftw = !moveLeftw;
    }
        if (key == 'w' || key == 'W') {
        rotateClockwisew = !rotateClockwisew;
    }
}
void handleMouse(int button, int state, int x, int y) {
    if (state == GLUT_DOWN) {
        if (button == GLUT_LEFT_BUTTON) {
            airshipSpeedw += 0.005f;
        }
        else if (button == GLUT_RIGHT_BUTTON) {
            airshipSpeedw -= 0.005f;
            if (airshipSpeedw < 0.0f) airshipSpeedw = 0.0f;
        }
    }
}

void canalw(){
//border
glBegin(GL_POLYGON);
glColor3f(0.545f, 0.451f, 0.333f); // Dark Sand Color
	glVertex2f(-0.7f, -1.0f);
	glVertex2f(-0.505f, -0.35f);
	glVertex2f(0.52f, -0.35f);
	glVertex2f(0.7f,-1.0f);
	glEnd();


glBegin(GL_POLYGON);
	glColor3f(0.0f, 0.5f, 1.0f);
	glVertex2f(-0.6797f, -1.0f);
	glVertex2f(-0.485f, -0.38f);
	glVertex2f(0.485f, -0.38f);
	glVertex2f(0.68f, -1.0f);
	glEnd();

	//border between road and canal
glBegin(GL_POLYGON);
	glColor3f(0.510f, 0.510f, 0.510f);
	glVertex2f(1.0f, -0.3f);
	glVertex2f(-1.0f, -0.3f);
	glVertex2f(-1.0f, -0.34f);
	glVertex2f(-0.56f, -0.34f);
	glVertex2f(-0.5f, -0.35f);
	glVertex2f(0.5f, -0.35f);
	glVertex2f(0.56f, -0.34f);
	glVertex2f(1.0f, -0.34f);
	glEnd();
//canal side
glBegin(GL_POLYGON);
	glColor3f(0.861f, 0.798f, 0.4f);
	glVertex2f(-1.0f, -0.34f);
	glVertex2f(-0.56f, -0.34f);
	glVertex2f(-0.5f, -0.35f);
	glVertex2f(-0.7f, -1.0f);
	glVertex2f(-1.0f, -1.0f);
	glEnd();

glBegin(GL_POLYGON);
	glColor3f(0.861f, 0.798f, 0.4f);
	glVertex2f(0.7f, -1.0f);
	glVertex2f(1.0f, -1.0f);
	glVertex2f(1.0f, -0.34f);
	glVertex2f(0.56f, -0.34f);
	glVertex2f(0.5f, -0.35f);
	glEnd();

	}
void boat1w(){
    glPushMatrix();
    glTranslatef(0.0f, boatYw, 0.0f);
    glBegin(GL_POLYGON);
    glColor3f(0.55f, 0.27f, 0.07f); // Saddle brown
    glVertex2f(0.24, -0.7);
    glVertex2f(0.54, -0.6);
    glVertex2f(0.59, -0.7);
    glVertex2f(0.5511574778533, -0.7236822583259);
    glVertex2f(0.4894144274003, -0.733431161029);
    glVertex2f(0.4195472913615, -0.733431161029);
    glVertex2f(0.3521173809984, -0.7228698497673);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.18f, 0.05f); // Darker Saddle Brown
    glVertex2f(0.59, -0.7);
    glVertex2f(0.5511574778533, -0.7236822583259);
    glVertex2f(0.4894144274003, -0.733431161029);
    glVertex2f(0.4195472913615, -0.733431161029);
    glVertex2f(0.3521173809984, -0.7228698497673);
    glVertex2f(0.24, -0.7);
    glVertex2f(0.2612033596591, -0.7581040114661);
    glVertex2f(0.3214112136092, -0.8020397605166);
    glVertex2f(0.4118550836384, -0.8180004434629);
    glVertex2f(0.4875496414317, -0.8141564608338);
    glVertex2f(0.5469754755562, -0.7874578976764);
    glEnd();

    glLineWidth(12.5);
    glBegin(GL_LINES);
    glColor3f(0.36f, 0.18f, 0.05f); // Darker Saddle Brown
    glVertex2f(0.32959, -0.670);
    glVertex2f(0.3521173809984, -0.7228698497673);
    glVertex2f(0.39, -0.65);
    glVertex2f(0.4195472913615, -0.733431161029);
    glVertex2f(0.4468, -0.63103);
    glVertex2f(0.4894144274003, -0.733431161029);
    glVertex2f(0.4939, -0.6099337375877);
    glVertex2f(0.5511574778533, -0.7236822583259);
    glEnd();

    glLineWidth(12.5);
    glBegin(GL_LINES);
    glColor3f(0.55f, 0.27f, 0.07f); // Saddle brown
    glVertex2f(0.3992583613516, -0.7094127090258);
    glVertex2f(0.4799888888, -0.8926431953562);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.55f, 0.27f, 0.07f); // Saddle brown
    glVertex2f(0.4943890502503, -0.8742974360888);
    glVertex2f(0.493757216332, -0.8728648872897);
    glVertex2f(0.5216696781248, -0.9135932819273);
    glVertex2f(0.5199144616847, -0.9450308588432);
    glVertex2f(0.49, -0.94);
    glVertex2f(0.4595159300841, -0.9012399966051);
    glEnd();
    glPopMatrix();
}
void updateboat1w(int value) {
    tw += 0.015f;
    boatYw = 0.025f * sin(tw * 2);
    glutPostRedisplay();
    glutTimerFunc(10, updateboat1w, 0);
}
void boat2w(){
    glPushMatrix();
    glTranslatef(0.0f, boatYw, 0.0f);
    glBegin(GL_POLYGON);
    glColor3f(0.55f, 0.27f, 0.07f);
    glVertex2f(-0.24, -0.7);
    glVertex2f(-0.54, -0.6);
    glVertex2f(-0.59, -0.7);
    glVertex2f(-0.5511574778533, -0.7236822583259);
    glVertex2f(-0.4894144274003, -0.733431161029);
    glVertex2f(-0.4195472913615, -0.733431161029);
    glVertex2f(-0.3521173809984, -0.7228698497673);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.36f, 0.18f, 0.05f); // Darker Saddle Brown
    glVertex2f(-0.59, -0.7);
    glVertex2f(-0.5511574778533, -0.7236822583259);
    glVertex2f(-0.4894144274003, -0.733431161029);
    glVertex2f(-0.4195472913615, -0.733431161029);
    glVertex2f(-0.3521173809984, -0.7228698497673);
    glVertex2f(-0.24, -0.7);
    glVertex2f(-0.2612033596591, -0.7581040114661);
    glVertex2f(-0.3214112136092, -0.8020397605166);
    glVertex2f(-0.4118550836384, -0.8180004434629);
    glVertex2f(-0.4875496414317, -0.8141564608338);
    glVertex2f(-0.5469754755562, -0.7874578976764);
    glEnd();

    glLineWidth(12.5);
    glBegin(GL_LINES);
    glColor3f(0.36f, 0.18f, 0.05f); // Darker Saddle Brown
    glVertex2f(-0.32959, -0.670);
    glVertex2f(-0.3521173809984, -0.7228698497673);
    glVertex2f(-0.39, -0.65);
    glVertex2f(-0.4195472913615, -0.733431161029);
    glVertex2f(-0.4468, -0.63103);
    glVertex2f(-0.4894144274003, -0.733431161029);
    glVertex2f(-0.4939, -0.6099337375877);
    glVertex2f(-0.5511574778533, -0.7236822583259);
    glEnd();

    glLineWidth(12.5);
    glBegin(GL_LINES);
    glColor3f(0.55f, 0.27f, 0.07f); // Saddle brown
    glVertex2f(-0.3992583613516, -0.7094127090258);
    glVertex2f(-0.4799888888, -0.8926431953562);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.55f, 0.27f, 0.07f); // Saddle brown
    glVertex2f(-0.4943890502503, -0.8742974360888);
    glVertex2f(-0.493757216332, -0.8728648872897);
    glVertex2f(-0.5216696781248, -0.9135932819273);
    glVertex2f(-0.5199144616847, -0.9450308588432);
    glVertex2f(-0.49, -0.94);
    glVertex2f(-0.4595159300841, -0.9012399966051);
    glEnd();
    glPopMatrix();
}
void updateboat2w(int value) {
    tw += 0.015f;
    boatYw = 0.025f * sin(tw * 2);

    glutPostRedisplay();
    glutTimerFunc(10, updateboat2w, 0);
}
//shop1
void shop1w(){
    glBegin(GL_POLYGON);
glColor3f(0.78f, 0.60f, 0.18f);
	glVertex2f(-0.92f, -0.74f);
	glVertex2f(-0.68f, -0.74f);
	glVertex2f(-0.68f, -0.42f);
	glVertex2f(-0.92f, -0.42f);
	glEnd();

	glBegin(GL_POLYGON);
glColor3f(0.97f, 0.90f, 0.55f);
	glVertex2f(-0.92f, -0.42f);
	glVertex2f(-0.68f, -0.42f);
	glVertex2f(-0.68f, -0.5f);
	glVertex2f(-0.92f, -0.5f);
	glEnd();

	glBegin(GL_POLYGON);
glColor3f(0.78f, 0.60f, 0.18f);
	glVertex2f(-0.92f, -0.42f);
	glVertex2f(-0.68f, -0.42f);
	glVertex2f(-0.68f, -0.44f);
	glVertex2f(-0.92f, -0.44f);
	glEnd();

	glBegin(GL_POLYGON);
glColor3f(0.78f, 0.60f, 0.18f);
	glVertex2f(-0.92f, -0.45f);
	glVertex2f(-0.92f, -0.46f);
	glVertex2f(-0.68f, -0.46f);
	glVertex2f(-0.68f, -0.45f);
	glEnd();

//main sheld
glBegin(GL_POLYGON);
	glColor3f(1.0f, 1.0f, 1.0f);
	glVertex2f(-0.92f, -0.5f);
	glVertex2f(-0.68f, -0.5f);
	glVertex2f(-0.65f, -0.54f);
	glVertex2f(-0.95f, -0.54f);
	glEnd();
circle(0.025, -0.925, -0.54, 0.80, 0.36, 0.27);
circle(0.025, -0.875, -0.54, 0.20, 0.34, 0.30);
circle(0.025, -0.825, -0.54, 0.25, 0.72, 0.70);
circle(0.025, -0.775, -0.54, 0.80, 0.36, 0.27);
circle(0.025, -0.725, -0.54, 0.20, 0.34, 0.30);
circle(0.025, -0.675, -0.54, 0.25, 0.72, 0.70);



glBegin(GL_POLYGON);
	glColor3f(0.861f, 0.798f, 0.4f);
	glVertex2f(-0.95f, -0.5f);
	glVertex2f(-0.92f, -0.5f);
	glVertex2f(-0.95f, -0.54f);
	glEnd();

glBegin(GL_POLYGON);
	glColor3f(0.861f, 0.798f, 0.4f);
	glVertex2f(-0.65f, -0.5f);
	glVertex2f(-0.65f, -0.54f);
	glVertex2f(-0.68f, -0.5f);
	glEnd();

glBegin(GL_POLYGON);
	glColor3f(0.80f, 0.36f, 0.27f);

	glVertex2f(-0.92f, -0.5f);
	glVertex2f(-0.95f, -0.54f);
	glVertex2f(-0.90f, -0.54f);
	glVertex2f(-0.88f, -0.5f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.20f, 0.34f, 0.30f);
	glVertex2f(-0.88f, -0.5f);
	glVertex2f(-0.84f, -0.5f);
	glVertex2f(-0.85f, -0.54f);
	glVertex2f(-0.90f, -0.54f);
glEnd();

glBegin(GL_POLYGON);
	glColor3f(0.25f, 0.72f, 0.70f);
	glVertex2f(-0.84f, -0.5f);
	glVertex2f(-0.80f, -0.5f);
	glVertex2f(-0.80f, -0.54f);
	glVertex2f(-0.85f, -0.54f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.80f, 0.36f, 0.27f);
	glVertex2f(-0.80f, -0.5f);
	glVertex2f(-0.76f, -0.5f);
	glVertex2f(-0.75f, -0.54f);
	glVertex2f(-0.80f, -0.54f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.20f, 0.34f, 0.30f);
	glVertex2f(-0.76f, -0.5f);
	glVertex2f(-0.72f, -0.5f);
	glVertex2f(-0.70f, -0.54f);
	glVertex2f(-0.75f, -0.54f);
glEnd();
glBegin(GL_POLYGON);
	glColor3f(0.25f, 0.72f, 0.70f);
	glVertex2f(-0.72f, -0.5f);
	glVertex2f(-0.68f, -0.5f);
	glVertex2f(-0.65f, -0.54f);
	glVertex2f(-0.70f, -0.54f);
glEnd();

//shop window
glBegin(GL_POLYGON);
glColor3f(0.50f, 0.35f, 0.15f);
	glVertex2f(-0.91f, -0.566f);
	glVertex2f(-0.802f, -0.566f);
	glVertex2f(-0.802f, -0.644f);
	glVertex2f(-0.91f, -0.644f);
glEnd();


glBegin(GL_POLYGON);
glColor3f(0.68f, 0.85f, 0.90f);
	glVertex2f(-0.906f, -0.57f);
	glVertex2f(-0.806f, -0.57f);
	glVertex2f(-0.806f, -0.64f);
	glVertex2f(-0.906f, -0.64f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 1.0f);
	glVertex2f(-0.906f, -0.602f);
	glVertex2f(-0.845f, -0.57f);
	glVertex2f(-0.906f, -0.612f);
	glVertex2f(-0.84f, -0.57f);
glEnd();

//shop door
glBegin(GL_POLYGON);
glColor3f(0.50f, 0.35f, 0.15f);
	glVertex2f(-0.78f, -0.566f);
	glVertex2f(-0.7f, -0.566f);
	glVertex2f(-0.7f, -0.74f);
	glVertex2f(-0.78f, -0.74f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.78f, 0.60f, 0.18f);
	glVertex2f(-0.775f, -0.571f);
	glVertex2f(-0.705f, -0.571f);
	glVertex2f(-0.705f, -0.74f);
	glVertex2f(-0.775f, -0.74f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.68f, 0.85f, 0.90f);
	glVertex2f(-0.77f, -0.585f);
	glVertex2f(-0.71f, -0.585f);
	glVertex2f(-0.71f, -0.625f);
	glVertex2f(-0.77f, -0.625f);
glEnd();
glLineWidth(1.0);
glBegin(GL_LINES);
glColor3f(0.50f, 0.35f, 0.15f);
	glVertex2f(-0.77f, -0.605f);
	glVertex2f(-0.71f, -0.605f);
	glEnd();

glBegin(GL_LINES);
glColor3f(0.50f, 0.35f, 0.15f);
	glVertex2f(-0.74f, -0.585f);
	glVertex2f(-0.74f, -0.625f);
	glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 1.0f);
	glVertex2f(-0.77f,-0.594f);
	glVertex2f(-0.77f, -0.598f);
	glVertex2f(-0.752f, -0.585f);
	glVertex2f(-0.754f, -0.585f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 1.0f);
	glVertex2f(-0.74f,-0.592f);
	glVertex2f(-0.74f, -0.596f);
	glVertex2f(-0.722f, -0.585f);
	glVertex2f(-0.724f, -0.585f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 1.0f);
	glVertex2f(-0.77f,-0.612f);
	glVertex2f(-0.77f, -0.616f);
	glVertex2f(-0.752f, -0.605f);
	glVertex2f(-0.754f, -0.605f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(1.0f, 1.0f, 1.0f);
	glVertex2f(-0.74f,-0.612f);
	glVertex2f(-0.74f, -0.616f);
	glVertex2f(-0.726f, -0.605f);
	glVertex2f(-0.728f, -0.605f);
glEnd();
circle(0.01, -0.765, -0.655, 0.50, 0.35, 0.15);

glBegin(GL_POLYGON);
glColor3f(0.50f, 0.35f, 0.15f);
	glVertex2f(-0.94f,-0.75f);
	glVertex2f(-0.66f, -0.75f);
	glVertex2f(-0.68f, -0.74f);
	glVertex2f(-0.92f, -0.74f);
glEnd();

}
//shop2
void shop2w(){
glBegin(GL_POLYGON);
glColor3f(0.396f, 0.129f, 0.129f); // Maroon wood color
	glVertex2f(0.7f,-0.4f);
	glVertex2f(0.86f, -0.4f);
	glVertex2f(0.86f, -0.42f);
	glVertex2f(0.7f, -0.42f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.753f, 0.251f, 0.361f); // Soft maroon (more reddish)
	glVertex2f(0.66f,-0.46f);
	glVertex2f(0.66f, -0.48f);
	glVertex2f(0.68f, -0.48f);
	glVertex2f(0.68f, -0.44f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.97f, 0.90f, 0.55f);
	glVertex2f(0.68f,-0.44f);
	glVertex2f(0.68f, -0.48f);
	glVertex2f(0.7f, -0.48f);
	glVertex2f(0.7f, -0.42f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.753f, 0.251f, 0.361f); // Soft maroon (more reddish)
	glVertex2f(0.7f, -0.42f);
    glVertex2f(0.7f, -0.48f);
	glVertex2f(0.72f, -0.48f);
	glVertex2f(0.72f, -0.42f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.97f, 0.90f, 0.55f);
glVertex2f(0.72f, -0.42f);
glVertex2f(0.72f, -0.48f);
glVertex2f(0.74f,-0.48f);
glVertex2f(0.74f,-0.42f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.753f, 0.251f, 0.361f); // Soft maroon (more reddish)
glVertex2f(0.74f,-0.42f);
glVertex2f(0.74f,-0.48f);
glVertex2f(0.76f,-0.48f);
glVertex2f(0.76f,-0.42f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.97f, 0.90f, 0.55f);
glVertex2f(0.76f,-0.42f);
glVertex2f(0.76f,-0.48f);
glVertex2f(0.78f,-0.48f);
glVertex2f(0.78f,-0.42f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.753f, 0.251f, 0.361f); // Soft maroon (more reddish)
glVertex2f(0.78f,-0.42f);
glVertex2f(0.78f,-0.48f);
glVertex2f(0.8f,-0.48f);
glVertex2f(0.8f,-0.42f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.97f, 0.90f, 0.55f);
glVertex2f(0.8f,-0.42f);
glVertex2f(0.8f,-0.48f);
glVertex2f(0.82f,-0.48f);
glVertex2f(0.82f,-0.42f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.753f, 0.251f, 0.361f); // Soft maroon (more reddish)
glVertex2f(0.82f,-0.42f);
glVertex2f(0.82f,-0.48f);
glVertex2f(0.84f,-0.48f);
glVertex2f(0.84f,-0.42f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.97f, 0.90f, 0.55f);
glVertex2f(0.84f,-0.42f);
glVertex2f(0.84f,-0.48f);
glVertex2f(0.86f,-0.48f);
glVertex2f(0.86f,-0.42f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.753f, 0.251f, 0.361f); // Soft maroon (more reddish)
glVertex2f(0.86f,-0.42f);
glVertex2f(0.86f,-0.48f);
glVertex2f(0.88f,-0.48f);
glVertex2f(0.88f,-0.44f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.753f, 0.251f, 0.361f); // Soft maroon (more reddish)
glVertex2f(0.68f,-0.65f);
glVertex2f(0.68f,-0.68f);
glVertex2f(0.88f,-0.68f);
glVertex2f(0.88f,-0.65f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.97f, 0.90f, 0.55f);
glVertex2f(0.88f,-0.44f);
glVertex2f(0.88f,-0.48f);
glVertex2f(0.9f,-0.48f);
glVertex2f(0.9f,-0.46f);
glEnd();
glLineWidth(1.5);
glBegin(GL_LINES);
glColor3f(0.7f, 0.55f, 0.35f); // lighter brown
glVertex2f(0.66f,-0.46f);
glVertex2f(0.9f,-0.46f);
glEnd();

glLineWidth(3.5);
glBegin(GL_LINES);
glColor3f(0.396f, 0.129f, 0.129f); // Maroon wood color
glVertex2f(0.7f,-0.48f);
glVertex2f(0.72f,-0.54f);

glVertex2f(0.72f,-0.54f);
glVertex2f(0.84f,-0.54f);

glVertex2f(0.84f,-0.54f);
glVertex2f(0.86f,-0.48f);

glVertex2f(0.86f,-0.48f);
glVertex2f(0.862f,-0.48f);

glVertex2f(0.862f,-0.48f);
glVertex2f(0.842f,-0.552f);

glVertex2f(0.842f,-0.552f);
glVertex2f(0.718f,-0.552f);

glVertex2f(0.718f,-0.552f);
glVertex2f(0.698f,-0.48f);

glEnd();

glLineWidth(3.5);
glBegin(GL_LINES);
glColor3f(0.396f, 0.129f, 0.129f); // Maroon wood color
glVertex2f(0.68f,-0.48f);
glVertex2f(0.7f,-0.6f);


glVertex2f(0.7f,-0.6f);
glVertex2f(0.86f,-0.6f);

glVertex2f(0.86f,-0.6f);
glVertex2f(0.88f,-0.48f);

glVertex2f(0.88f,-0.48f);
glVertex2f(0.882f,-0.48f);

glVertex2f(0.882f,-0.48f);
glVertex2f(0.862f,-0.602f);

glVertex2f(0.862f,-0.602f);
glVertex2f(0.698f,-0.602f);

glVertex2f(0.698f,-0.602f);
glVertex2f(0.678f,-0.48f);

glVertex2f(0.678f,-0.48f);
glVertex2f(0.68f,-0.48f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.588f, 0.275f, 0.275f); // Lighter maroon wood
glVertex2f(0.718f,-0.542f);
glVertex2f(0.7f,-0.6f);
glVertex2f(0.86f,-0.6f);
glVertex2f(0.842f,-0.542f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.588f, 0.275f, 0.275f); // Lighter maroon wood
glVertex2f(0.698f,-0.602f);
glVertex2f(0.68f,-0.63f);
glVertex2f(0.88f,-0.63f);
glVertex2f(0.862f,-0.602f);
glEnd();
glLineWidth(4.5);
glBegin(GL_LINES);
glColor3f(0.396f, 0.129f, 0.129f);
glVertex2f(0.7f,-0.6f);
glVertex2f(0.86f,-0.6f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.396f, 0.129f, 0.129f);
glVertex2f(0.68f,-0.63f);
glVertex2f(0.88f,-0.63f);
glVertex2f(0.88f,-0.65f);
glVertex2f(0.68f,-0.65f);
glEnd();
//PRIMARY
glLineWidth(3.5);
glBegin(GL_LINES);
glVertex2f(0.842f,-0.552f);
glVertex2f(0.718f,-0.552f);
glEnd();

//BOTTOLE1
glBegin(GL_POLYGON);
glColor3f(0.125f, 0.698f, 0.667f); // Darker smooth Light Sea Green
glVertex2f(0.74f,-0.52f);
glVertex2f(0.76f,-0.52f);
glVertex2f(0.76f,-0.57f);
glVertex2f(0.74f,-0.57f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.678f, 0.875f, 0.847f); // Smooth Light Sea Green
glVertex2f(0.74f,-0.52f);
glVertex2f(0.76f,-0.52f);
glVertex2f(0.756f,-0.512f);
glVertex2f(0.752f,-0.51f);
glVertex2f(0.744,-0.512f);
glVertex2f(0.742f,-0.514f);
glEnd();
glBegin(GL_POLYGON);
glColor3f(0.125f, 0.698f, 0.667f); // Darker smooth Light Sea Green
glVertex2f(0.747f,-0.506f);
glVertex2f(0.747f,-0.51f);
glVertex2f(0.753f,-0.51f);
glVertex2f(0.753f,-0.506f);
glEnd();




glBegin(GL_POLYGON);
glColor3f(0.125f, 0.698f, 0.667f);
glVertex2f(0.77f,-0.52f);
glVertex2f(0.79f,-0.52f);
glVertex2f(0.79f,-0.57f);
glVertex2f(0.77f,-0.57f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.678f, 0.875f, 0.847f);
glVertex2f(0.77f,-0.52f);
glVertex2f(0.79f,-0.52f);
glVertex2f(0.786f,-0.512f);
glVertex2f(0.782f,-0.51f);
glVertex2f(0.774f,-0.512f);
glVertex2f(0.772f,-0.514f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.125f, 0.698f, 0.667f);
glVertex2f(0.777f,-0.506f);
glVertex2f(0.777f,-0.51f);
glVertex2f(0.783f,-0.51f);
glVertex2f(0.783f,-0.506f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.125f, 0.698f, 0.667f);
glVertex2f(0.80f,-0.52f);
glVertex2f(0.82f,-0.52f);
glVertex2f(0.82f,-0.57f);
glVertex2f(0.80f,-0.57f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.678f, 0.875f, 0.847f);
glVertex2f(0.80f,-0.52f);
glVertex2f(0.82f,-0.52f);
glVertex2f(0.816f,-0.512f);
glVertex2f(0.812f,-0.51f);
glVertex2f(0.804f,-0.512f);
glVertex2f(0.802f,-0.514f);
glEnd();

glBegin(GL_POLYGON);
glColor3f(0.125f, 0.698f, 0.667f);
glVertex2f(0.807f,-0.506f);
glVertex2f(0.807f,-0.51f);
glVertex2f(0.813f,-0.51f);
glVertex2f(0.813f,-0.506f);
glEnd();
}
void bush1w(){
glBegin(GL_POLYGON);
glColor3f(0.0f, 0.20f, 0.10f);  // Smooth Dark Jungle Green
glVertex2f(-1.0,-1.0);
glVertex2f(-1.0,-0.86);
glVertex2f(-0.9837670732916, -0.8768270717528);
glVertex2f(-0.98, -0.9);
glVertex2f(-0.9600249684038, -0.8868718084361);
glVertex2f(-0.9408486529175, -0.8905244399573);
glVertex2f(-0.9189328637903, -0.9065047028626);
glVertex2f(-0.8983868114836, -0.8672389140097);
glVertex2f(-0.8764710223564, -0.8503454932241);
glVertex2f(-0.8467933912467, -0.8466928617029);
glVertex2f(-0.8198552337778, -0.8626731246082);

glVertex2f(-0.7990370521211, -0.9152697302459);
glVertex2f(-0.7830425406318, -0.8500920959269);
glVertex2f(-0.76,-0.84);
glVertex2f(-0.7398573596106, -0.8496922331396);
glVertex2f(-0.7142661412277, -0.8980756303949);
glVertex2f(-0.7084499723813, -0.8649560193089);
glVertex2f(-0.6883604990147, -0.8558244405059);
glVertex2f(-0.6691841835284, -0.8676954929498);
glVertex2f(-0.6548, -0.85331);
glVertex2f(-0.7, -1.0);

glEnd();

}
void bush2w(){
    glBegin(GL_POLYGON);
glColor3f(0.0f, 0.20f, 0.10f);  // Smooth Dark Jungle Green

    glVertex2f(1.0, -1.0);
    glVertex2f(1.0, -0.86);
    glVertex2f(0.9837670732916, -0.8768270717528);
    glVertex2f(0.98, -0.9);
    glVertex2f(0.9600249684038, -0.8868718084361);
    glVertex2f(0.9408486529175, -0.8905244399573);
    glVertex2f(0.9189328637903, -0.9065047028626);
    glVertex2f(0.8983868114836, -0.8672389140097);
    glVertex2f(0.8764710223564, -0.8503454932241);
    glVertex2f(0.8467933912467, -0.8466928617029);
    glVertex2f(0.8198552337778, -0.8626731246082);

    glVertex2f(0.7990370521211, -0.9152697302459);
    glVertex2f(0.7830425406318, -0.8500920959269);
    glVertex2f(0.76, -0.84);
    glVertex2f(0.7398573596106, -0.8496922331396);
    glVertex2f(0.7142661412277, -0.8980756303949);
    glVertex2f(0.7084499723813, -0.8649560193089);
    glVertex2f(0.6883604990147, -0.8558244405059);
    glVertex2f(0.6691841835284, -0.8676954929498);
    glVertex2f(0.6548, -0.85331);
    glVertex2f(0.7, -1.0);

    glEnd();
}
void display() {
	glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
	glClear(GL_COLOR_BUFFER_BIT);

skyw();
cloud1w();
cloud2w();
cloud3w();
airshipw();
sandw();
roadw();
car1w();
car2w();
car3w();
car4w();
lamppost1w();
lamppost2w();
lamppost3w();
lamppost4w();
lamppost5w();
lamppost6w();
lamppost7w();
lamppost8w();
lamppost9w();
pyramid1w();
pyramid2w();
pyramid3w();
pyramid4w();
pyramid5w();
pyramid6w();
pyramid7w();
canalw();
boat1w();
boat2w();
shop1w();
shop2w();
tree1w();
tree2w();
tree3w();
tree4w();
cactus1w();
cactus2w();
cactus3w();
cactus4w();
cactus5w();
cactus6w();
bus1w();
windmill1w();
windmill2w();
bush1w();
bush2w();

glFlush();  // Render now
}
int main(int argc, char** argv) {
	glutInit(&argc, argv);
	glutInitWindowSize(2000, 800);
glutCreateWindow("OpenGL Setup Test");
	glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);
    glutTimerFunc(0, updatew, 0);
    glutTimerFunc(0,updateCloud1w,0);
    glutTimerFunc(0, updateairshipw, 0);
    glutTimerFunc(0, updateboat1w, 0);
    glutTimerFunc(0, updateboat2w, 0);
    glutTimerFunc(20, update1w, 0);
    glutMouseFunc(handleMouse);          // Mouse control
    glutTimerFunc(0, updateairshipw, 0);  // Animation update

	glutMainLoop();
	return 0;
}

