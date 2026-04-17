#include "widget.h"
#include "ui_widget.h"
#include"QDebug"

Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);
    this->fun();
}

Widget::~Widget()
{
    delete ui;
}

void Widget::fun()
{
    for (int i =0;i<3;i++) {
        qDebug() <<i;
    }
}
