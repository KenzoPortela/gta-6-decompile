#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145572f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b1080.h"

void sub_145572f50(struct s_145572f50_0 *a1, struct s_145572f50_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v9;

    v1 = a2->f0x78_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
    }
    v2 = a2->f0x6c_32;
    v3 = v1 & 0x1ff & ((int32_t)(v2 << 27) >> 31);
    v4 = (int32_t)(v2 << 25) >> 31;
    v5 = (v1 >> 18) & 0x1ff & v4;
    v6 = (v1 >> 9) & 0x1ff & ((int32_t)(v2 << 26) >> 31);
    v7 = v3 | v6 | v5;
    if (v7 == 0) {
        return;
    }
    a1->f0x38_32 = a1->f0x38_32 | v7;
    if (a2->f0x40_8 == 0) {
        if (__builtin_expect(!!(a1->f0x18_64 != 0), 0)) {
            v8 = a1->f0x20_64 + 24;
            if (*(uint64_u *)v8 == 0) {
                *(ptr_u *)v8 = a2;
            }
        } else {
            v9 = (void *)a1 + 24;
            *(ptr_u *)v9 = a2;
        }
        a2->f0x18_64 = 0;
        a2->f0x40_8 = 1;
        a1->f0x20_64 = (uint64_t)a2;
    }
    if (((uint8_t)v3 & 1) != 0) {
        v10 = VCALL(a2, 35)(a2, 0, v4);
        a1->f0x928_32 = a1->f0x928_32 + (uint32_t)v10;
    }
    if (((uint8_t)v6 & 1) != 0) {
        v11 = *(uint64_u *)(a2->f0x0_64 + 288);
        if (__builtin_expect(!!(v11 != (uint64_t)sub_1456b1080), 0)) {
            v12 = ((fn_t)v11)(a2, 0, v11, sub_1456b1080);
        } else {
            v12 = 1;
        }
        a1->f0x928_32 = a1->f0x928_32 + (uint32_t)v12;
    }
    if (((uint8_t)v5 & 1) != 0) {
        v13 = VCALL(a2, 37)(a2, 0);
        a1->f0x928_32 = a1->f0x928_32 + (uint32_t)v13;
    }
    if (((uint8_t)v3 & 2) != 0) {
        v14 = VCALL(a2, 35)(a2, 1);
        a1->f0x92c_32 = a1->f0x92c_32 + (uint32_t)v14;
    }
    if (((uint8_t)v6 & 2) != 0) {
        v15 = *(uint64_u *)(a2->f0x0_64 + 288);
        if (__builtin_expect(!!(v15 != (uint64_t)sub_1456b1080), 0)) {
            v16 = ((fn_t)v15)(a2, 1, v15, sub_1456b1080);
        } else {
            v16 = 1;
        }
        a1->f0x92c_32 = a1->f0x92c_32 + (uint32_t)v16;
    }
    if (((uint8_t)v5 & 2) != 0) {
        v17 = VCALL(a2, 37)(a2, 1);
        a1->f0x92c_32 = a1->f0x92c_32 + (uint32_t)v17;
    }
    if (v3 > 255) {
        v18 = VCALL(a2, 35)(a2, 8);
        a1->f0x930_32 = a1->f0x930_32 + (uint32_t)v18;
    }
    if (v6 >= 256) {
        v19 = *(uint64_u *)(a2->f0x0_64 + 288);
        if (__builtin_expect(!!(v19 != (uint64_t)sub_1456b1080), 0)) {
            v20 = ((fn_t)v19)(a2, 8, v19, sub_1456b1080);
        } else {
            v20 = 1;
        }
        a1->f0x930_32 = a1->f0x930_32 + (uint32_t)v20;
    }
    if (v5 > 255) {
        v21 = VCALL(a2, 37)(a2, 8);
        a1->f0x930_32 = a1->f0x930_32 + (uint32_t)v21;
    }
    return;
}
