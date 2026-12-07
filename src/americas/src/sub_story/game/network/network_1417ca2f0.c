#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/network/network_1417ca490.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"

void sub_1417ca2f0(struct s_1417ca2f0_0 *a1, struct s_1417ca2f0_1 *a2)
{
    struct s_1417ca2f0_33 *v1, *v6, *v8, *v10;
    uint64_t v2, v7, v11;
    struct s_1417ca2f0_32 *v3;
    bool v4;
    uint32_t v5, v9;

    if (a1->f0x2f_8 != 1) {
        return;
    }
    if (a1->f0x2c_8 != 0 || a1->f0x2d_8 == 1) {
        v1 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
        v2 = v1->f0x28_64;
        sub_1417ca490(a1->f0x10_64, v2, v1->f0x30_64);
    }
    v3 = (struct s_1417ca2f0_32 *)a1->f0x0_64;
    v4 = v3 == NULL;
    if (v4) {
        if (a1->f0x29_8 == 0) {
            return;
        }
    } else {
        v5 = (uint32_t)v3->f0x9a_8 & 0x7f;
        if (v5 == 13 || v5 == 11) {
            v6 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
            v6->f0x28_64 = 0x80000;
            v7 = 0x2005fb3fc4;
            v6->f0x30_64 = v7;
            return;
        }
        if (a1->f0x29_8 != 1) {
            if ((uint8_t)((v3->f0x99_8 & 7) - 1) > 1) {
                return;
            }
            v6 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
            v6->f0x28_64 = 62;
            v7 = 0x2007f33e40;
            v6->f0x30_64 = v7;
            return;
        }
    }
    if (a2 != NULL) {
        if (a2->f0xf1_8 == 1) {
            v8 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
            v8->f0x28_64 = 0x10000;
            v8->f0x30_64 = 0x2007fe35c4;
            v9 = a2->f0x1ac_32;
            if (v9 > 5 || !(((uint32_t)37 >> (v9 & 0x1f)) & 1)) {
                v8->f0x30_64 = 0x2007fe37c4;
            }
            return;
        }
        if (a2->f0xf2_8 != 1) {
            v10 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
            v10->f0x28_64 = 8192;
            v11 = 0x2007fb3fc4;
        } else {
            v10 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
            v10->f0x28_64 = 62;
            v11 = 0x2007fb3fc4;
        }
    } else {
        v10 = (struct s_1417ca2f0_33 *)a1->f0x8_64;
        v10->f0x28_64 = 8192;
        v11 = 0x2007fb3fc4;
    }
    if (!v4) {
        v11 = (uint8_t)sub_1451f9a70(v3->f0x50_64) != 0 ? v11 + 0xfffffffffff7fffc : v11;
    }
    v10->f0x30_64 = v11;
    return;
}
