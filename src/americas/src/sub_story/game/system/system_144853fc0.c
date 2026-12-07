#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144853fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/peds/peds_143aa9340.h"

void sub_144853fc0(struct s_144853fc0_0 *a1, struct s_144853fc0_1 *a2)
{
    uint32_t v1, v2, v5, v7, v8;
    struct s_144853fc0_32 *v3;
    struct s_144853fc0_35 *v4;
    struct s_144853fc0_33 *v6;
    uint8_t v9;
    int8_t v10;

    v1 = a2->f0x4_32;
    if ((int32_t)v1 < 0) {
        v2 = a2->f0x8_32;
        if ((int32_t)v2 < 0 || v2 >= a1->f0x4_32) {
            return;
        }
        v3 = (struct s_144853fc0_32 *)(a1->f0x8_64 + (int64_t)(int32_t)v2 * 104);
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return;
        }
        v5 = a2->f0x10_32;
        if (v5 != v4->f0x3c_32 || *(uint32_u *)((void *)v3 + 20) != a2->f0xc_32 || *(uint32_u *)((void *)v3 + 24) != v5) {
            return;
        }
    } else {
        if (v1 >= a1->f0x14_32) {
            return;
        }
        v3 = (struct s_144853fc0_32 *)(a1->f0x18_64 + (int64_t)(int32_t)v1 * 104);
        v6 = *(ptr_u *)v3;
        if (v6 == NULL) {
            return;
        }
        v7 = a2->f0x0_32;
        if (v7 != *(uint32_u *)(sub_140f32450(v6->f0x92_16) + 224)) {
            return;
        }
        v8 = *(uint32_u *)((void *)v3 + 20);
        if (v8 != a2->f0xc_32) {
            return;
        }
        if (*(uint32_u *)((void *)v3 + 8) != v7) {
            return;
        }
    }
    v9 = a2->f0x38_8;
    if ((v9 & 1) == 0) {
        v10 = v9;
    } else {
        v3->f0x1c_32 = a2->f0x14_32;
        v3->f0x40_8 = v3->f0x40_8 | 1;
        a1->f0x33f_8 = 1;
        v10 = a2->f0x38_8;
    }
    if ((v10 & 2) != 0) {
        v3->f0x20_32 = a2->f0x18_32;
        v3->f0x40_8 = v3->f0x40_8 | 2;
        a1->f0x33f_8 = 1;
        v10 = a2->f0x38_8;
    }
    if ((v10 & 4) != 0) {
        v3->f0x24_32 = a2->f0x1c_32;
        v3->f0x40_8 = v3->f0x40_8 | 4;
        a1->f0x33f_8 = 1;
        v10 = a2->f0x38_8;
    }
    if ((v10 & 8) != 0) {
        v3->f0x28_32 = a2->f0x20_32;
        v3->f0x40_8 = v3->f0x40_8 | 8;
        a1->f0x33f_8 = 1;
        v10 = a2->f0x38_8;
    }
    if ((v10 & 0x10) != 0) {
        v3->f0x2c_32 = a2->f0x24_32;
        v3->f0x40_8 = v3->f0x40_8 | 0x10;
        a1->f0x33f_8 = 1;
        v10 = a2->f0x38_8;
    }
    if ((v10 & 0x20) != 0) {
        v3->f0x30_32 = a2->f0x28_32;
        v3->f0x40_8 = v3->f0x40_8 | 0x20;
        a1->f0x33f_8 = 1;
        v10 = a2->f0x38_8;
    }
    if ((v10 & 0x40) != 0) {
        v3->f0x34_32 = a2->f0x2c_32;
        v3->f0x40_8 = v3->f0x40_8 | 0x40;
        a1->f0x33f_8 = 1;
        v10 = a2->f0x38_8;
    }
    if (v10 <= -1) {
        v3->f0x38_32 = a2->f0x30_32;
        v3->f0x40_8 = v3->f0x40_8 | 0x80;
        a1->f0x33f_8 = 1;
    }
    if ((a2->f0x39_8 & 1) == 0) {
        return;
    }
    v3->f0x3c_32 = a2->f0x34_32;
    v3->f0x41_8 = v3->f0x41_8 | 1;
    a1->f0x33f_8 = 1;
    return;
}
