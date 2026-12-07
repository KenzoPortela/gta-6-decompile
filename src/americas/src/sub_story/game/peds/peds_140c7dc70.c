#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7dc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/peds/peds_140c7d2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ed660.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c7dc70(struct class_146523ca0 *a1, struct s_140c7dc70_1 *a2)
{
    struct class_146523ca0 *v1;
    struct s_140c7dc70_35 *v2;
    bool v3;
    uint32_t v4, v6, v7, v8, v9, v10, v12, v14, v15;
    struct s_140c7dc70_36 *v5;
    uint64_t v11, v18;
    struct s_140c7dc70_37 *v13;
    void *v16;
    struct s_140c7dc70_38 *v17;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v1 = a1;
    } else {
        sub_1455db994();
        v1 = (struct class_146523ca0 *)__clobbered_rcx;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    }
    v2 = (struct s_140c7dc70_35 *)a1->f0x498_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = a2->f0x0_32;
    } else {
        v4 = a2->f0x0_32;
        if (v2->f0x40_32 - 3 <= 1) {
            v5 = (struct s_140c7dc70_36 *)a1->f0x488_64;
            goto L_b13;
        }
    }
    v5 = (struct s_140c7dc70_36 *)a1->f0x488_64;
    v6 = v4 | ((uint32_t)(uint8_t)sub_1404e3730(((uint64_t)v1 & 0xffffffffffffff00) | v5->f0x482_8) << 30);
    v4 = v6 | 0x80000;
    if (v3 || v2->f0x40_32 - 1 >= 2) {
        a2->f0x7_8 = a2->f0x7_8 | 8;
        v7 = v6 | 0x10080000;
        if ((uint8_t)sub_14527f5c0(a1->f0x10_64, 0, 0, 1) == 0) {
            v4 = v7;
        } else {
            v4 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1415b8ee0)(v2->f0x124_32, v2->f0x40_32 - 1 < 2, 0)   != 1 ? v7 : v6 | 0x10080020;
        }
    }
L_b13:
    v8 = a2->f0x4_32;
    a2->f0x0_32 = v4 | 0x4000042;
    v9 = v5->f0x328_32;
    v10 = v8 | 0x6000;
    v11 = (uint64_t)v9 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = v10;
    } else {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v12 = v10;
        } else {
            v14 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            if (((v14 >> 17) & 0x3ff) != v9 >> 22) {
                v12 = v10;
            } else {
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) {
                    v12 = v10;
                } else {
                    v16 = (void *)v13->f0x0_64;
                    if (v16 == NULL) {
                        v12 = v10;
                    } else {
                        v12 = *(uint8_t *)(v16 + (uint32_t)v11 * v13->f0x8_32 + 48) == 2 ? v8 | 0x26000 : v10;
                    }
                }
            }
        }
    }
    v17 = (struct s_140c7dc70_38 *)sub_144efd1d0(a1->f0x10_64, 0);
    if (v17 != NULL) {
        if ((uint8_t)sub_1413ab740(v17, v17->f0x38_64, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff) != 0) {
            a2->f0xa_8 = a2->f0xa_8 | 8;
        }
    }
    v18 = sub_1418ed7f0(a1->f0x908_64);
    if (sub_140c7d2b0(a1->f0x908_64) != 0) {
        a2->f0x0_32 = v4 | 0x4001042;
    }
    a2->f0x4_32 = (v18 == 0 ? v12 : v12 | 0x40000) | 0x2000000;
    return;
}
