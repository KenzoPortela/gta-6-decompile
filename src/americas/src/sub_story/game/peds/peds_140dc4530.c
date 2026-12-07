#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc4530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_140dc46b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140dc4760.h"
#include "americas/src/sub_story/game/peds/peds_140dc4770.h"

void sub_140dc4530(struct s_140dc4530_0 *a1, struct s_140dc4530_1 *a2, int32_t a3)
{
    uint32_t v1, v5, v6, v8, v11;
    uint64_t v2, v4;
    struct s_140dc4530_33 *v3;
    bool v7;
    uint8_t v9;
    struct s_140dc4530_32 *v10;

    if (a2 == NULL) {
        sub_140dc46b0(a1); return;
    }
    v1 = a1->f0xa60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = v4 == (uint64_t)a2;
    if (!v7) {
        sub_140dc46b0(a1);
    }
    if (a3 > -1) {
        if (VCALL(a2, 21)(a2)   == 0) {
            v8 = 0xffffffff;
        } else if (*(int32_u *)(VCALL(a2, 21)(a2)   + 468) <= a3) {
            v8 = 0xffffffff;
        } else {
            v8 = a3;
        }
    } else {
        v8 = 0xffffffff;
    }
    v9 = a2->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    a1->f0xa60_32 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    a1->f0xa64_32 = v8;
    if (v7) {
        return;
    }
    sub_140dc4760(1);
    sub_1407d07b0(a1, a2, 0x23f367e7, 1);
    sub_140dc4770(a1, 0); return;
}
