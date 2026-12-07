#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ef32a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/audio/audio_140080290.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef3620.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144ef32a0(struct s_144ef32a0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint32_t v1, v4, v9, v19, v21;
    struct s_144ef32a0_33 *v2;
    uint64_t v3, v12, v18, v20;
    void *v5, *v6, *v7;
    struct s_144ef32a0_34 *v8;
    struct s_144ef32a0_35 *v10;
    struct s_144ef32a0_40 *v11;
    uint128_t v13, v14, v15, v16, v17;
    float v22, v23, v24, v26;
    uint8_t v25;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a1->f0xd0_32;
    v2 = *(ptr_u *)&g_14a9ec948;
    v3 = (rbp & 0xffffffffffffff00) | 1;
    v4 = (uint16_t)v1;
    if (v2->f0xc_32 <= v4) {
        return v3;
    }
    if (__builtin_expect(!!((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(uint16_t)v1 << 2)) & v2->f0x30_32) != 0), 0)) {
        return v3;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return v3;
    }
    v6 = v5 + v2->f0x8_32 * v4;
    v7 = v6 + 272;
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return v3;
    }
    v9 = v1 >> 18;
    if (v9 >= v8->f0x98_16) {
        return v3;
    }
    if ((uint8_t)sub_144ef3500(v6, v9) != 0) {
        return v3;
    }
    v10 = (struct s_144ef32a0_35 *)sub_144e258f0(a1);
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        v3 = 0;
    } else if (v10->f0x170_64 != 0) {
        if ((*(uint8_t *)(v6 + 350) & 1) != 0) {
            if (sub_142753460(a1) == 0) {
                v11 = (struct s_144ef32a0_40 *)v10->f0x170_64;
                if (__builtin_expect(!!(v11 != NULL && (v11->f0x51b_8 & 2) != 0), 0)) {
                    return 0;
                }
            }
        }
    } else {
        v3 = 0;
    }
    v12 = *(uint64_u *)(*(uint64_u *)v7 + 144) + (v9 << 6);
    v13 = *(uint32_u *)(v12 + 28);
    v14 = v_shuffle32x4(*(uint128_t *)(v12 + 32), *(uint128_u *)v12, 3, 0, 7, 4);
    v15 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v14, v14, 2, 0, 6, 7), v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0, 4, 1, 5), *(uint128_u *)a2);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v19 = *(uint32_u *)v18;
    if (__builtin_expect(!!(((uint8_t)v19 & 6) != 0), 0)) {
        v20 = 256;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(uint32_u *)v18;
        } else {
            v21 = v19;
        }
        v20 = (uint64_t)((v21 & 0x20) >> 5 << 7) + 128;
    }
    sub_144ef3540(v6, *(uint32_u *)(g_14a15e080 + v20), &local_5c, &local_60, (uint8_t)v3);
    v22 = as_f32(local_5c);
    v23 = v22 * v22;
    v24 = as_f32(local_60);
    v25 = 1;
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (v24 * v24 > v26) {
        if ((uint8_t)sub_144f862e0() == 0) {
            v25 = (*(uint32_u *)&g_14ab44324 & 0x1002) == 2;
        }
    }
    return (v3 & 0xffffffffffffff00) | (!(v23 > v26) & v25);
}

int32_t sub_144ef3500(struct s_140080290_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140080290(a1, 4, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140080290(a1, 5, a2);
}

void sub_144ef3540(struct s_144ef3540_0 *a1, float a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_144ef3540_32 *v2;
    float v3, v4;
    void *v5;
    struct s_144ef3540_33 *v6;

    v1 = a5;
    *(uint32_u *)a3 = 0x41f00000;
    *(uint32_u *)a4 = 0x42960000;
    v2 = (struct s_144ef3540_32 *)sub_144ef3620(a1->f0xec_32);
    if (v2 != NULL && v2->f0x24_8 != 0) {
        v3 = a2 * v2->f0x58_f32;
        v4 = *(float_u *)a3;
        if (__builtin_expect(!!(!(v3 > v4)), 0)) {
            v4 = v3;
        }
        *(float_u *)a3 = v4;
        *(float_u *)a4 = f32_min_x86(*(float_u *)a4, a2 * v2->f0x58_f32);
    }
    if (v1 != 0) {
        return;
    }
    v5 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v5, *(uint32_u *)&g_149096d34) == 0 && (a1->f0x15e_8 & 1) == 0) {
        v6 = (struct s_144ef3540_33 *)a1->f0x20_64;
        if (1.0f > (v6->f0x48_f32 - v6->f0x38_f32) * 0.5f) {
            *(uint32_u *)a4 = 0;
        }
    }
    return;
}
