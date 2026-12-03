#include "mainwindow.h"
#include "ui_mainwindow.h"
#include<QTcpSocket>
//#include "data_convert.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);



    socket = new QTcpSocket(this);

    connect(ui->btn_conectar,&QPushButton::clicked,this,MainWindow::conectarServidor);

}

MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::conectarServidor()
{
    if (socket->state() == QAbstractSocket::ConnectedState) {
        socket->disconnectFromHost();
        return;
    }

    socket->abort();
    buffer.clear();
    ui->estado->setText("Conectando");
    socket->connectToHost(ui->lin_ip->text(),ui->lin_puerto->value());


//    socket = new QTcpSocket(this);

    connect(ui->btn_conectar, &QPushButton::clicked, this, &MainWindow::conectarServidor);

    connect(ui->btn_enviar, &QPushButton::clicked,this, &MainWindow::enviarComando);

    connect(socket, &QTcpSocket::readyRead,  this, &MainWindow::recibirDatos);



}



void MainWindow::enviarComando()
{
    if (socket->state() != QAbstractSocket::ConnectedState)
        return ;

    double cant=ui->lin_cantidad->value();

    QByteArray dat=ui->lin_cantidad->doubleToBytes(double cant);

    socket->write(dat).doubleToBytes();

}



void MainWindow::recibirDatos(QVector<double>)
{

    QVector<double> bytestoDouble(QByteArray date);



}

void MainWindow::graficarDatos(QVector<double>)
{



}

