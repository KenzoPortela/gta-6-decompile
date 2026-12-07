#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141890b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140c44270.h"

void sub_141890b90(struct s_141890b90_0 *a1)
{
    sub_141890be0(a1);
    sub_141890bd0(a1);
    a1->f0x2d0_32 = 0;
    if (a1->f0x300_8 != 0) {
        a1->f0x300_8 = 0;
    }
    return;
}

void sub_141890bd0(struct s_141890bd0_0 *a1)
{
    a1->f0x2c8_64 = 0;
    return;
}

void sub_141890be0(struct s_141890be0_0 *a1)
{
    int16_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x2d8_16;
    if (v1 >= 1) {
        v2 = 0;
        do {
            sub_140c445f0(a1, v2);
            v3 = v2 + 1;
            v2 = v3;
        } while ((uint32_t)v1 != v2);
    }
    a1->f0x2d8_16 = 0;
    a1->f0x2d4_32 = 0xffffffff;
    return;
}
