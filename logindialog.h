#ifndef LOGINDIALOG_H
#define LOGINDIALOG_H

#include <QDialog>
#include <QRegularExpression>

struct User {
    QString login;
    QString password;
};

namespace Ui {
class LoginDialog;
}

class LoginDialog : public QDialog
{
    Q_OBJECT

public:
    explicit LoginDialog(QWidget *parent = nullptr);
    ~LoginDialog();

private slots:
    void on_buttonLogin_clicked();

private:
    Ui::LoginDialog *ui;

    User users[10];
};

#endif // LOGINDIALOG_H