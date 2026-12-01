#include "qdcustompattern.h"
#include "QRegularExpressionValidator"

QDCustomPattern::QDCustomPattern(QWidget *parent) : QDialog(parent), ui(new Ui::QDCustomPattern) {
    ui->setupUi(this);
    QRegularExpression RegularExpression("[0-9A-Fa-f]*");
    QValidator *pQValidator= new QRegularExpressionValidator(RegularExpression, this);
    ui->QLECustomPatternHex->setValidator(pQValidator);
}

QDCustomPattern::~QDCustomPattern() {
    delete ui;
}

void QDCustomPattern::on_QPBCancel_clicked() {
    this->reject();
}

void QDCustomPattern::on_QPBOk_clicked() {
    this->accept();
}
