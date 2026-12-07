#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ea050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144ed87b0.h"

void sub_1452ea050(struct s_1452ea050_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    if (__builtin_expect(!!(a1->f0x60_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if ((~v1 & 0x1ffff) != 0 && a1->f0x4_32 <= v2) {
        a1->f0x0_32 = v1 | 0x1ffff;
    }
    v3 = a1->f0x8_32;
    if ((~v3 & 0x1ffff) != 0 && a1->f0xc_32 <= v2) {
        a1->f0x8_32 = v3 | 0x1ffff;
    }
    v4 = a1->f0x10_32;
    if ((~v4 & 0x1ffff) != 0 && a1->f0x14_32 <= v2) {
        a1->f0x10_32 = v4 | 0x1ffff;
    }
    v5 = a1->f0x18_32;
    if ((~v5 & 0x1ffff) != 0 && a1->f0x1c_32 <= v2) {
        a1->f0x18_32 = v5 | 0x1ffff;
    }
    v6 = a1->f0x20_32;
    if ((~v6 & 0x1ffff) != 0 && a1->f0x24_32 <= v2) {
        a1->f0x20_32 = v6 | 0x1ffff;
    }
    v7 = a1->f0x28_32;
    if ((~v7 & 0x1ffff) != 0 && a1->f0x2c_32 <= v2) {
        a1->f0x28_32 = v7 | 0x1ffff;
    }
    v8 = a1->f0x30_32;
    if ((~v8 & 0x1ffff) != 0 && a1->f0x34_32 <= v2) {
        a1->f0x30_32 = v8 | 0x1ffff;
    }
    v9 = a1->f0x38_32;
    if ((~v9 & 0x1ffff) != 0 && a1->f0x3c_32 <= v2) {
        a1->f0x38_32 = v9 | 0x1ffff;
    }
    v10 = a1->f0x40_32;
    if ((~v10 & 0x1ffff) != 0 && a1->f0x44_32 <= v2) {
        a1->f0x40_32 = v10 | 0x1ffff;
    }
    v11 = a1->f0x48_32;
    if ((~v11 & 0x1ffff) != 0 && a1->f0x4c_32 <= v2) {
        a1->f0x48_32 = v11 | 0x1ffff;
    }
    v12 = a1->f0x50_32;
    if ((~v12 & 0x1ffff) != 0 && a1->f0x54_32 <= v2) {
        a1->f0x50_32 = v12 | 0x1ffff;
    }
    v13 = a1->f0x58_32;
    if ((~v13 & 0x1ffff) != 0 && a1->f0x5c_32 <= v2) {
        a1->f0x58_32 = v13 | 0x1ffff;
    }
    return;
}
