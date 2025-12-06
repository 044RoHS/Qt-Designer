#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    NWindow = new NewWindow(this);
}

MainWindow::~MainWindow()
{
    delete ui;
    delete NWindow;
}


void MainWindow::on_pushButton_clicked()
{

    NWindow->show();
}

