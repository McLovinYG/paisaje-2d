#ifdef __APPLE__
# include <OpenGL/gl.h>
# include <OpenGL/glu.h>
# include <GLUT/glut.h>
#else
# include <GL/gl.h>
# include <GL/glu.h>
# include <GL/glut.h>
#include <math.h>

#endif

// Funcion de redimensionamiento
void reshape_cb(int w, int h) {
	if (w == 0 || h == 0) return;
	glViewport(0, 0, w, h);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluOrtho2D(-w, w, -h, h);
	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
}


void display_cb() {
	glClear(GL_COLOR_BUFFER_BIT);
	glLoadIdentity();
	
	// =================================
	//        FONDO DEGRADADO
	// =================================
	
	// Primera seccion del cielo (azul a rosado)
	glBegin(GL_QUADS);
	glColor3f(0.463, 0.761, 0.996); // Azul
	glVertex2f(-1800, 900);
	glVertex2f(1800, 900);
	glColor3f(0.957, 0.588, 0.729); // Rosado
	glVertex2f(1800, 600);
	glVertex2f(-1800, 600);
	glEnd();
	
	// Segunda seccion del cielo (rosado a anaranjado)
	glBegin(GL_QUADS);
	glColor3f(0.957, 0.588, 0.729); // Rosado
	glVertex2f(-1800, 600);
	glVertex2f(1800, 600);
	glColor3f(1, 0.749, 0.6); // Anaranjado
	glVertex2f(1800, 300);
	glVertex2f(-1800, 300);
	glEnd();
	
	// Tercera seccion del cielo (anaranjado a amarillo)
	glBegin(GL_QUADS);
	glColor3f(1, 0.749, 0.6); // Anaranjado
	glVertex2f(-1800, 300);
	glVertex2f(1800, 300);
	glColor3f(1, 0.925, 0.718); // Amarillo
	glVertex2f(1800, 0);
	glVertex2f(-1800, 0);
	glEnd();
	
	// Cuarta seccion del cielo (amarillo a amarillo claro)
	glBegin(GL_QUADS);
	glColor3f(1, 0.925, 0.718); // Amarillo
	glVertex2f(-1800, 0);
	glVertex2f(1800, 0);
	glColor3f(1, 0.980, 0.871); // Amarillo clarito
	glVertex2f(1800, -225);
	glVertex2f(-1800, -225);
	glEnd();
	
	glLoadIdentity();
	
	// =================================
	//                SOL
	// =================================
	
	// Capa exterior del sol (borde amarillo claro)
	glTranslatef(0.0, 50, 0);
	glScalef(3.0, 3.0, 0);
	glColor3f(1.000, 0.980, 0.500); // Amarillo muy claro
	glBegin(GL_POLYGON);
	glVertex2f(100, 0); glVertex2f(96, 28.5); glVertex2f(86.5, 50.5); glVertex2f(70.5, 71);
	glVertex2f(50, 86.5); glVertex2f(25.5, 96.5); glVertex2f(0, 100); glVertex2f(-24.5, 97);
	glVertex2f(-50, 86.5); glVertex2f(-68.5, 73); glVertex2f(-86.5, 50.5); glVertex2f(-97, 24.5);
	glVertex2f(-100, 0); glVertex2f(-95.5, -29.5); glVertex2f(-87, -49.5); glVertex2f(-72, -69.5);
	glVertex2f(-50, -86.5); glVertex2f(-28.5, -96); glVertex2f(0, -100); glVertex2f(26, -96.5);
	glVertex2f(50, -86.5); glVertex2f(72.5, -69); glVertex2f(87, -49.5); glVertex2f(97, -25);
	glEnd();
	glLoadIdentity();
	
	// Segunda capa del sol (amarillo brillante)
	glTranslatef(0.0, 50, 0);
	glScalef(2.5, 2.5, 0);
	glColor3f(1.000, 0.930, 0.300); // Amarillo brillante
	glBegin(GL_POLYGON);
	glVertex2f(100, 0); glVertex2f(96, 28.5); glVertex2f(86.5, 50.5); glVertex2f(70.5, 71);
	glVertex2f(50, 86.5); glVertex2f(25.5, 96.5); glVertex2f(0, 100); glVertex2f(-24.5, 97);
	glVertex2f(-50, 86.5); glVertex2f(-68.5, 73); glVertex2f(-86.5, 50.5); glVertex2f(-97, 24.5);
	glVertex2f(-100, 0); glVertex2f(-95.5, -29.5); glVertex2f(-87, -49.5); glVertex2f(-72, -69.5);
	glVertex2f(-50, -86.5); glVertex2f(-28.5, -96); glVertex2f(0, -100); glVertex2f(26, -96.5);
	glVertex2f(50, -86.5); glVertex2f(72.5, -69); glVertex2f(87, -49.5); glVertex2f(97, -25);
	glEnd();
	glLoadIdentity();
	
	// Tercera capa del sol (amarillo dorado)
	glTranslatef(0.0, 50, 0);
	glScalef(2.0, 2.0, 0);
	glColor3f(1.000, 0.870, 0.100); // Amarillo dorado
	glBegin(GL_POLYGON);
	glVertex2f(100, 0); glVertex2f(96, 28.5); glVertex2f(86.5, 50.5); glVertex2f(70.5, 71);
	glVertex2f(50, 86.5); glVertex2f(25.5, 96.5); glVertex2f(0, 100); glVertex2f(-24.5, 97);
	glVertex2f(-50, 86.5); glVertex2f(-68.5, 73); glVertex2f(-86.5, 50.5); glVertex2f(-97, 24.5);
	glVertex2f(-100, 0); glVertex2f(-95.5, -29.5); glVertex2f(-87, -49.5); glVertex2f(-72, -69.5);
	glVertex2f(-50, -86.5); glVertex2f(-28.5, -96); glVertex2f(0, -100); glVertex2f(26, -96.5);
	glVertex2f(50, -86.5); glVertex2f(72.5, -69); glVertex2f(87, -49.5); glVertex2f(97, -25);
	glEnd();
	glLoadIdentity();
	
	// Cuarta capa del sol (amarillo anaranjado)
	glTranslatef(0.0, 50, 0);
	glScalef(1.5, 1.5, 0);
	glColor3f(1.000, 0.800, 0.000); // Amarillo anaranjado
	glBegin(GL_POLYGON);
	glVertex2f(100, 0); glVertex2f(96, 28.5); glVertex2f(86.5, 50.5); glVertex2f(70.5, 71);
	glVertex2f(50, 86.5); glVertex2f(25.5, 96.5); glVertex2f(0, 100); glVertex2f(-24.5, 97);
	glVertex2f(-50, 86.5); glVertex2f(-68.5, 73); glVertex2f(-86.5, 50.5); glVertex2f(-97, 24.5);
	glVertex2f(-100, 0); glVertex2f(-95.5, -29.5); glVertex2f(-87, -49.5); glVertex2f(-72, -69.5);
	glVertex2f(-50, -86.5); glVertex2f(-28.5, -96); glVertex2f(0, -100); glVertex2f(26, -96.5);
	glVertex2f(50, -86.5); glVertex2f(72.5, -69); glVertex2f(87, -49.5); glVertex2f(97, -25);
	glEnd();
	glLoadIdentity();
	
	// Nucleo del sol (naranja amarillento)
	glTranslatef(0.0, 50, 0);
	glColor3f(1.000, 0.700, 0.000); // Naranja amarillento
	glBegin(GL_POLYGON);
	glVertex2f(100, 0); glVertex2f(96, 28.5); glVertex2f(86.5, 50.5); glVertex2f(70.5, 71);
	glVertex2f(50, 86.5); glVertex2f(25.5, 96.5); glVertex2f(0, 100); glVertex2f(-24.5, 97);
	glVertex2f(-50, 86.5); glVertex2f(-68.5, 73); glVertex2f(-86.5, 50.5); glVertex2f(-97, 24.5);
	glVertex2f(-100, 0); glVertex2f(-95.5, -29.5); glVertex2f(-87, -49.5); glVertex2f(-72, -69.5);
	glVertex2f(-50, -86.5); glVertex2f(-28.5, -96); glVertex2f(0, -100); glVertex2f(26, -96.5);
	glVertex2f(50, -86.5); glVertex2f(72.5, -69); glVertex2f(87, -49.5); glVertex2f(97, -25);
	glEnd();
	glLoadIdentity();
	
	// =================================
	//    MONTAÑAS LADO IZQUIERDO
	// =================================
	
	// Montaña pequeña izquierda (gris oscuro)
	glColor3f(0.3f, 0.3f, 0.3f);
	glBegin(GL_TRIANGLES);
	glVertex2f(-1700, -225); // Base izquierda
	glVertex2f(-800, -225);  // Base derecha
	glVertex2f(-1250, 450);  // Pico
	glEnd();
	
	// Nieve en montaña pequeña izquierda
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_POLYGON);
	glVertex2f(-1250, 450); // Pico
	glVertex2f(-1177, 340); // Lado derecho
	glVertex2f(-1250, 260); // Vertice inferior
	glVertex2f(-1323, 340); // Lado izquierdo
	glEnd();
	
	// Montaña pequeña derecha (gris intermedio)
	glColor3f(0.5f, 0.5f, 0.5f);
	glBegin(GL_TRIANGLES);
	glVertex2f(-1200, -225); // Base izquierda
	glVertex2f(-300, -225);  // Base derecha
	glVertex2f(-750, 450);   // Pico
	glEnd();
	
	// Nieve en montaña pequeña derecha
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_POLYGON);
	glVertex2f(-750, 450); // Pico
	glVertex2f(-677, 340); // Lado derecho
	glVertex2f(-750, 260); // Vertice inferior
	glVertex2f(-823, 340); // Lado izquierdo
	glEnd();
	
	// Montaña grande izquierda (gris intermedio oscuro)
	glColor3f(0.4f, 0.4f, 0.4f);
	glBegin(GL_TRIANGLES);
	glVertex2f(-1500, -225); // Base izquierda
	glVertex2f(-500, -225);  // Base derecha
	glVertex2f(-1000, 500);  // Pico
	glEnd();
	
	// Nieve en montaña grande izquierda
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_POLYGON);
	glVertex2f(-1000, 500); // Pico
	glVertex2f(-890, 340);  // Lado derecho
	glVertex2f(-1000, 200); // Vertice inferior
	glVertex2f(-1110, 340); // Lado izquierdo
	glEnd();
	
	// Montaña grande derecha (gris claro)
	glColor3f(0.65f, 0.65f, 0.65f);
	glBegin(GL_TRIANGLES);
	glVertex2f(-1000, -225); // Base izquierda
	glVertex2f(0, -225);     // Base derecha
	glVertex2f(-500, 500);   // Pico
	glEnd();
	
	// Efecto de iluminacion en montaña grande derecha
	glBegin(GL_POLYGON);
	glColor3f(0.90f, 0.90f, 0.90f);
	glVertex2f(-388, 340);   // Pico
	glVertex2f(0, -225);     // Base derecha
	glColor3f(0.7f, 0.7f, 0.7f);
	glVertex2f(-500, -225);  // Base inferior
	glVertex2f(-480, -100);  // Atras (derecha)
	glVertex2f(-510, 0);     // Adelante (izquierda)
	glVertex2f(-470, 120);   // Atras (derecha)
	glVertex2f(-500, 220);   // Adelante (izquierda)
	glEnd();
	
	// Nieve en montaña grande derecha
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_POLYGON);
	glVertex2f(-500, 500); // Pico
	glVertex2f(-390, 340); // Lado derecho
	glVertex2f(-500, 200); // Parte inferior
	glVertex2f(-610, 340); // Lado izquierdo
	glEnd();
	
	// =================================
	//    MONTAÑAS LADO DERECHO
	// =================================
	
	// Montaña pequeña derecha (gris intermedio)
	glColor3f(0.5f, 0.5f, 0.5f);
	glBegin(GL_TRIANGLES);
	glVertex2f(1200, -225); // Base izquierda
	glVertex2f(300, -225);  // Base derecha
	glVertex2f(750, 450);   // Pico
	glEnd();
	
	// Nieve en montaña pequeña derecha
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_POLYGON);
	glVertex2f(750, 450); // Pico
	glVertex2f(677, 340); // Lado derecho
	glVertex2f(750, 260); // Vertice inferior
	glVertex2f(823, 340); // Lado izquierdo
	glEnd();
	
	// Montaña grande izquierda (gris intermedio oscuro)
	glColor3f(0.4f, 0.4f, 0.4f);
	glBegin(GL_TRIANGLES);
	glVertex2f(1800, -225); // Base izquierda
	glVertex2f(500, -225);  // Base derecha
	glVertex2f(1000, 500);  // Pico
	glEnd();
	
	// Nieve en montaña grande izquierda
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_POLYGON);
	glVertex2f(1000, 500); // Pico
	glVertex2f(890, 340);  // Lado derecho
	glVertex2f(1000, 250); // Vertice inferior
	glVertex2f(1180, 340); // Lado izquierdo
	glEnd();
	
	// Montaña grande derecha (gris claro)
	glColor3f(0.65f, 0.65f, 0.65f);
	glBegin(GL_TRIANGLES);
	glVertex2f(1000, -225); // Base izquierda
	glVertex2f(0, -225);    // Base derecha
	glVertex2f(500, 500);   // Pico
	glEnd();
	
	// Efecto de iluminacion en montaña grande derecha
	glBegin(GL_POLYGON);
	glColor3f(0.90f, 0.90f, 0.90f);
	glVertex2f(388, 340);   // Pico
	glVertex2f(0, -225);    // Base derecha
	glColor3f(0.7f, 0.7f, 0.7f);
	glVertex2f(500, -225);  // Base inferior
	glVertex2f(480, -100);  // Atras (derecha)
	glVertex2f(510, 0);     // Adelante (izquierda)
	glVertex2f(470, 120);   // Atras (derecha)
	glVertex2f(500, 220);   // Adelante (izquierda)
	glEnd();
	
	// Nieve en montaña grande derecha
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_POLYGON);
	glVertex2f(500, 500); // Pico
	glVertex2f(390, 340); // Lado derecho
	glVertex2f(500, 200); // Parte inferior
	glVertex2f(610, 340); // Lado izquierdo
	glEnd();
	
	// =================================
	//    MONTAÑAS LADO DERECHO
	// =================================
	
	// Montaña pequeña derecha (gris intermedio)
	glColor3f(0.5f, 0.5f, 0.5f);
	glBegin(GL_TRIANGLES);
	glVertex2f(1200, -225); // Base izquierda
	glVertex2f(300, -225);  // Base derecha
	glVertex2f(750, 450);   // Pico
	glEnd();
	
	// Nieve en montaña pequeña derecha
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_POLYGON);
	glVertex2f(750, 450); // Pico
	glVertex2f(677, 340); // Lado derecho
	glVertex2f(750, 260); // Vertice inferior
	glVertex2f(823, 340); // Lado izquierdo
	glEnd();
	
	// Montaña grande izquierda (gris intermedio oscuro)
	glColor3f(0.4f, 0.4f, 0.4f);
	glBegin(GL_TRIANGLES);
	glVertex2f(1800, -225); // Base izquierda
	glVertex2f(500, -225);  // Base derecha
	glVertex2f(1000, 500);  // Pico
	glEnd();
	
	// Nieve en montaña grande izquierda
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_POLYGON);
	glVertex2f(1000, 500); // Pico
	glVertex2f(890, 340);  // Lado derecho
	glVertex2f(1000, 250); // Vertice inferior
	glVertex2f(1180, 340); // Lado izquierdo
	glEnd();
	
	// Montaña grande derecha (gris claro)
	glColor3f(0.65f, 0.65f, 0.65f);
	glBegin(GL_TRIANGLES);
	glVertex2f(1000, -225); // Base izquierda
	glVertex2f(0, -225);    // Base derecha
	glVertex2f(500, 500);   // Pico
	glEnd();
	
	// Efecto de iluminacion en montaña grande derecha
	glBegin(GL_POLYGON);
	glColor3f(0.90f, 0.90f, 0.90f);
	glVertex2f(388, 340);   // Pico
	glVertex2f(0, -225);    // Base derecha
	glColor3f(0.7f, 0.7f, 0.7f);
	glVertex2f(500, -225);  // Base inferior
	glVertex2f(480, -100);  // Atras (derecha)
	glVertex2f(510, 0);     // Adelante (izquierda)
	glVertex2f(470, 120);   // Atras (derecha)
	glVertex2f(500, 220);   // Adelante (izquierda)
	glEnd();
	
	// Nieve en montaña grande derecha
	glColor3f(1.0f, 1.0f, 1.0f);
	glBegin(GL_POLYGON);
	glVertex2f(500, 500); // Pico
	glVertex2f(390, 340); // Lado derecho
	glVertex2f(500, 200); // Parte inferior
	glVertex2f(610, 340); // Lado izquierdo
	glEnd();
	
	// =================================
	//              LAGO
	// =================================
	
	// Parte izquierda del lago
	glBegin(GL_POLYGON);
	glColor3f(0.86, 0.94, 0.97);
	glVertex2f(-1800, -900); glVertex2f(0, -900);
	glVertex2f(0, -200); glVertex2f(-1800, -200);
	glEnd();
	
	// Parte derecha del lago
	glBegin(GL_POLYGON);
	glColor3f(0.86, 0.94, 0.97);
	glVertex2f(0, -200); glVertex2f(1800, -200);
	glVertex2f(1800, -900); glVertex2f(0, -900);
	glEnd();
	
	// Tierra parte izquierda
	glBegin(GL_POLYGON);
	glColor3f(0.94, 0.80, 0.47);
	glVertex2f(-1800, -200); glVertex2f(0, -200);
	glVertex2f(0, -242); glVertex2f(-1800, -238);
	glEnd();
	
	// Tierra parte derecha
	glBegin(GL_POLYGON);
	glColor3f(0.94, 0.80, 0.47);
	glVertex2f(0, -200); glVertex2f(1800, -200);
	glVertex2f(1800, -242); glVertex2f(0, -242);
	glEnd();
	
	//------------------------
	//SOMBRAS MONTAÑAS DERECHA
	
	// Montaña pequeña izquierda 
	glColor3f(0.60f, 0.75f, 0.85f);
	glBegin(GL_TRIANGLES);
	glVertex2f(-1700, -240); // Base izquierda
	glVertex2f(-800, -240);  // Base derecha
	glVertex2f(-1250, -450);  // Pico
	glEnd();
	
	
	// Montaña pequeña derecha 
	glColor3f(0.60f, 0.75f, 0.85f);
	glBegin(GL_TRIANGLES);
	glVertex2f(-1200, -240); // Base izquierda
	glVertex2f(-300, -240);  // Base derecha
	glVertex2f(-750, -450);   // Pico
	glEnd();
	
	
	// Montaña grande izquierda 
	glColor3f(0.60f, 0.75f, 0.85f);
	glBegin(GL_TRIANGLES);
	glVertex2f(-1500, -240); // Base izquierda
	glVertex2f(-500, -240);  // Base derecha
	glVertex2f(-1000, -500);  // Pico
	glEnd();
	
	
	// Montaña grande derecha 
	glColor3f(0.60f, 0.75f, 0.85f);
	glBegin(GL_TRIANGLES);
	glVertex2f(-1000, -240); // Base izquierda
	glVertex2f(0, -240);     // Base derecha
	glVertex2f(-500, -500);   // Pico
	glEnd();
	
	
	//--------------------------
	//SOMBRAS MONTAÑAS IZQUIERDA
	
	// Montaña pequeña derecha 
	glColor3f(0.60f, 0.75f, 0.85f);
	glBegin(GL_TRIANGLES);
	glVertex2f(1200, -240); // Base izquierda
	glVertex2f(300, -240);  // Base derecha
	glVertex2f(750, -450);   // Pico
	glEnd();
	
	// Montaña grande izquierda 
	glColor3f(0.60f, 0.75f, 0.85f);
	glBegin(GL_TRIANGLES);
	glVertex2f(1800, -240); // Base izquierda
	glVertex2f(500, -240);  // Base derecha
	glVertex2f(1000, -500);  // Pico
	glEnd();
	
	

	// Montaña grande derecha 
	glColor3f(0.60f, 0.75f, 0.85f);
	glBegin(GL_TRIANGLES);
	glVertex2f(1000, -240); // Base izquierda
	glVertex2f(0, -240);    // Base derecha
	glVertex2f(500, -500);   // Pico
	glEnd();
	
	glLoadIdentity();
	// =================================
	//              BOTE
	// =================================
	
	// Bandera del bote
	glBegin(GL_POLYGON);
	glColor3f(1, 0.45, 0.38);
	glVertex2f(-1200, -640); glVertex2f(-1120, -560);
	glVertex2f(-1120, -560); glVertex2f(-1040, -640);
	glVertex2f(-1040, -640);glVertex2f(-1200, -640);
	glEnd();
	
	
	
	
	// Lineas del cuerpo del bote
	glBegin(GL_POLYGON);
	glColor3f(0.94, 0.78, 0.51);
	glVertex2f(-1240,-640);glVertex2f(-1200,-640);
	glVertex2f(-1200,-640);glVertex2f(-1120,-640);
	glVertex2f(-1120,-640);glVertex2f(-1040,-640);
	glVertex2f(-1040,-640);glVertex2f(-960,-640);
	glVertex2f(-960,-640);glVertex2f(-1040,-680);
	glVertex2f(-1040,-680);glVertex2f(-1160,-680);
	glVertex2f(-1160,-680);glVertex2f(-1240,-640);
	glEnd();
	
	
	
	
	
	

	
	
	
	
	
	
	
	
	
	
	
	glBegin(GL_POLYGON);
	glColor3f(1, 0.45, 0.38);
	glVertex2f(1000,-640);glVertex2f(1080,-560);
	glVertex2f(1080,-560);glVertex2f(1160,-640);
	glVertex2f(1160,-640);glVertex2f(1000,-640);
	glEnd();
	//CUERPO DEL BOTE
	glBegin(GL_POLYGON);
	glColor3f(0.94, 0.78, 0.51);
	glVertex2f(912,-636);glVertex2f(1240,-640);
	glVertex2f(1240,-640);glVertex2f(1160,-680);
	glVertex2f(1160,-680);glVertex2f(1000,-680);
	glVertex2f(1000,-680);glVertex2f(912,-636);
	glEnd();
	
	// Nubes
	glColor3f(1.0f, 1.0f, 1.0f); // blanco
	
	// ====== NUBE 1 
	glBegin(GL_POLYGON);
	for (int i = 0; i < 360; i++) {
		float angle = i * 3.14159f / 180.0f;
		glVertex2f(-600 + cos(angle) * 100, 650 + sin(angle) * 80);
	}
	glEnd();
	
	glBegin(GL_POLYGON);
	for (int i = 0; i < 360; i++) {
		float angle = i * 3.14159f / 180.0f;
		glVertex2f(-500 + cos(angle) * 120, 650 + sin(angle) * 90);
	}
	glEnd();
	
	// ====== NUBE 2 
	glBegin(GL_POLYGON);
	for (int i = 0; i < 360; i++) {
		float angle = i * 3.14159f / 180.0f;
		glVertex2f(400 + cos(angle) * 100, 650 + sin(angle) * 80);
	}
	glEnd();
	
	glBegin(GL_POLYGON);
	for (int i = 0; i < 360; i++) {
		float angle = i * 3.14159f / 180.0f;
		glVertex2f(520 + cos(angle) * 100, 650 + sin(angle) * 90);
	}
	glEnd();
	
	glTranslatef(-100,0.0,0.0);
	glBegin(GL_POLYGON);
	for (int i = 0; i < 360; i++) {
		float angle = i * 3.14159f / 180.0f;
		glVertex2f(-600 + cos(angle) * 100, 650 + sin(angle) * 80);
	}
	glEnd();
	
	glTranslatef(350,0.0,0.0);
	glBegin(GL_POLYGON);
	for (int i = 0; i < 360; i++) {
		float angle = i * 3.14159f / 180.0f;
		glVertex2f(400 + cos(angle) * 100, 650 + sin(angle) * 80);
	}
	glEnd();
	
	// =================================
	//            PINOS DERECHA
	// =================================
	
	auto draw_pino = [](float x, float y, float escala){
		// Esto agrega el tronco y su degradado
		glBegin(GL_QUADS);
		glColor3f(0.6f, 0.3f, 0.1f); // lado iluminado (izq)
		glVertex2f(x - 10 * escala, y);
		glVertex2f(x - 10 * escala, y + 60 * escala);
		
		glColor3f(0.4f, 0.2f, 0.05f); // lado en sombra (der)
		glVertex2f(x + 10 * escala, y + 60 * escala);
		glVertex2f(x + 10 * escala, y);
		glEnd();
		
		// =Esta parte se encarga del follaje y su degradado
		// Parte baja
		glBegin(GL_TRIANGLES);
		glColor3f(0.0f, 0.6f, 0.0f); // iluminado
		glVertex2f(x - 60 * escala, y + 60 * escala);
		glColor3f(0.0f, 0.3f, 0.0f); // sombra
		glVertex2f(x + 60 * escala, y + 60 * escala);
		glColor3f(0.0f, 0.5f, 0.0f); // centro
		glVertex2f(x, y + 140 * escala);
		glEnd();
		
		// Parte media
		glBegin(GL_TRIANGLES);
		glColor3f(0.0f, 0.6f, 0.0f);
		glVertex2f(x - 50 * escala, y + 100 * escala);
		glColor3f(0.0f, 0.3f, 0.0f);
		glVertex2f(x + 50 * escala, y + 100 * escala);
		glColor3f(0.0f, 0.5f, 0.0f);
		glVertex2f(x, y + 180 * escala);
		glEnd();
		
		// Parte superior
		glBegin(GL_TRIANGLES);
		glColor3f(0.0f, 0.6f, 0.0f);
		glVertex2f(x - 40 * escala, y + 150 * escala);
		glColor3f(0.0f, 0.3f, 0.0f);
		glVertex2f(x + 40 * escala, y + 150 * escala);
		glColor3f(0.0f, 0.5f, 0.0f);
		glVertex2f(x, y + 230 * escala);
		glEnd();
	};
	
	// Esto dibuja los 7 arboles de la derecha
	draw_pino(600,  -225, 1.5f);
	draw_pino(750,  -225, 1.7f);
	draw_pino(900,  -225, 1.6f);
	draw_pino(1050, -225, 1.8f);
	draw_pino(1200, -225, 1.5f);
	draw_pino(1350, -225, 1.9f);
	draw_pino(1500, -225, 1.6f);

	
	//PINOS DEL LADO IZQUIERDO
	draw_pino(-600,  -225, 1.5f);
	draw_pino(-750,  -225, 1.7f);
	draw_pino(-900,  -225, 1.6f);
	draw_pino(-1050, -225, 1.8f);
	draw_pino(-1200, -225, 1.5f);
	draw_pino(-1350, -225, 1.9f);
	draw_pino(-1500, -225, 1.6f);
	glTranslatef(-60,0.0,0.0);
	draw_pino(-600,  -225, 1.5f);
	draw_pino(-750,  -225, 1.7f);
	glLoadIdentity();
	
	
//=============================
//          Pajaros
//============================
	// Pájaro
	glBegin(GL_POLYGON);
	glColor3f(0.3,0.3,0.3);
	glVertex2f(-200, 300);
	glVertex2f(-220, 315);
	glVertex2f(-260, 280);
	glVertex2f(-230, 290);
	glVertex2f(-200, 280);
	glVertex2f(-170, 295);
	glVertex2f(-140, 280);
	glVertex2f(-180, 310);
	glEnd();
	
	// Pájaro 2
	glBegin(GL_POLYGON);
	glColor3f(0.3,0.3,0.3);
	glVertex2f(150, 400);
	glVertex2f(130, 415);
	glVertex2f(90, 380);
	glVertex2f(120, 390);
	glVertex2f(150, 380);
	glVertex2f(180, 395);
	glVertex2f(210, 380);
	glVertex2f(170, 410);
	glEnd();
	
	// Pájaro 3 
	glBegin(GL_POLYGON);
	glColor3f(0.3,0.3,0.3);
	glVertex2f(500, 500);
	glVertex2f(485, 510);
	glVertex2f(460, 490);
	glVertex2f(480, 495);
	glVertex2f(500, 490);
	glVertex2f(520, 500);
	glVertex2f(540, 490);
	glVertex2f(515, 505);
	glEnd();
	
	// Pájaro
	
	glBegin(GL_POLYGON);
	glColor3f(0.3,0.3,0.3);
	glVertex2f(-200, 300);
	glVertex2f(-220, 315);
	glVertex2f(-260, 280);
	glVertex2f(-230, 290);
	glVertex2f(-200, 280);
	glVertex2f(-170, 295);
	glVertex2f(-140, 280);
	glVertex2f(-180, 310);
	glEnd();
	
	
	
	
	
	
	
	
	glutSwapBuffers();
}

void initialize() {
	glutInitDisplayMode(GLUT_RGBA | GLUT_DOUBLE);
	glutInitWindowSize(1800, 900);
	glutInitWindowPosition(100, 100);
	glutCreateWindow("T1");

	glutDisplayFunc(display_cb);
	glutReshapeFunc(reshape_cb);
	glClearColor(0, 0, 0, 1.0f);
}

int main(int argc, char **argv) {
	glutInit(&argc, argv);
	initialize();
	glutMainLoop();
	return 0;
}
