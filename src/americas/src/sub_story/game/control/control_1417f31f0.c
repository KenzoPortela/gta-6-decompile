#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f31f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"

void sub_1417f31f0(struct class_1466605f0 *a1, void *a2)
{
    struct s_1417f31f0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1417f31f0_32 *)a1->f0x5f0_64;
    if (v1 != NULL) {
        v2 = (uint64_t)v1->f0x180_32 * 320;
        if (*(uint8_t *)((void *)v1 + v2 + 696) != 0) {
            v3 = (uint64_t)v1 + 400 + v2;
            sub_142e8e8c0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a2, 1, *(uint32_u *)(v3 + 300), *(uint8_t *)(v3 + 305), *(uint8_t *)(v3 + 304) ^ 1);
            a1->f0xa9f_8 = a1->f0xa9f_8 | 0x40;
            return;
        }
    }
    sub_1417f3280(a1->f0xa9f_8, a2); return;
}

void sub_1417f3280(uint8_t a1, void *a2)
{
    if ((a1 & 0x40) != 0) {
        sub_142e8e8c0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a2, 0, 0, 0, 0);
    }
    return;
}
