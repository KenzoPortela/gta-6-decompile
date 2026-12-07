#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140fc4bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466abff0::vf28()
{
    struct s_140fc4bd0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140fc4bd0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else if ((uint8_t)(v1->f0xfa_8 - 5) > 1) {
        v2 = 1;
    } else {
        sub_140fc4c00(this);
        v2 = 0;
    }
    return v2;
}

void sub_140fc4c00(struct class_1466abff0 *a1)
{
    float v1;
    uint8_t v2, v5;
    uint64_t v3, v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x2d8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x2d8_f32 = v1;
    if (*(float_u *)(a1->f0x2e5_8 != 0 ? (uint64_t)&g_14a01b09c : (uint64_t)&g_14a01b070) > v1) {
        return;
    }
    v2 = a1->f0x2e4_8;
    v3 = sub_140fc4d30(((struct s_140001440_32 *)(a1->f0x10_64)), a1->f0x290_32);
    v4 = sub_140fc4e20(a1);
    v5 = a1->f0x2e4_8;
    if ((v5 & 4) != 0) {
        a1->f0x2dc_32 = a1->f0x2dc_32 + 1;
        a1->f0x2d0_32 = (uint128_t)a1->f0x2d0_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        if ((uint8_t)v3 != 0) {
            if ((((uint8_t)v4 ^ 1) | ((v2 & 2) >> 1)) != 0) {
                a1->f0x2e4_8 = ((uint8_t)v4 << 1) | (uint8_t)v3 | (v5 & 0xf8);
                return;
            }
        } else if ((v2 & 1) == 0) {
            a1->f0x2e4_8 = ((uint8_t)v4 << 1) | (uint8_t)v3 | (v5 & 0xf8);
            return;
        }
        a1->f0x2d0_32 = (uint128_t)a1->f0x2d0_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x2dc_32 = 0;
    }
    a1->f0x2d8_32 = 0;
    a1->f0x2e4_8 = ((uint8_t)v4 << 1) | (uint8_t)v3 | (v5 & 0xf8);
    return;
}

int32_t sub_140fc4d30(struct s_140fc4d30_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_1404e2c40(a2)));
        if (v1 != 0) {
            return sub_140fc4d70(a1->f0x9c_32, ((void *)(v1)));
        }
    }
    return 0;
}

int32_t sub_140fc4d70(uint32_t a1, void *a2)
{
    uint64_t r14;
    struct s_140fc4d70_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_140fc4d70_33 *v5;
    struct s_1451d0260_0 *v6;

    v1 = (struct s_140fc4d70_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 64;
        v3 = sub_144db6280(v1->f0x8_64);
        v4 = 0;
        for (;;) {
            r14 = (r14 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != v4);
            if ((uint32_t)v3 == v4) {
                return r14;
            }
            v5 = (struct s_140fc4d70_33 *)sub_144db6390(v2, v4);
            if (v5 == NULL) goto continue_140fc4dd1;
            v6 = (struct s_1451d0260_0 *)sub_145311f50(v5->f0x9c_32);
            if (v6 != NULL) {
                if ((uint8_t)sub_140fc4df0(v6, a2) != 0) {
                    return r14;
                }
            }
        continue_140fc4dd1:
            v4 = v4 + 1;
        }
    }
    r14 = 0;
    return r14;
}

int8_t sub_140fc4df0(struct s_1451d0260_0 *a1, void *a2)
{
    struct s_140fc4df0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140fc4df0_32 *)sub_1451d0260(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x8b_8 & 0x40) >> 6;
    }
    return v2;
}

int8_t sub_140fc4e20(struct class_1466abff0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25;
    void *v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_1404e2c40(a1->f0x290_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, &local_68);
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_78);
        v3 = *(uint128_t *)(v1 + 80);
        v4 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
        if (v4 == NULL) {
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
        } else {
            v9 = *(uint128_t *)VCALL(v4, 6)(v4, &local_78);
        }
        v10 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fsub32x4(local_68, local_78);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(rsqrtps(v17), v14), v9);
        v19 = v_shuffle32x4(v18, 0, 0, 1, 6, 3);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = *(uint32_u *)(a1->f0x2e5_8 != 0 ? (uint64_t)&g_14a01b088 : (uint64_t)&g_14a01b05c);
        v24 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(rsqrtps(v22), v19), v18), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(rsqrtps(v13), v10), v9)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v2;
}
