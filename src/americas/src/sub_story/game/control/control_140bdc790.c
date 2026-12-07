#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bdc790.h"
#include "americas/src/sub_story/game/network/network_140d39930.h"

void sub_140bdc790(struct s_140bdc7a0_0 *a1, uint32_t a2, void *a3)
{
    sub_140bdc7a0(a1, a2, a3); return;
}

void sub_140bdc7a0(struct s_140bdc7a0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4;

    if (a2 == 3) {
        v1 = 0x9838;
        v2 = 0x5880;
        v3 = 0x9850;
        v4 = 0x7260;
    } else if (a2 != 2) {
        sub_140d39930(a1, a3 + 2784, a1->f0x97f0_64, 0);
        sub_140d39930(a1, a3 + 4992, a1->f0x97f8_64, 0);
        sub_140d39930(a1, a3 + 7200, a1->f0x9800_64, 0);
        sub_140d39930(a1, a3 + 9408, a1->f0x9808_64, 0);
        sub_140d39930(a1, a3 + 0x2d60, a1->f0x9810_64, 0);
        sub_140d39930(a1, a3 + 0x3600, a1->f0x9818_64, 0);
        sub_140d39930(a1, a3 + 0x3ea0, a1->f0x9820_64, 0);
        v1 = 0x9828;
        v2 = 0x4740;
        v3 = 0x9840;
        v4 = 0x6120;
    } else {
        v1 = 0x9830;
        v2 = 0x4fe0;
        v3 = 0x9848;
        v4 = 0x69c0;
    }
    sub_140d39930(a1, a3 + v2, *(uint64_u *)((void *)a1 + v1), 0);
    sub_140d39930(a1, a3 + v4, *(uint64_u *)((void *)a1 + v3), 1); return;
}
