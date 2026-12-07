#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442ee510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"

void sub_1442ee510(struct s_1442ee510_0 *a1, struct s_1442ee510_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3;

    v1 = a2->f0x4_32;
    if (v1 <= 14) {
        v2 = (uint64_t)v1 << 2;
        memset((void *)a2 + v2 + 8, 0, 60 - v2);
    }
    a2->f0x4_32 = 15;
    v3 = a1->f0x1a4_32;
    if (v3 >= 1) {
        if (a2->f0x8_32 == 0) {
            a2->f0x8_32 = a1->f0x1b8_32;
        }
    }
    if (v3 >= 2) {
        if (a2->f0xc_32 == 0) {
            a2->f0xc_32 = a1->f0x1d0_32;
        }
    }
    if (v3 >= 3) {
        if (a2->f0x10_32 == 0) {
            a2->f0x10_32 = a1->f0x1e8_32;
        }
    }
    if (v3 >= 4) {
        if (a2->f0x14_32 == 0) {
            a2->f0x14_32 = a1->f0x200_32;
        }
    }
    if (v3 >= 5) {
        if (a2->f0x18_32 == 0) {
            a2->f0x18_32 = a1->f0x218_32;
        }
    }
    if (v3 >= 6) {
        if (a2->f0x1c_32 == 0) {
            a2->f0x1c_32 = a1->f0x230_32;
        }
    }
    if (v3 >= 7) {
        if (a2->f0x20_32 == 0) {
            a2->f0x20_32 = a1->f0x248_32;
        }
    }
    if (v3 >= 8) {
        if (a2->f0x24_32 == 0) {
            a2->f0x24_32 = a1->f0x260_32;
        }
    }
    if (v3 >= 9) {
        if (a2->f0x28_32 == 0) {
            a2->f0x28_32 = a1->f0x278_32;
        }
    }
    if (v3 >= 10) {
        if (a2->f0x2c_32 == 0) {
            a2->f0x2c_32 = a1->f0x290_32;
        }
    }
    if (v3 >= 11) {
        if (a2->f0x30_32 == 0) {
            a2->f0x30_32 = a1->f0x2a8_32;
        }
    }
    if (v3 >= 12) {
        if (a2->f0x34_32 == 0) {
            a2->f0x34_32 = a1->f0x2c0_32;
        }
    }
    if (v3 >= 13) {
        if (a2->f0x38_32 == 0) {
            a2->f0x38_32 = a1->f0x2d8_32;
        }
    }
    if (v3 >= 14) {
        if (a2->f0x3c_32 == 0) {
            a2->f0x3c_32 = a1->f0x2f0_32;
        }
    }
    if (v3 >= 15) {
        if (a2->f0x40_32 == 0) {
            a2->f0x40_32 = a1->f0x308_32;
        }
    }
    return;
}
