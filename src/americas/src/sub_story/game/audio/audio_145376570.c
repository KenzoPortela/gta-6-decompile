#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145376570.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/camera/camera_1406c1410.h"
#include "americas/src/sub_story/game/camera/camera_1406c1430.h"
#include "americas/src/sub_story/game/system/system_1406c1450.h"
#include "americas/src/sub_story/game/camera/camera_1406c14d0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"

void sub_145376570(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v17, v18, v25, v26;
    uint64_t v2, v4, v9, v10, v21;
    void *v3, *v7, *v11, *v12, *v14;
    uint128_t v5;
    struct s_140434eb0_0 *v6;
    int32_t v8, v19;
    struct s_145376570_36 *v13;
    float v15;
    struct s_145376570_37 *v16;
    struct s_145376570_34 *v20;
    struct s_145376570_35 *v22, *v23;
    struct s_145376570_38 *v24;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_1406c1430(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1136), a1);
            a3 = __clobbered_r8;
        }
    }
    v1 = *(uint32_u *)(a1 + 20);
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 4;
        v3 = NULL;
        for (;;) {
            v4 = (uint64_t)a1 + (uint64_t)v3 + 38;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xef;
            v3 = v3 + 16;
            if (v2 == (uint64_t)v3) break;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1406c1410)(*(uint8_t *)(a1 + 1416),   &v5);
    v6 = (struct s_140434eb0_0 *)sub_1451dc340(*(uint64_u *)(a1 + 8));
    if (v6 == NULL) {
        v7 = a1 + 164;
        *(float_u *)v7 = f32_max_x86(*(float_u *)v7 - as_f32((uint32_t)v5), 0.0f);
        v8 = *(uint32_u *)(a1 + 1232);
        if (v8 == 0) {
            return;
        }
        v9 = ((int64_t)v8 << 3) + ((int64_t)v8 << 6);
        v10 = 0;
        do {
            v11 = a1 + v10;
            v12 = v11 + 1064;
            v13 = *(ptr_u *)v12;
            if (v13 == NULL) goto continue_b14;
            v14 = v11 + 1080;
            v15 = as_f32((uint32_t)v5) + *(float_u *)v14;
            *(float_u *)v14 = v15;
            if (!(v15 >= *(float_u *)(v11 + 1024))) goto continue_b14;
            if (*(uint8_t *)(v11 + 1044) == 0) {
                *(uint64_u *)(a1 + 236) = 0;
                v13 = *(ptr_u *)v12;
                if (v13 == NULL) goto continue_b14;
            }
            v16 = (struct s_145376570_37 *)v13->f0x18_64;
            v17 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v13, 0)(v13, 1);
            }
            if (v16 != NULL) {
                v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
            }
            *(uint64_u *)v12 = 0;
        continue_b14:
            v10 = v10 + 72;
        } while (v9 != v10);
    } else {
        sub_1406c1450(v6, __noarg, a3);
        sub_1406c14d0(v6);
        v19 = *(uint32_u *)(a1 + 1232);
        if (v19 == 0) {
            return;
        }
        v20 = a1 + 1016;
        v21 = ((int64_t)v19 << 3) + ((int64_t)v19 << 6);
        do {
            v22 = (struct s_145376570_35 *)v20->f0x30_64;
            if (v22 == NULL) goto continue_b9;
            sub_140434eb0(v6, v22, v20, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v23 = (struct s_145376570_35 *)v20->f0x30_64;
            if (v23 == NULL) goto continue_b9;
            v24 = (struct s_145376570_38 *)v23->f0x18_64;
            v25 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
            if (v25 == 1) {
                VCALL(v23, 0)(v23, 1);
            }
            if (v24 != NULL) {
                v26 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                if (v26 == 1) {
                    VCALL(v24, 0)(v24, 1);
                }
            }
            v20->f0x30_64 = 0;
        continue_b9:
            v20 = (void *)v20 + 72;
            v21 = v21 - 72;
        } while (v21 != 0);
    }
    return;
}
