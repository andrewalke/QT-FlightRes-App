#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_submitButton_clicked()
{
    QString flights[] = {"WN100", "DL200", "AA300", "UA400"};
    int seats[] = {0, 46, 13, 4};

    QString userFlightNumber = ui->inputFlightNumber->text();
    QString userPassengerName = ui->inputPassengerName->text();

    bool found = false;

    for (int i = 0; i < flights->length(); ++i) {
        if(userFlightNumber == flights[i] && seats[i] > 0){
            QMessageBox::information(this, "Success Notification",
            "Hi, " +userPassengerName+ "\n"
            "Flight: " +flights[i]+ " has open seats. \n"
            "You have been granted a seat.");
            found = true;
            break;
        }
    }
    if(!found){
        QMessageBox::information(this, "Unsuccessful Notification",
        "Hi, " +userPassengerName+ ". ""\n"
        "You have entered an incorrect Flight Number or the selected flight has no open seats. \n"
        "You have not been granted a seat.");
    }
}


void MainWindow::on_exitButton_clicked()
{
    close();
}

