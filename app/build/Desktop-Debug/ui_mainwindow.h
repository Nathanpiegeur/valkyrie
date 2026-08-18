/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.17
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionOpen;
    QAction *actionQuit;
    QAction *actionAbout;
    QAction *actionExecute;
    QAction *action_OptionTraitement;
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout_5;
    QTabWidget *tabWidget;
    QWidget *tab_ortho;
    QHBoxLayout *horizontalLayout_5;
    QWidget *widget;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *groupBox_2;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *btnImportImgOrtho;
    QGroupBox *groupBox_3;
    QGridLayout *gridLayout_3;
    QComboBox *pcQualityComboBox;
    QLabel *label;
    QLabel *label_3;
    QComboBox *sfmComboBox;
    QLabel *label_2;
    QLabel *label_5;
    QLabel *label_4;
    QComboBox *featureQualityComboBox;
    QComboBox *matcherComboBox;
    QLineEdit *minNumFeaturesLineEdit;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout_7;
    QRadioButton *radioLocal;
    QPushButton *btnOrthoGen;
    QTextEdit *orthoOutputTextEdit;
    QWidget *tab;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *btnImport;
    QCheckBox *dontDisplayCheckBox;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QGridLayout *gridLayout;
    QGridLayout *imgDisplayLayout;
    QLabel *importedImgsLabel;
    QListWidget *imgList;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *TraitementOptionButton;
    QComboBox *processPickerComboBox;
    QPushButton *btnRun;
    QVBoxLayout *imgResultDisplayLayout;
    QLabel *pythonOutputLabel;
    QTextEdit *pythonOutputTextEdit;
    QWidget *tab_2;
    QVBoxLayout *verticalLayout_6;
    QSpacerItem *verticalSpacer;
    QLabel *geolocImgLabel;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_7;
    QLabel *GPScoordlabel;
    QLabel *mousePosLabel;
    QFrame *line;
    QHBoxLayout *horizontalLayout_6;
    QSpacerItem *horizontalSpacer;
    QPushButton *geolocImportImgBtn;
    QSpacerItem *horizontalSpacer_2;
    QMenuBar *menubar;
    QMenu *menuFile;
    QMenu *menuHelp;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1000, 648);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        actionOpen = new QAction(MainWindow);
        actionOpen->setObjectName(QString::fromUtf8("actionOpen"));
        actionQuit = new QAction(MainWindow);
        actionQuit->setObjectName(QString::fromUtf8("actionQuit"));
        actionAbout = new QAction(MainWindow);
        actionAbout->setObjectName(QString::fromUtf8("actionAbout"));
        actionExecute = new QAction(MainWindow);
        actionExecute->setObjectName(QString::fromUtf8("actionExecute"));
        actionExecute->setEnabled(false);
        action_OptionTraitement = new QAction(MainWindow);
        action_OptionTraitement->setObjectName(QString::fromUtf8("action_OptionTraitement"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        centralwidget->setEnabled(true);
        sizePolicy.setHeightForWidth(centralwidget->sizePolicy().hasHeightForWidth());
        centralwidget->setSizePolicy(sizePolicy);
        verticalLayout_5 = new QVBoxLayout(centralwidget);
        verticalLayout_5->setObjectName(QString::fromUtf8("verticalLayout_5"));
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setTabBarAutoHide(false);
        tab_ortho = new QWidget();
        tab_ortho->setObjectName(QString::fromUtf8("tab_ortho"));
        horizontalLayout_5 = new QHBoxLayout(tab_ortho);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        widget = new QWidget(tab_ortho);
        widget->setObjectName(QString::fromUtf8("widget"));
        verticalLayout_2 = new QVBoxLayout(widget);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        groupBox_2 = new QGroupBox(widget);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        horizontalLayout_4 = new QHBoxLayout(groupBox_2);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        btnImportImgOrtho = new QPushButton(groupBox_2);
        btnImportImgOrtho->setObjectName(QString::fromUtf8("btnImportImgOrtho"));

        horizontalLayout_4->addWidget(btnImportImgOrtho);


        verticalLayout_2->addWidget(groupBox_2);

        groupBox_3 = new QGroupBox(widget);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        gridLayout_3 = new QGridLayout(groupBox_3);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        pcQualityComboBox = new QComboBox(groupBox_3);
        pcQualityComboBox->addItem(QString());
        pcQualityComboBox->addItem(QString());
        pcQualityComboBox->addItem(QString());
        pcQualityComboBox->addItem(QString());
        pcQualityComboBox->addItem(QString());
        pcQualityComboBox->addItem(QString());
        pcQualityComboBox->setObjectName(QString::fromUtf8("pcQualityComboBox"));

        gridLayout_3->addWidget(pcQualityComboBox, 3, 1, 1, 1);

        label = new QLabel(groupBox_3);
        label->setObjectName(QString::fromUtf8("label"));

        gridLayout_3->addWidget(label, 0, 0, 1, 1);

        label_3 = new QLabel(groupBox_3);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        gridLayout_3->addWidget(label_3, 3, 0, 1, 1);

        sfmComboBox = new QComboBox(groupBox_3);
        sfmComboBox->addItem(QString());
        sfmComboBox->addItem(QString());
        sfmComboBox->addItem(QString());
        sfmComboBox->setObjectName(QString::fromUtf8("sfmComboBox"));

        gridLayout_3->addWidget(sfmComboBox, 5, 1, 1, 1);

        label_2 = new QLabel(groupBox_3);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        gridLayout_3->addWidget(label_2, 2, 0, 1, 1);

        label_5 = new QLabel(groupBox_3);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        gridLayout_3->addWidget(label_5, 5, 0, 1, 1);

        label_4 = new QLabel(groupBox_3);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        gridLayout_3->addWidget(label_4, 4, 0, 1, 1);

        featureQualityComboBox = new QComboBox(groupBox_3);
        featureQualityComboBox->addItem(QString());
        featureQualityComboBox->addItem(QString());
        featureQualityComboBox->addItem(QString());
        featureQualityComboBox->addItem(QString());
        featureQualityComboBox->addItem(QString());
        featureQualityComboBox->setObjectName(QString::fromUtf8("featureQualityComboBox"));

        gridLayout_3->addWidget(featureQualityComboBox, 0, 1, 1, 1);

        matcherComboBox = new QComboBox(groupBox_3);
        matcherComboBox->addItem(QString());
        matcherComboBox->addItem(QString());
        matcherComboBox->addItem(QString());
        matcherComboBox->setObjectName(QString::fromUtf8("matcherComboBox"));

        gridLayout_3->addWidget(matcherComboBox, 4, 1, 1, 1);

        minNumFeaturesLineEdit = new QLineEdit(groupBox_3);
        minNumFeaturesLineEdit->setObjectName(QString::fromUtf8("minNumFeaturesLineEdit"));

        gridLayout_3->addWidget(minNumFeaturesLineEdit, 2, 1, 1, 1);


        verticalLayout_2->addWidget(groupBox_3);

        groupBox = new QGroupBox(widget);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        verticalLayout_7 = new QVBoxLayout(groupBox);
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        radioLocal = new QRadioButton(groupBox);
        radioLocal->setObjectName(QString::fromUtf8("radioLocal"));
        radioLocal->setChecked(true);

        verticalLayout_7->addWidget(radioLocal);

        btnOrthoGen = new QPushButton(groupBox);
        btnOrthoGen->setObjectName(QString::fromUtf8("btnOrthoGen"));
        btnOrthoGen->setEnabled(false);

        verticalLayout_7->addWidget(btnOrthoGen);


        verticalLayout_2->addWidget(groupBox);


        horizontalLayout_5->addWidget(widget);

        orthoOutputTextEdit = new QTextEdit(tab_ortho);
        orthoOutputTextEdit->setObjectName(QString::fromUtf8("orthoOutputTextEdit"));
        orthoOutputTextEdit->setAutoFillBackground(false);
        orthoOutputTextEdit->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(46, 194, 126);"));
        orthoOutputTextEdit->setReadOnly(true);

        horizontalLayout_5->addWidget(orthoOutputTextEdit);

        tabWidget->addTab(tab_ortho, QString());
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        verticalLayout_3 = new QVBoxLayout(tab);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setSizeConstraint(QLayout::SetDefaultConstraint);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        btnImport = new QPushButton(tab);
        btnImport->setObjectName(QString::fromUtf8("btnImport"));

        horizontalLayout_2->addWidget(btnImport);

        dontDisplayCheckBox = new QCheckBox(tab);
        dontDisplayCheckBox->setObjectName(QString::fromUtf8("dontDisplayCheckBox"));

        horizontalLayout_2->addWidget(dontDisplayCheckBox);


        verticalLayout->addLayout(horizontalLayout_2);

        scrollArea = new QScrollArea(tab);
        scrollArea->setObjectName(QString::fromUtf8("scrollArea"));
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName(QString::fromUtf8("scrollAreaWidgetContents"));
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 472, 231));
        gridLayout = new QGridLayout(scrollAreaWidgetContents);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        imgDisplayLayout = new QGridLayout();
        imgDisplayLayout->setObjectName(QString::fromUtf8("imgDisplayLayout"));

        gridLayout->addLayout(imgDisplayLayout, 0, 0, 1, 1);

        scrollArea->setWidget(scrollAreaWidgetContents);

        verticalLayout->addWidget(scrollArea);

        importedImgsLabel = new QLabel(tab);
        importedImgsLabel->setObjectName(QString::fromUtf8("importedImgsLabel"));

        verticalLayout->addWidget(importedImgsLabel);

        imgList = new QListWidget(tab);
        imgList->setObjectName(QString::fromUtf8("imgList"));

        verticalLayout->addWidget(imgList);


        horizontalLayout->addLayout(verticalLayout);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        TraitementOptionButton = new QPushButton(tab);
        TraitementOptionButton->setObjectName(QString::fromUtf8("TraitementOptionButton"));

        horizontalLayout_3->addWidget(TraitementOptionButton);

        processPickerComboBox = new QComboBox(tab);
        processPickerComboBox->addItem(QString());
        processPickerComboBox->addItem(QString());
        processPickerComboBox->addItem(QString());
        processPickerComboBox->addItem(QString());
        processPickerComboBox->addItem(QString());
        processPickerComboBox->setObjectName(QString::fromUtf8("processPickerComboBox"));

        horizontalLayout_3->addWidget(processPickerComboBox);

        btnRun = new QPushButton(tab);
        btnRun->setObjectName(QString::fromUtf8("btnRun"));
        btnRun->setEnabled(false);

        horizontalLayout_3->addWidget(btnRun);


        verticalLayout_4->addLayout(horizontalLayout_3);

        imgResultDisplayLayout = new QVBoxLayout();
        imgResultDisplayLayout->setObjectName(QString::fromUtf8("imgResultDisplayLayout"));

        verticalLayout_4->addLayout(imgResultDisplayLayout);

        pythonOutputLabel = new QLabel(tab);
        pythonOutputLabel->setObjectName(QString::fromUtf8("pythonOutputLabel"));

        verticalLayout_4->addWidget(pythonOutputLabel);

        pythonOutputTextEdit = new QTextEdit(tab);
        pythonOutputTextEdit->setObjectName(QString::fromUtf8("pythonOutputTextEdit"));
        QFont font;
        font.setFamily(QString::fromUtf8("FreeMono"));
        font.setPointSize(12);
        font.setBold(true);
        pythonOutputTextEdit->setFont(font);
        pythonOutputTextEdit->setAutoFillBackground(false);
        pythonOutputTextEdit->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);\n"
"color: rgb(46, 194, 126);"));
        pythonOutputTextEdit->setReadOnly(true);

        verticalLayout_4->addWidget(pythonOutputTextEdit);


        horizontalLayout->addLayout(verticalLayout_4);


        verticalLayout_3->addLayout(horizontalLayout);

        tabWidget->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        verticalLayout_6 = new QVBoxLayout(tab_2);
        verticalLayout_6->setObjectName(QString::fromUtf8("verticalLayout_6"));
        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_6->addItem(verticalSpacer);

        geolocImgLabel = new QLabel(tab_2);
        geolocImgLabel->setObjectName(QString::fromUtf8("geolocImgLabel"));
        geolocImgLabel->setAlignment(Qt::AlignCenter);

        verticalLayout_6->addWidget(geolocImgLabel);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_6->addItem(verticalSpacer_2);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        GPScoordlabel = new QLabel(tab_2);
        GPScoordlabel->setObjectName(QString::fromUtf8("GPScoordlabel"));
        GPScoordlabel->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(GPScoordlabel);

        mousePosLabel = new QLabel(tab_2);
        mousePosLabel->setObjectName(QString::fromUtf8("mousePosLabel"));
        sizePolicy.setHeightForWidth(mousePosLabel->sizePolicy().hasHeightForWidth());
        mousePosLabel->setSizePolicy(sizePolicy);
        mousePosLabel->setAlignment(Qt::AlignCenter);

        horizontalLayout_7->addWidget(mousePosLabel);


        verticalLayout_6->addLayout(horizontalLayout_7);

        line = new QFrame(tab_2);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_6->addWidget(line);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer);

        geolocImportImgBtn = new QPushButton(tab_2);
        geolocImportImgBtn->setObjectName(QString::fromUtf8("geolocImportImgBtn"));

        horizontalLayout_6->addWidget(geolocImportImgBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_2);


        verticalLayout_6->addLayout(horizontalLayout_6);

        tabWidget->addTab(tab_2, QString());

        verticalLayout_5->addWidget(tabWidget);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1000, 23));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName(QString::fromUtf8("menuFile"));
        menuHelp = new QMenu(menubar);
        menuHelp->setObjectName(QString::fromUtf8("menuHelp"));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuFile->menuAction());
        menubar->addAction(menuHelp->menuAction());
        menuFile->addAction(actionOpen);
        menuFile->addAction(actionExecute);
        menuFile->addSeparator();
        menuFile->addAction(actionQuit);
        menuHelp->addAction(actionAbout);

        retranslateUi(MainWindow);
        QObject::connect(actionQuit, SIGNAL(triggered()), MainWindow, SLOT(close()));
        QObject::connect(btnImport, SIGNAL(clicked()), actionOpen, SLOT(trigger()));
        QObject::connect(btnRun, SIGNAL(clicked()), actionExecute, SLOT(trigger()));
        QObject::connect(TraitementOptionButton, SIGNAL(clicked()), action_OptionTraitement, SLOT(trigger()));

        tabWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Valkyrie", nullptr));
        actionOpen->setText(QCoreApplication::translate("MainWindow", "&Ouvrir", nullptr));
#if QT_CONFIG(shortcut)
        actionOpen->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+O", nullptr));
#endif // QT_CONFIG(shortcut)
        actionQuit->setText(QCoreApplication::translate("MainWindow", "&Quitter", nullptr));
#if QT_CONFIG(shortcut)
        actionQuit->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+Q", nullptr));
#endif // QT_CONFIG(shortcut)
        actionAbout->setText(QCoreApplication::translate("MainWindow", "&A Propos", nullptr));
        actionExecute->setText(QCoreApplication::translate("MainWindow", "&Executer", nullptr));
#if QT_CONFIG(shortcut)
        actionExecute->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+R", nullptr));
#endif // QT_CONFIG(shortcut)
        action_OptionTraitement->setText(QCoreApplication::translate("MainWindow", "&OptionTraitement", nullptr));
#if QT_CONFIG(shortcut)
        action_OptionTraitement->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+P", nullptr));
#endif // QT_CONFIG(shortcut)
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "1. S\303\251lection des images", nullptr));
        btnImportImgOrtho->setText(QCoreApplication::translate("MainWindow", "Importer images", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("MainWindow", "2. Param\303\250tres OpenDroneMap", nullptr));
        pcQualityComboBox->setItemText(0, QCoreApplication::translate("MainWindow", "ultra", nullptr));
        pcQualityComboBox->setItemText(1, QCoreApplication::translate("MainWindow", "high", nullptr));
        pcQualityComboBox->setItemText(2, QCoreApplication::translate("MainWindow", "medium", nullptr));
        pcQualityComboBox->setItemText(3, QCoreApplication::translate("MainWindow", "low", nullptr));
        pcQualityComboBox->setItemText(4, QCoreApplication::translate("MainWindow", "lowest", nullptr));
        pcQualityComboBox->setItemText(5, QString());

        label->setText(QCoreApplication::translate("MainWindow", "Qualit\303\251 des caract\303\251ristiques", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Qualit\303\251 du nuage de points", nullptr));
        sfmComboBox->setItemText(0, QCoreApplication::translate("MainWindow", "incremental", nullptr));
        sfmComboBox->setItemText(1, QCoreApplication::translate("MainWindow", "triangulation", nullptr));
        sfmComboBox->setItemText(2, QCoreApplication::translate("MainWindow", "planar", nullptr));

        label_2->setText(QCoreApplication::translate("MainWindow", "Nombre minimum de points", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Algorithme SfM", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Type de moteur de correspondance", nullptr));
        featureQualityComboBox->setItemText(0, QCoreApplication::translate("MainWindow", "ultra", nullptr));
        featureQualityComboBox->setItemText(1, QCoreApplication::translate("MainWindow", "high", nullptr));
        featureQualityComboBox->setItemText(2, QCoreApplication::translate("MainWindow", "medium", nullptr));
        featureQualityComboBox->setItemText(3, QCoreApplication::translate("MainWindow", "low", nullptr));
        featureQualityComboBox->setItemText(4, QCoreApplication::translate("MainWindow", "lowest", nullptr));

        matcherComboBox->setItemText(0, QCoreApplication::translate("MainWindow", "flann", nullptr));
        matcherComboBox->setItemText(1, QCoreApplication::translate("MainWindow", "bow", nullptr));
        matcherComboBox->setItemText(2, QCoreApplication::translate("MainWindow", "bruteforce", nullptr));

        minNumFeaturesLineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "4000", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "3. Mode de Traitement", nullptr));
        radioLocal->setText(QCoreApplication::translate("MainWindow", "Traitement en local", nullptr));
        btnOrthoGen->setText(QCoreApplication::translate("MainWindow", "G\303\251n\303\251rer l'orthomosa\303\257que", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_ortho), QCoreApplication::translate("MainWindow", "Orthomosa\303\257que", nullptr));
        btnImport->setText(QCoreApplication::translate("MainWindow", "Importer images", nullptr));
        dontDisplayCheckBox->setText(QCoreApplication::translate("MainWindow", "Ne pas afficher", nullptr));
        importedImgsLabel->setText(QCoreApplication::translate("MainWindow", "Images import\303\251es :", nullptr));
        TraitementOptionButton->setText(QCoreApplication::translate("MainWindow", "Options de traitements", nullptr));
        processPickerComboBox->setItemText(0, QCoreApplication::translate("MainWindow", "Anomalies", nullptr));
        processPickerComboBox->setItemText(1, QCoreApplication::translate("MainWindow", "NDRE", nullptr));
        processPickerComboBox->setItemText(2, QCoreApplication::translate("MainWindow", "NDVI", nullptr));
        processPickerComboBox->setItemText(3, QCoreApplication::translate("MainWindow", "Similarit\303\251es", nullptr));
        processPickerComboBox->setItemText(4, QCoreApplication::translate("MainWindow", "Textures", nullptr));

        btnRun->setText(QCoreApplication::translate("MainWindow", "Lancer traitement", nullptr));
        pythonOutputLabel->setText(QCoreApplication::translate("MainWindow", "Sortie Python :", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("MainWindow", "Traitement", nullptr));
        geolocImgLabel->setText(QString());
        GPScoordlabel->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
        mousePosLabel->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
        geolocImportImgBtn->setText(QCoreApplication::translate("MainWindow", "Importer", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("MainWindow", "Geolocalisation", nullptr));
        menuFile->setTitle(QCoreApplication::translate("MainWindow", "&Fichier", nullptr));
        menuHelp->setTitle(QCoreApplication::translate("MainWindow", "&Aide", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
