#include <graphics.h>
#include <conio.h>
#include <windows.h>

int main() {
    int W = 1200, H = 600;
    initgraph(W, H);
    setbkcolor(WHITE);
    cleardevice();

    int cx1 = 350, cy1 = 300;
    int cx2 = 850, cy2 = 300;
    int n = 30, step = 8, r0 = 10;

    for (int k = 0; k < n; ++k) {
        int r = r0 + k * step;

        setlinecolor(RGB(255, 50, 50));
        circle(cx1, cy1, r);

        setlinecolor(RGB(50, 200, 50));
        circle(cx2, cy2, r);
    }

    _getch();
    closegraph();
    return 0;
}
