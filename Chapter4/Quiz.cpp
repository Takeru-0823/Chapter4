#define _CRT_SECURE_NO_WARNINGS
#define QUIZ_MAX 5
#define SQR(x) ((x)*(x))
#include <iostream>
#include <cstring>
using namespace std;

const char* Q[QUIZ_MAX] =
{
    "2020年に発売されヒットしたNintendo Switchのゲーム「〇〇〇〇どうぶつの森」。〇〇〇〇に入る言葉は？",
    "2010年代にスマートフォンでヒットしたソーシャルゲーム「パズドラ」の正式名称は？",
    "2000年代にガラケーでヒットした、自転車に乗った棒人間を操作して遊ぶゲームの名称は？",
    "1990年代にゲームセンターに設置され、ブームとなった写真シール機「プリクラ」の正式名称は？",
    "1980年代に大ヒットした家庭用ゲーム機「ファミコン」の正式名称は？",
};

const char* A[QUIZ_MAX] =
{
    "あつまれ",
    "パズル＆ドラゴンズ",
    "チャリ走",
    "プリント倶楽部",
    "ファミリーコンピュータ",
};

void Compare(char* answer, int index, int& score);


int main()
{
    cout << SQR(10) << endl;

    char answer[100];

    int score = 0;
    int index = -1;

    for (index = 0; index < QUIZ_MAX; index++)
    {
        cout << Q[index] << endl;
        cin >> answer;

        Compare(answer, index, score);

    }

    cout << "あなたは" << score << "問正解しました" << endl;
}

void Compare(char* answer, int index, int& score)
{
    int ans = strcmp(answer, A[index]);

    if (ans == 0)
    {
        cout << "正解！" << endl;
        score++;
    }
    else
    {
        cout << "不正解！正解は " << A[index] << endl;
    }

}

