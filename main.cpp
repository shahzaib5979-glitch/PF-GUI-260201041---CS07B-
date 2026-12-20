// PF GUI ASSIGNMENT - PIXEL ART GALLERY CARD
// Student: Shazaib | Reg No: 260201041 | Section: CS07 B
#include <GL/freeglut.h>
#include <string>
using namespace std;

// Window settings
const int GRID_SIZE = 24;
const int COLOR_COUNT = 11;
const int WINDOW_WIDTH = 1100;
const int WINDOW_HEIGHT = 760;
const int CELL_SIZE = 18;

// Artwork information
string artworkTitle = "MOONLIT LIGHTHOUSE";
string artworkTheme = "A quiet beacon above the midnight sea";

// Student information
string studentName = "Shazaib";
string registrationNumber = "260201041";
string sectionName = "CS07 B";
string cardLabel = "PF GUI - PIXEL ART GALLERY";

// 2D pixel art array
int pixelArt[GRID_SIZE][GRID_SIZE] = {
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,9,9,9,0,0,0,0},
    {0,0,0,10,0,0,0,0,0,0,0,0,0,0,0,0,9,9,9,9,9,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,9,9,9,9,9,0,0,0},
    {0,0,0,0,0,0,0,10,0,0,0,0,0,0,0,0,9,9,9,9,9,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,5,5,0,0,0,0,9,9,9,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,5,5,5,5,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,5,5,5,5,5,5,0,0,0,0,0,10,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,6,6,6,6,6,6,6,6,6,6,6,6,6,0},
    {0,0,0,0,0,10,0,0,0,0,4,6,6,4,6,9,6,6,6,6,6,6,6,0},
    {0,0,0,0,0,0,0,0,0,0,4,4,4,4,0,6,6,9,6,6,6,6,6,0},
    {0,0,0,0,0,0,0,0,0,0,4,0,0,4,0,6,6,6,6,9,6,6,10,0},
    {0,0,10,0,0,0,0,0,0,0,4,0,0,4,0,0,6,6,6,6,6,9,0,0},
    {0,0,0,0,0,0,10,0,0,4,4,4,4,4,4,0,6,6,6,6,6,6,0,0},
    {0,0,0,0,0,0,0,0,0,7,4,4,4,4,7,0,0,6,6,6,6,0,0,0},
    {1,1,1,1,3,1,1,1,1,4,4,7,7,4,4,1,1,1,1,1,3,1,1,1},
    {1,2,2,2,1,2,2,3,1,4,4,7,7,4,4,1,1,1,2,2,1,2,2,3},
    {2,1,1,1,2,2,1,1,1,4,4,4,4,4,4,3,2,2,1,1,2,1,2,2},
    {1,1,1,1,1,1,8,7,8,8,8,8,8,8,8,8,8,8,7,1,1,1,1,1},
    {2,1,2,2,1,8,8,8,7,8,7,8,8,8,7,8,8,7,8,1,2,2,1,2},
    {1,1,1,1,8,8,8,8,8,7,8,8,7,8,8,8,7,8,8,8,1,1,1,1},
    {1,2,2,3,1,8,8,8,8,8,8,8,8,8,8,8,8,8,8,2,2,1,2,1},
    {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,3,1,1}
};

// Color names
string colorNames[COLOR_COUNT] = {
    "Midnight Navy",
    "Deep Ocean",
    "Sea Teal",
    "Foam Mint",
    "Lighthouse Ivory",
    "Coral Red",
    "Lantern Gold",
    "Stone Gray",
    "Rock Shadow",
    "Moonlight",
    "Star White"
};

// Set pixel color using switch
void setPixelColor(int code)
{
    switch (code)
    {
        case 0: glColor3f(13.0f/255, 20.0f/255, 43.0f/255); break;
        case 1: glColor3f(24.0f/255, 54.0f/255, 91.0f/255); break;
        case 2: glColor3f(35.0f/255, 126.0f/255, 145.0f/255); break;
        case 3: glColor3f(104.0f/255, 205.0f/255, 194.0f/255); break;
        case 4: glColor3f(238.0f/255, 229.0f/255, 194.0f/255); break;
        case 5: glColor3f(210.0f/255, 83.0f/255, 82.0f/255); break;
        case 6: glColor3f(255.0f/255, 190.0f/255, 82.0f/255); break;
        case 7: glColor3f(135.0f/255, 145.0f/255, 157.0f/255); break;
        case 8: glColor3f(65.0f/255, 77.0f/255, 100.0f/255); break;
        case 9: glColor3f(255.0f/255, 226.0f/255, 145.0f/255); break;
        case 10: glColor3f(245.0f/255, 248.0f/255, 255.0f/255); break;
        default: glColor3f(0.0f, 0.0f, 0.0f); break;
    }
}

// Draw filled rectangle
void drawFilledRect(float x, float y, float width, float height)
{
    glBegin(GL_QUADS);

    glVertex2f(x, y);
    glVertex2f(x + width, y);
    glVertex2f(x + width, y + height);
    glVertex2f(x, y + height);

    glEnd();
}

// Draw rectangle outline
void drawOutline(float x, float y, float width, float height)
{
    glBegin(GL_LINE_LOOP);

    glVertex2f(x, y);
    glVertex2f(x + width, y);
    glVertex2f(x + width, y + height);
    glVertex2f(x, y + height);

    glEnd();
}

// Draw text
void drawText(string value, float x, float y,
              int textSize, float red, float green, float blue)
{
    glColor3f(red, green, blue);

    glRasterPos2f(x, y);

    for (int i = 0; i < (int)value.length(); i++)
    {
        if (textSize == 18)
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, value[i]);
        else
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, value[i]);
    }
}

// Draw panel
void drawPanel(float x, float y, float width, float height)
{
    glColor3f(20.0f/255, 30.0f/255, 56.0f/255);

    drawFilledRect(x, y, width, height);

    glColor3f(91.0f/255, 125.0f/255, 163.0f/255);

    drawOutline(x, y, width, height);
}

// Count pixels dynamically
int countPixels(int targetCode)
{
    int total = 0;

    for (int row = 0; row < GRID_SIZE; row++)
    {
        for (int col = 0; col < GRID_SIZE; col++)
        {
            if (pixelArt[row][col] == targetCode)
            {
                total++;
            }
        }
    }

    return total;
}

// Outer frame
void drawOuterFrame()
{
    glColor3f(113.0f/255, 157.0f/255, 190.0f/255);

    drawOutline(18, 18, WINDOW_WIDTH - 36, WINDOW_HEIGHT - 36);

    glColor3f(48.0f/255, 76.0f/255, 112.0f/255);

    drawOutline(24, 24, WINDOW_WIDTH - 48, WINDOW_HEIGHT - 48);
}

// Header
void drawHeader()
{
    drawPanel(40, 42, 1020, 88);

    drawText("GALLERY / 01", 56, 66, 18,
             150.0f/255, 202.0f/255, 224.0f/255);

    drawText(artworkTitle, 60, 101, 18, 1, 1, 1);

    drawText(artworkTheme, 600, 91, 12,
             183.0f/255, 204.0f/255, 222.0f/255);
}

// Pixel canvas
void drawCanvas()
{
    drawPanel(40, 148, 600, 500);

    drawText("PIXEL CANVAS  |  24 x 24", 56, 181, 18,
             150.0f/255, 202.0f/255, 224.0f/255);

    int startX = 124;
    int startY = 190;

    for (int row = 0; row < GRID_SIZE; row++)
    {
        for (int col = 0; col < GRID_SIZE; col++)
        {
            int x = startX + col * CELL_SIZE;
            int y = startY + row * CELL_SIZE;

            setPixelColor(pixelArt[row][col]);

            drawFilledRect(x, y, CELL_SIZE, CELL_SIZE);

            glColor3f(38.0f/255, 48.0f/255, 68.0f/255);

            drawOutline(x, y, CELL_SIZE, CELL_SIZE);
        }
    }

    drawText("Each cell is read directly from the 2D integer array.",
             70, 632, 12,
             169.0f/255, 190.0f/255, 211.0f/255);
}

// Color legend and statistics
void drawLegendAndStats()
{
    drawPanel(660, 148, 400, 500);

    drawText("PALETTE & LIVE STATISTICS", 676, 181, 18,
             150.0f/255, 202.0f/255, 224.0f/255);

    int y = 190;
    int colorsUsed = 0;
    int artworkPixels = 0;

    for (int i = 0; i < COLOR_COUNT; i++)
    {
        int currentCount = countPixels(i);

        if (currentCount > 0)
            colorsUsed++;

        if (i != 0)
            artworkPixels += currentCount;

        setPixelColor(i);

        drawFilledRect(682, y, 24, 20);

        glColor3f(150.0f/255, 166.0f/255, 188.0f/255);

        drawOutline(682, y, 24, 20);

        drawText(colorNames[i], 718, y + 14, 12, 1, 1, 1);

        string number = "";

        if (currentCount < 100)
            number += "0";

        if (currentCount < 10)
            number += "0";

        number += to_string(currentCount);

        drawText(number, 1000, y + 14, 12,
                 1, 211.0f/255, 128.0f/255);

        y += 27;
    }

    glColor3f(91.0f/255, 125.0f/255, 163.0f/255);

    glBegin(GL_LINES);
    glVertex2f(682, 493);
    glVertex2f(1038, 493);
    glEnd();

    drawText("SUMMARY", 682, 522, 18,
             150.0f/255, 202.0f/255, 224.0f/255);

    string totalCellsLine =
        "Total Cells       : " + to_string(GRID_SIZE * GRID_SIZE);

    string artworkLine =
        "Artwork Pixels    : " + to_string(artworkPixels);

    string colorsLine =
        "Colors Used       : " + to_string(colorsUsed);

    drawText(totalCellsLine, 682, 548, 12, 1, 1, 1);

    drawText(artworkLine, 682, 572, 12, 1, 1, 1);

    drawText(colorsLine, 682, 596, 12, 1, 1, 1);

    drawText("Counts are recalculated from the 2D array.",
             682, 625, 12,
             169.0f/255, 190.0f/255, 211.0f/255);
}

// Footer
void drawFooter()
{
    drawPanel(40, 666, 1020, 62);

    drawText("STUDENT DETAILS", 56, 690, 18,
             150.0f/255, 202.0f/255, 224.0f/255);

    drawText("Name: " + studentName, 60, 714, 12, 1, 1, 1);

    drawText("Reg No: " + registrationNumber, 300, 714, 12, 1, 1, 1);

    drawText("Section: " + sectionName, 555, 714, 12, 1, 1, 1);

    drawText(cardLabel, 735, 714, 12,
             1, 211.0f/255, 128.0f/255);
}

// Display function
void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glLoadIdentity();

    glColor3f(10.0f/255, 16.0f/255, 34.0f/255);

    drawFilledRect(0, 0, WINDOW_WIDTH, WINDOW_HEIGHT);

    drawOuterFrame();

    drawHeader();

    drawCanvas();

    drawLegendAndStats();

    drawFooter();

    glutSwapBuffers();
}

// Window resizing
void reshape(int width, int height)
{
    glViewport(0, 0, width, height);

    glMatrixMode(GL_PROJECTION);

    glLoadIdentity();

    gluOrtho2D(0, WINDOW_WIDTH, WINDOW_HEIGHT, 0);

    glMatrixMode(GL_MODELVIEW);

    glLoadIdentity();
}

// Main function
int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);

    glutInitWindowSize(WINDOW_WIDTH, WINDOW_HEIGHT);

    glutInitWindowPosition(80, 40);

    glutCreateWindow("PF GUI - Pixel Art Gallery Card (OpenGL)");

    glClearColor(10.0f/255, 16.0f/255, 34.0f/255, 1.0f);

    glutDisplayFunc(display);

    glutReshapeFunc(reshape);

    glutMainLoop();

    return 0;
}

