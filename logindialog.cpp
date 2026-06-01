#include "logindialog.h"
#include "ui_logindialog.h"

LoginDialog::LoginDialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::LoginDialog)
{
    ui->setupUi(this);

    users[0] = {"admin", "Admin123"};
    users[1] = {"wannabevirtual", "Passw0rd"};
    users[2] = {"student", "PSWd5!"};
    users[3] = {"root", "PsWd10"};
    users[4] = {"user1", "PassWord1"};
    users[5] = {"user2", "PassWord1"};
    users[6] = {"user3", "PassWord1"};
    users[7] = {"user4", "PassWord1"};
    users[8] = {"user5", "PassWord1"};
    users[9] = {"user6", "PassWord1"};
}

LoginDialog::~LoginDialog()
{
    delete ui;
}

void LoginDialog::on_buttonLogin_clicked()
{
    QString login = ui->lineEditLogin->text();
    QString password = ui->lineEditPassword->text();

    ui->labelError->setText("");

    QRegularExpression loginRegex("^[a-zA-Z0-9_]{4,15}$");
    if (!loginRegex.match(login).hasMatch()) {
        ui->labelError->setText("Ошибка: Логин 4-15 символов (A-Z, 0-9, _)");
        return;
    }

    QRegularExpression passwordRegex("^(?=.*[A-Za-z])(?=.*\\d)[A-Za-z\\d]{6,}$");
    if (!passwordRegex.match(password).hasMatch()) {
        ui->labelError->setText("Ошибка: Пароль слишком простой");
        return;
    }

    bool authSuccess = false;
    for (int i = 0; i < 10; ++i) {
        if (users[i].login == login && users[i].password == password) {
            authSuccess = true;
            break;
        }
    }

    if (authSuccess) {
        accept();
    } else {
        ui->labelError->setText("Ошибка: Неверный логин или пароль");
    }
}