#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc0ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_14047d030.h"
#include "americas/src/sub_story/game/task/ai_1406991c0.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/audio/audio_1433a3a90.h"
#include "americas/src/sub_story/game/audio/audio_1433a78b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06150.h"

void sub_140dc0ec0(void)
{
    uint32_t v1, v4, v8, v21;
    uint64_t v2, v7, v9, v14, v17;
    struct s_140dc0ec0_33 *v3;
    void *v5, *v10, *v13, *v22;
    int32_t v6;
    struct s_140dc0ec0_36 *v11;
    struct s_1414a67c0_0 *v12;
    struct s_140dc0ec0_38 *v15, *v16;
    float v18, v19;
    struct s_140dc0ec0_41 *v20;
    struct s_145003f30_0 *v23;
    uint8_t local_788[24];
    uint8_t local_768[1848];

    sub_140004b40(&g_148759fc8);
    v1 = *(uint32_u *)&g_146b199f0;
    if (v1 != 0) {
        if ((uint8_t)sub_140dc12c0(v1) == 0) {
            sub_140dc1300();
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140004810() == 0), 1)) {
        sub_144d9dab0(&g_148759fc8);
        return;
    }
    if (*(uint32_u *)&g_146b199f0 == 0) {
        v2 = sub_140dc12c0(0);
        v3 = *(ptr_u *)&g_148759fc0;
        if ((uint8_t)v2 != 0) {
            if (v3 != NULL) {
                if ((v3->f0x40_32 & 0xfffffffe) != 2) goto L_b8;
            }
            sub_1433a6750(&g_146b199f0);
            *(uint64_u *)&g_148759fc0 = 0;
            goto L_b17;
        }
    } else {
        v3 = *(ptr_u *)&g_148759fc0;
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
    L_b17:
        v4 = *(uint32_u *)&g_148759fa0;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            v5 = (void *)g_148759f90;
            v6 = v4;
            do {
                v3 = *(ptr_u *)v5;
                if (v3 == NULL || v3->f0x30_32 == 0) goto continue_b25;
                if (v3->f0x40_32 - 4 > 0xfffffffd) goto continue_b25;
                if ((uint8_t)sub_1433a6a20() == 0) goto continue_b25;
                v7 = v3->f0x20_64;
                v3->f0x40_32 = 1;
                v8 = (uint32_t)sub_1433a7600((int8_t)v3->f0x2f_8 < 0 ? (uint64_t)&v3->f0x20_64 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7));
                *(uint32_u *)&g_146b199f0 = v8;
                if (v8 == 0) {
                    *(ptr_u *)&g_148759fc0 = v3;
                    goto L_b29;
                }
                v3->f0x40_32 = 3;
                v6 = *(uint32_u *)&g_148759fa0;
            continue_b25:
                v5 = v5 + 8;
            } while ((uint64_t)v5 != ((int64_t)v6 << 3) + (uint64_t)g_148759f90);
            v3 = *(ptr_u *)&g_148759fc0;
        }
    }
L_b8:
    if (*(uint32_u *)&g_146b199f0 == 0) {
    L_b29:
        if ((uint8_t)sub_140dc12c0(0) != 0 && v3 != NULL) {
            if (v3->f0x44_32 == 0) {
                v9 = 0;
                goto L_b11;
            }
            sub_1451d17a0(local_768);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
            *(ptr_u *)&local_768[1840] = v10;
            if (v10 != NULL) {
                memcpy(local_768, v10, 1840);
            }
            v11 = *(ptr_u *)&g_148759fc0;
            v12 = (struct s_1414a67c0_0 *)v11->f0x38_64;
            if (v12 == NULL) {
                sub_1433a78b0((void *)v11 + 56);
                v11 = *(ptr_u *)&g_148759fc0;
                v12 = (struct s_1414a67c0_0 *)v11->f0x38_64;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)&g_148759fc0;
            }
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint64_u *)v13 + 4776;
            v15 = *(ptr_u *)v14;
            sub_144fc6a50(v15, 1, (void *)v11 + 56, 1);
            sub_144fc69b0(v15, 0, 1, 0);
            if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v16 = *(ptr_u *)v14;
            v16->f0x1237c_8 = 1;
            v16->f0x12522_8 = v16->f0x12522_8 | 0x40;
            v16->f0x121a4_8 = 1;
            sub_1450a5e80(v16, 0, 0, 0, 255);
            v17 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_145003f30(0, v17);
            *(uint64_u *)local_788 = 0;
            *(uint64_u *)&local_788[8] = 0x4300000043800000;
            *(uint64_u *)&local_788[16] = 0x3f80000000000000;
            sub_1451d1b40(0, local_788);
            v18 = *(float_u *)1816;
            v19 = *(float_u *)1820;
            sub_145432060(0, v18, v18 + *(float_u *)1824, v19 + *(float_u *)1828, v19, 0, 0x3f800000);
            sub_1433a6a40(*(uint32_u *)&g_146b199f0, __noarg, __noarg, __noarg);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)(*(uint64_u *)v14 + 0x1237c) = 0;
            v20 = *(ptr_u *)&g_148759fc0;
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                *(uint32_u *)local_788 = v20->f0x30_32;
                sub_145c06150(v20, local_788, v12);
                v21 = 2;
                v20 = *(ptr_u *)&g_148759fc0;
            } else {
                v21 = 3;
            }
            v20->f0x40_32 = v21;
            v22 = *(ptr_u *)&local_768[1840];
            if (v22 == NULL) {
                v23 = NULL;
            } else {
                memcpy(v22, local_768, 1840);
                sub_144fa3ae0(*(uint64_u *)&local_768[1840]);
                v23 = *(ptr_u *)&local_768[1840];
            }
            sub_145003f30(v23, v17);
            v3 = *(ptr_u *)&g_148759fc0;
        }
    }
    if (v3 == NULL) {
        sub_144d9dab0(&g_148759fc8);
        return;
    }
    v9 = *(uint32_u *)&g_146b199f0;
L_b11:
    if ((uint8_t)sub_1433a6a30(v9) != 0) {
        v3->f0x40_32 = 3;
        sub_1433a7880(v3);
    }
    sub_144d9dab0(&g_148759fc8);
    return;
}

int8_t sub_140dc12c0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = sub_1433a68f0();
        v2 = (*(int64_u *)&g_148759ef8 > -1) & (uint8_t)v1 & ((*(uint32_u *)&g_148759f28 & 0xfffffffe) == 2);
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140dc1300(void)
{
    int32_t v1, v5;
    uint32_t v2, v3, v6;
    uint64_t v4;
    uint64_t local_18;

    v1 = *(uint32_u *)&g_148759fb8;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = v1;
        for (;;) {
            v3 = v2 - 1;
            v4 = *(uint64_u *)(g_148759fa8 + ((uint64_t)v3 << 3));
            *(uint32_u *)&g_148759fb8 = v3;
            local_18 = v4;
            sub_1433a7840(&local_18);
            v5 = *(uint32_u *)&g_148759fb8;
            *(uint64_u *)&g_148759fc0 = 0;
            if (__builtin_expect(!!(v5 < 1), 1)) {
                v6 = v5;
                break;
            }
            v2 = v5;
        }
    } else {
        v6 = v1;
    }
    return v6;
}
