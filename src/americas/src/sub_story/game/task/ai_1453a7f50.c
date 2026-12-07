#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453a7f50(struct s_1453a7f50_0 *a1, struct s_1453a7f50_1 *a2)
{
    uint32_t v1, v2, v3;
    uint8_t v4, v5;
    int32_t v6, v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x7_64 = 0;
        a2->f0x0_64 = 0;
    }
    v1 = a1->f0x90_32;
    if (((uint8_t)v1 & 1) == 0) {
        a2->f0x0_8 = a2->f0x0_8 | 2;
    }
    v2 = a1->f0x94_32;
    if (!((v2 >> 24) & 1)) {
        a2->f0xd_8 = a2->f0xd_8 | 0x40;
    }
    v3 = v1 & 0x280c5a;
    if (v3 != 1114) {
        if (((uint8_t)v1 & 2) == 0) {
            a2->f0x0_8 = a2->f0x0_8 | 4;
        }
        if (((uint8_t)v1 & 8) == 0) {
            a2->f0x0_8 = a2->f0x0_8 | 0x10;
        }
        if (((uint8_t)v1 & 0x10) == 0) {
            a2->f0x7_8 = a2->f0x7_8 | 1;
        }
        if (((uint8_t)v1 & 0x40) == 0) {
            a2->f0x1_8 = a2->f0x1_8 | 4;
        }
        if (!((v1 >> 10) & 1)) {
            a2->f0x3_8 = a2->f0x3_8 | 0x80;
        }
        if ((v1 >> 11) & 1) {
            a2->f0x7_8 = a2->f0x7_8 | 0x10;
        }
        if ((v2 >> 8) & 1) {
            a2->f0x7_8 = a2->f0x7_8 | 0x20;
        }
        if ((v1 >> 13) & 1) {
            a2->f0xa_8 = a2->f0xa_8 | 1;
        }
        if ((v1 >> 19) & 1) {
            a2->f0xa_8 = a2->f0xa_8 | 0x40;
        }
        if ((v1 >> 20) & 1) {
            a2->f0x5_8 = a2->f0x5_8 | 0x40;
        }
        if ((v1 >> 21) & 1) {
            v4 = 128;
            a2->f0x5_8 = a2->f0x5_8 | v4;
        }
    } else {
        if ((v2 >> 8) & 1) {
            a2->f0x7_8 = a2->f0x7_8 | 0x20;
        }
        if ((v1 >> 13) & 1) {
            a2->f0xa_8 = a2->f0xa_8 | 1;
        }
        if ((v1 >> 20) & 1) {
            v5 = 64;
            a2->f0x5_8 = a2->f0x5_8 | v5;
        }
    }
    if (a1->f0x70_32 == 0) {
        a2->f0x9_8 = a2->f0x9_8 | 8;
    }
    v6 = a1->f0x60_32;
    if (v6 == 0) {
        a2->f0x0_8 = a2->f0x0_8 | 0x80;
        a2->f0xb_8 = a2->f0xb_8 | 1;
        a2->f0x6_8 = a2->f0x6_8 | 0x10;
        a2->f0x8_8 = a2->f0x8_8 | 1;
    } else if (v6 < 3) {
        a2->f0x6_8 = a2->f0x6_8 | 0x10;
        a2->f0x8_8 = a2->f0x8_8 | 1;
    } else if (v6 == 3) {
        a2->f0x8_8 = a2->f0x8_8 | 1;
    }
    v7 = a1->f0x64_32;
    if (v7 != 0) {
        a2->f0x4_8 = a2->f0x4_8 | 2;
        if (v7 >= 3) {
            a2->f0x5_8 = a2->f0x5_8 | 8;
        }
    }
    if (!((v1 >> 28) & 1)) {
        a2->f0x7_8 = a2->f0x7_8 | 0x80;
    }
    if (((uint8_t)v2 & 4) != 0) {
        a2->f0xb_8 = a2->f0xb_8 | 0x20;
    }
    if ((v2 & 0xf86098) != 0) {
        if (((uint8_t)v2 & 8) != 0) {
            a2->f0xb_8 = a2->f0xb_8 | 0x40;
        }
        if (((uint8_t)v2 & 0x10) != 0) {
            a2->f0xb_8 = a2->f0xb_8 | 0x80;
        }
        if ((int8_t)v2 < 0) {
            a2->f0x5_8 = a2->f0x5_8 | 0x20;
        }
        if ((v2 >> 12) & 1) {
            a2->f0xd_8 = a2->f0xd_8 | 0x20;
        }
        if ((v2 >> 13) & 1) {
            a2->f0xb_8 = a2->f0xb_8 | 0x10;
        }
        if ((v2 >> 14) & 1) {
            a2->f0xc_8 = a2->f0xc_8 | 1;
        }
        if ((v2 >> 17) & 1) {
            a2->f0xc_8 = a2->f0xc_8 | 2;
        }
        if ((v2 >> 19) & 1) {
            a2->f0xc_8 = a2->f0xc_8 | 8;
        }
        if ((v2 >> 20) & 1) {
            a2->f0xc_8 = a2->f0xc_8 | 0x40;
        }
        if ((v2 >> 21) & 1) {
            a2->f0xc_8 = a2->f0xc_8 | 0x80;
        }
        if ((v2 >> 22) & 1) {
            a2->f0xd_8 = a2->f0xd_8 | 1;
        }
        if ((v2 >> 23) & 1) {
            a2->f0xb_8 = a2->f0xb_8 | 4;
        }
    } else {
        if ((v2 >> 12) & 1) {
            a2->f0xd_8 = a2->f0xd_8 | 0x20;
        }
        if ((v2 >> 17) & 1) {
            a2->f0xc_8 = a2->f0xc_8 | 2;
        }
    }
    if ((v2 >> 25) & 1) {
        a2->f0xe_8 = a2->f0xe_8 | 0x80;
    }
    return;
}
