#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143848ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

__regs_t sub_143848ee0(void *a1, void *a2, struct s_143849420_3 *a3, float a4)
{
    uint64_t rax;
    float v1;
    uint32_t local_2c;

    local_2c = 0;
    sub_143849420(&local_2c, a1, a2, a3);
    v1 = as_f32(local_2c);
    if (!(v1 > 0.0f)) {
        return __regs(  rax,   (uint128_t)as_u32(v1));
    }
    return __tailcall(sub_1414e18d0(a1, 18, v1 * a4));
}

uint64_t sub_143848f50(struct s_143848f50_0 *a1, struct s_143848f50_1 *a2, void *a3)
{
    struct s_143848f50_32 *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint32_t v4;
    float v9, v33;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_143848f50_32 *)sub_1450718b0(a1->f0xa8_64, 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144db62a0(*(uint64_u *)(sub_144eb3780(a2->f0x9c_32) + 8));
    if (v2 == 0) {
        v1 = (struct s_143848f50_32 *)v2;
    } else {
        v3 = *(uint128_t *)(a3 + 112);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_a0, v1->f0x2b58_16, v1->f0x2b5a_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v5 = sub_14501bc80(sub_14501bc50(local_a0), v4);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_a8, v1->f0x2b54_16, v1->f0x2b56_8);
        v6 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(local_a8), v4,   &v1);
        if (f32_fma(as_f32((uint32_t)v6), as_f32((uint32_t)v6), as_f32((uint32_t)v5) * as_f32((uint32_t)v5)) > 1e-12f) {
            v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v8);
            v9 = as_f32((uint32_t)v8) + as_f32((uint32_t)as_u128(atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v7)));
            v1 = (struct s_143848f50_32 *)a1->f0xa8_64;
            v10 = (uint128_t)as_u32(v9 * 0.63661975f);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
            v14 = v_sitof32x4(v13);
            v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
            v16 = v_fmul32x4(v15, v15);
            v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
            v18 = v13 & u128(0x100000001, 0x100000001);
            v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
            v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
            v22 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
            v23 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
            v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
            v25 = (uint32_t)v_fadd32x4(v22, v24);
            local_98 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_98, &local_88);
            v26 = v_fsub32x4(v3, local_88);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fsub32x4(v24, v22), 5, 1, -1, -1)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            if (v33 > 0.0f) {
                return sub_1414e18d0(a3, 19, v33 * *(float_u *)&g_149e41df4);
            }
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1438492c0(uint128_t a1, uint32_t a2, struct s_1438492c0_2 *a3)
{
    uint64_t v1;
    bool v2;

    v1 = sub_140ea5850(a2, a3->f0xf8_32);
    if ((uint32_t)(v1 - 3) >= 0xfffffffe) {
        v2 = (uint32_t)v1 != 2;
        if (v2 ^ (0.0f > as_f32((uint32_t)a1))) {
            return sub_1414e18d0(a3, 20, f32_max_x86(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a1)) * 0.5f);
        }
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v2;
    }
    return v1;
}

void sub_143849340(struct s_143849340_0 *a1, struct s_143849340_1 *a2, struct s_143849340_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143849340_32 *v2;
    struct s_140217690_1 *v3;
    struct s_143849340_33 *v4;
    struct s_143849340_34 *v5;
    uint32_t v6;
    uint64_t v7, v8;

    v1 = a5;
    v2 = (struct s_143849340_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140217690_1 *)v2->f0x588_64;
    if (__builtin_expect(!!(((v1 ^ 1) | (v3 != NULL)) == 0), 1)) {
        v4 = (struct s_143849340_33 *)sub_145234970(a2, 0, 1);
        if ((((void *)v4 == a1) | (v4 == NULL)) != 0) {
            return;
        }
        v5 = (struct s_143849340_34 *)sub_144dd7540(v4->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        v3 = (struct s_140217690_1 *)v5->f0x588_64;
    }
    if (v3 != NULL) {
        v6 = a2->f0x9c_32;
        v7 = sub_140217690(v6, v3);
        if ((uint32_t)v7 != -1) {
            v8 = sub_140ea5850(v6, a3->f0xf8_32);
            if (__builtin_expect(!!((uint8_t)((uint32_t)v8 != (uint32_t)sub_140ea5850(v6, (uint32_t)v7)) != a4), 1)) {
                sub_1414e18d0(a3, 25, 5.0f); return;
            }
        }
    }
    return;
}

void sub_143849420(void *a1, void *a2, void *a3, struct s_143849420_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    a4->f0x8_32 = 0;
    v1 = *(uint128_t *)a4;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint128_t *)a4 = v6;
    v7 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(a2 + 112), *(uint128_u *)a3), 0, 0, 1, 6, 3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), v6), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    *(float_u *)a1 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), 0.5f, 0.5f);
    return;
}
