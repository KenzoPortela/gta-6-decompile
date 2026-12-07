#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1405d1c00(struct s_1405d1c00_0 *a1, struct s_1405d1c00_1 *a2)
{
    struct s_1405d1c00_34 *v1;
    struct s_140051860_0 *v2;
    uint64_t v3, v4, v5, v6, v9, v10, v11, v12, v13;
    int64_t v7;
    uint32_t v8;
    uint8_t v14;
    void *v15;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    if (a2->f0x38_64 == 0) {
        return;
    }
    a1->f0x44_32 = a1->f0x44_32 + 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1405d1c00_34 *)a1->f0x18_64;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v3 = *(uint64_u *)((void *)v1 + a2->f0x48_16 * v1->f0x10_32 + 40);
    v4 = *(uint64_u *)&g_14abce178;
    local_28 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_28 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_28 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_28;
        }
    }
    a2->f0x44_8 = 0;
    a2->f0x40_32 = 0;
    if (v3 == 0) {
        v7 = 0;
    } else {
        local_20 = v3;
        v8 = a2->f0x34_32;
        if ((v8 >> 29) & 1) {
            v9 = *(uint64_u *)&g_14abce178;
            v10 = a2->f0x38_64;
            *(uint64_u *)local_30 = v3;
            v11 = v9 + 0x1fffff;
            if (((v11 >= v3) & (v9 <= v3)) == 1) {
                v12 = *(uint64_u *)&g_14abce1e8;
                v13 = (uint64_t)local_30 - v12;
                v14 = (v13 > 0xffffff) | ((uint64_t)local_30 < v12);
                v11 = (v11 & 0xffffffffffffff00) | v14;
                if (v14 == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
                }
            }
            v7 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v10))(local_30, v10, v11);
        } else {
            v15 = (void *)a2 + 48;
            if ((v8 >> 30) & 1) {
                local_20 = v3 + 8;
            }
            sub_140051860(v2, v15, 1, &local_20, local_30, 1);
            v7 = *(uint32_u *)local_30;
        }
    }
    sub_1429d0940(a1, a2, v7);
    return;
}
