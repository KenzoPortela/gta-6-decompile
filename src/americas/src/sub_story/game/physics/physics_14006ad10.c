#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14006ad10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14006ad10(struct s_14006ad10_0 *a1, struct s_14006ad10_1 *a2)
{
    struct s_14006ad10_32 *v1, *v6;
    struct s_14006ad10_33 *v2;
    uint64_t v3, v4, v8, v9;
    uint32_t v5, v7;
    int32_t v10;

    v1 = (struct s_14006ad10_32 *)a1->f0x0_64;
    v2 = (struct s_14006ad10_33 *)v1->f0x8_64;
    v3 = VCALL(v1, 30)(v1, a1->f0x8_32);
    if (v2 == NULL || (uint32_t)v3 == 0) {
        v4 = 0;
        v5 = 0xffffffff;
    } else {
        v6 = (struct s_14006ad10_32 *)a1->f0x0_64;
        v7 = a1->f0x8_32;
        if (__builtin_expect(!!(v7 == (uint32_t)sub_144e05fa0(v6->f0x8_64)), 0)) {
            v4 = 0;
            v5 = 0xffffffff;
        } else {
            v8 = VCALL(v6, 30)(v6, v7);
            v9 = sub_144da5a50(v2, (uint32_t)v8);
            if (__builtin_expect(!!((uint32_t)v9 == -1), 0)) {
                v4 = 0;
                v5 = 0xffffffff;
            } else {
                v10 = v2->f0x1d0_32;
                for (;;) {
                    if ((int32_t)v9 < v10) break;
                    v9 = sub_144da5a50(v2, (uint32_t)v9);
                    if ((uint32_t)v9 == -1) {
                        v4 = 0;
                        v5 = 0xffffffff;
                        goto L_b9;
                    }
                }
                v4 = a1->f0x0_64;
                v5 = v9;
            }
        }
    }
L_b9:
    a2->f0x0_64 = v4;
    a2->f0x8_32 = v5;
    return;
}
