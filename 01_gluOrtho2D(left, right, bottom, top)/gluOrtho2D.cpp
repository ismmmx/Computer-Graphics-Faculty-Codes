gluOrtho2D(left, right, bottom, top)
    Important !
#include <windows.h> // For Windows-specific functions

#include <GL/glut.h> // GLUT, includes glu.h and gl.h

    void init()
{

    // Set up 2D orthographic viewing region

    glMatrixMode(GL_PROJECTION); // Switch to the projection matrix

    glLoadIdentity(); // Reset projection matrix

    gluOrtho2D(0.0, 640.0, 0.0, 480.0); // Set the 2D clipping area
}

void display()
{

    glClearColor(1.0f, 1.0f, 1.0f, 0.0f); // Set background color to white and opaque

    glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer (background)

    // Example: draw a red rectangle from (100, 100) to (200, 200)

    glColor3f(1.0f, 0.0f, 0.0f); // Red color

    glBegin(GL_QUADS);

    glVertex2i(100, 100);

    glVertex2i(200, 100);

    glVertex2i(200, 200);

    glVertex2i(100, 200);

    glEnd();

    glFlush(); // Render now
}

int main(int argc, char **argv)
{

    glutInit(&argc, argv);

    glutInitWindowSize(640, 480); // Set the window's initial width & height

    glutInitWindowPosition(80, 50); // Set the window's initial position

    glutCreateWindow("2D Orthographic Projection"); // Create a window with the given title

    init(); // Call your initialization function

    glutDisplayFunc(display); // Register display callback handler

    glutMainLoop(); // Enter the event-processing loop

    return 0;
}
