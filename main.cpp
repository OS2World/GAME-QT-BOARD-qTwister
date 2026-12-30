#include "os2keys.h"
#include <QApplication>
#include "mainwindow.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    new Os2Keys(&a);
    MainWindow w;
    w.show();
    return a.exec();
}
