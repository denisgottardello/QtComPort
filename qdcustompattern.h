#ifndef QDCUSTOMPATTERN_H
#define QDCUSTOMPATTERN_H

#include <QDialog>
#include "ui_qdcustompattern.h"

namespace Ui {
class QDCustomPattern;
}

class QDCustomPattern : public QDialog
{
    Q_OBJECT

public:
    explicit QDCustomPattern(QWidget *parent = nullptr);
    ~QDCustomPattern();
    Ui::QDCustomPattern *ui;

private slots:
    void on_QPBCancel_clicked();
    void on_QPBOk_clicked();

private:

};

#endif // QDCUSTOMPATTERN_H
