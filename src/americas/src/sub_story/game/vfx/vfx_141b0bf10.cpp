#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0bf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0c060.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b0bf10(uint32_t a1, uint32_t a2)
{
    struct s_141b0bf10_33 *v1;
    struct s_141b0bf10_35 *v2;
    uint32_t v3, v5;
    void *v4, *v6, *v11, *v13;
    uint64_t v7, v8, v9, v10, v12;
    struct class_1463239e0 *v14, *v15;

    v1 = (struct s_141b0bf10_33 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (struct s_141b0bf10_35 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 152);
    v3 = a2 & 0x3ff;
    if (v3 == 0) {
        if (v2 == NULL) {
            return;
        }
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x24_32;
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = (uint64_t)v5 << 3;
            v8 = v7 - 8;
            v9 = 0;
            for (;;) {
                v6 = ((char *)(v4)) + v9;
                if (*(uint64_u *)v6 == (uint64_t)v2) break;
                v9 = v9 + 8;
                if (v7 == v9) {
                    VCALL(v2, 0)(v2, 1);
                    sub_140f139d0(v1); return;
                }
            }
            if (v8 != v9) {
                v10 = v9 + 8;
                do {
                    v11 = *(ptr_u *)(((char *)(v4)) + v10);
                    if (v11 != v2) {
                        *(ptr_u *)v6 = v11;
                        v6 = ((char *)(v6)) + 8;
                    }
                    v10 = v10 + 8;
                } while (v7 != v10);
            }
        }
        v12 = (uint64_t)v5 << 3;
        v13 = ((char *)(v4)) + v12;
        if (v6 == v13) {
            VCALL(v2, 0)(v2, 1);
            sub_140f139d0(v1); return;
        }
        memmove(v6, v13, v12 + v1->f0x28_64 - (uint64_t)v13);
        v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v13 - (uint64_t)v6) >> 3);
        VCALL(v2, 0)(v2, 1);
        sub_140f139d0(v1); return;
    }
    if (v2 != NULL) {
        v2->f0x8_32 = v3;
        return;
    }
    v14 = (struct class_1463239e0 *)sub_144f97130(16);
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        ((struct class_1463239e0 *)(v14))->ctor();
        v15 = v14;
    }
    sub_1417aabd0(v1, v15);
    v14->f0x8_32 = v3;
    sub_140f139d0(v1); return;
}
