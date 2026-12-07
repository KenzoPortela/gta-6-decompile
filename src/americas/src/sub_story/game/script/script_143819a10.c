#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143819a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_14205d410.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_143819a10(struct s_143819a10_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_143819ab0(a1);
    sub_14205d410((void *)a1 + 2596);
    sub_14205d410((void *)a1 + 2580);
    sub_14205d410((void *)a1 + 2564);
    a1->f0x9f0_64 = 3;
    a1->f0x968_64 = 32;
    a1->f0x8e0_64 = 32;
    a1->f0x858_64 = 32;
    a1->f0x438_64 = 128;
    a1->f0x30_64 = 32;
    v1 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 8);
    }
    a1->f0x8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, a1);
    }
    a1->f0x0_64 = 0;
    return;
}

void sub_143819ab0(void *a1)
{
    sub_14205d410(a1 + 2564);
    sub_14205d410(a1 + 2596);
    sub_14205d410(a1 + 2580); return;
}
