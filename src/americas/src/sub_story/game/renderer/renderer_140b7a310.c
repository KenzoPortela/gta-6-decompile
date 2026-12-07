#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7a310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/system/system_140b7a470.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b7a310(struct class_14665a9a0 *a1, struct s_140b7a470_1 *a2)
{
    void *v1, *v11;
    float v2, v3, v4;
    uint64_t v5, v6, v10;
    uint32_t v7, v8, v9, v12;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x20_64;
    }
    v2 = a1->f0x5c8_f32;
    if (v2 > 0.0f) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v3 = v2;
        } else {
            sub_1455db994();
            v3 = a1->f0x5c8_f32;
        }
        v4 = v3 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x5c8_f32 = v4;
        if (0.0f >= v4) {
            if (v1 == NULL) {
                v5 = 4;
                sub_14546c910(a1, v5);
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, 0, 0, local_1c)   != 0) {
                v5 = 4;
                sub_14546c910(a1, v5);
                return;
            }
            a1->f0x5c8_32 = 0x3c23d70a;
        }
    }
    v6 = sub_140b7a470(a1, a2);
    v7 = a1->f0xd0_32;
    v8 = (int32_t)(v7 << 7) >> 25;
    if ((uint32_t)v6 == v8) {
        return;
    }
    v9 = v6;
    if ((((v7 & 0x1fc0000) ^ 0x80000) | ((uint32_t)v6 ^ 2)) != 0) {
        if (v1 == NULL) {
            v5 = v9;
            sub_14546c910(a1, v5);
            return;
        }
        v10 = VCALL(v1, 10)(v1, v8);
        v11 = *(ptr_u *)v1;
        if ((uint8_t)v10 != 0) {
            VTCALL(v11, 11)(v1);
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v11, 6))(v1, 0, 0, local_20)   == 0) {
            return;
        }
    } else {
        v12 = a1->f0x128_32;
        if (((uint8_t)v12 & 0x20) == 0) {
            a1->f0x128_32 = v12 | 0x20;
        }
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v9 = 2;
    }
    v5 = v9;
    sub_14546c910(a1, v5);
    return;
}
