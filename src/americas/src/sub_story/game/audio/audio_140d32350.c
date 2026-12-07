#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d32350.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14063a170.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7fcf0.h"
#include "americas/src/sub_story/game/physics/physics_1424e60f0.h"
#include "americas/src/sub_story/game/audio/audio_143980f20.h"
#include "americas/src/sub_story/game/audio/audio_143981030.h"
#include "americas/src/sub_story/game/audio/audio_143981270.h"
#include "americas/src/sub_story/game/audio/audio_1439812a0.h"
#include "americas/src/sub_story/game/audio/audio_1439817b0.h"
#include "americas/src/sub_story/game/audio/audio_1439819a0.h"
#include "americas/src/sub_story/game/audio/audio_143981be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/network/network_14522f540.h"
#include "americas/src/sub_story/game/physics/physics_1452f27c0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/physics/physics_145494440.h"
#include "americas/src/sub_story/game/network/network_1455c29a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140d32350(struct s_140d32350_0 *a1, uint128_t a2)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v43, v45;
    uint8_t v2;
    bool v3;
    float v4, v21, v22, v23, v39, v40, v41, v42, v44;
    void *v46;

    if (a1->f0xe0_64 == 0) {
        return;
    }
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    sub_140d32840(a1, a2);
    ((__regs_t (*)(FD_ANYARGS))sub_140d32dd0)(a1, a2, 1,   &v1);
    if (a1->f0xd4_f32 > 0.0f) {
        sub_140d32b00(a1, v1, __noarg, __noarg);
        sub_140d33d40(a1, a2);
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0xe0_64 + 836) != 1), 1)) {
        return;
    }
    if ((a1->f0x10d_8 & 1) == 0) {
        return;
    }
    v2 = a1->f0x10c_8;
    if (__builtin_expect(!!((~v2 & 0xc) == 0 || (v2 & 2) != 0), 0)) {
        return;
    }
    v3 = (v2 & 1) != 0;
    if (v3) {
        v4 = 0.3f;
    } else {
        v4 = 0.15f;
    }
    v5 = *(uint128_t *)a1;
    v6 = a1->f0x8_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 32), 0);
    v9 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    v10 = v_fmul32x4(v5, v5);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rsqrtps(v12);
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    v15 = v_select32x4(v9, v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    v16 = rcpps(v15);
    v17 = v_fmul32x4(v7, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16));
    v18 = rcpps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
    v21 = as_f32((uint32_t)v20) * as_f32((uint32_t)v20);
    v22 = v21 * v21;
    v23 = f32_fma(f32_fma(v21, f32_fma(v21, f32_fma(v21, f32_fma(v21, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v22 * v22 * as_f32((uint32_t)v20), f32_fma(f32_fma(v21, f32_fma(v21, -0.142089f, 0.19993551f), -0.33333147f), v21 * as_f32((uint32_t)v20), as_f32((uint32_t)v19 & (((uint32_t)v17 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v20)));
    v24 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
    if (!(0.7f > as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), insert128(v24, as_u32(as_f32((uint32_t)v24) + v23), 0, 32), insert128(v20, as_u32(v23), 0, 32))) & 0x7fffffff))) {
        return;
    }
    v25 = *(uint128_t *)((void *)a1 + 16);
    v26 = v_fmul32x4(v25, v25);
    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = rsqrtps(v28);
    v30 = a1->f0x18_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28);
    v33 = v_select32x4(v9, v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32);
    v34 = rcpps(v33);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v31);
    v36 = rcpps(v35);
    v37 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v38 = v_select32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v35);
    v39 = as_f32((uint32_t)v38) * as_f32((uint32_t)v38);
    v40 = v39 * v39;
    v41 = f32_fma(f32_fma(v39, f32_fma(v39, f32_fma(v39, f32_fma(v39, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v40 * v40 * as_f32((uint32_t)v38), f32_fma(f32_fma(v39, f32_fma(v39, -0.142089f, 0.19993551f), -0.33333147f), v39 * as_f32((uint32_t)v38), as_f32((uint32_t)v37 & (((uint32_t)v35 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v38)));
    v42 = a1->f0x114_f32;
    v43 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v31)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.0f), 0, 32), insert128(v38, as_u32(v41 + as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v38, as_u32(v41), 0, 32)));
    v44 = f32_max_x86(as_f32((uint32_t)(v43 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v43)) + -0.15f;
    if (!(0.01f > f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42))) {
        if (!(v44 > v4)) {
            return;
        }
    } else if (!(v44 > v4) && v3) {
        return;
    }
    v45 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000), v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0400000c0400000, 0xc0400000c0400000)))) * v44 * a1->f0x70_f32);
    v46 = (void *)a1 + 176;
    *(uint128_t *)v46 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v5, *(uint128_u *)v46);
    return;
}

void sub_140d32840(struct s_140d32840_0 *a1, float a2)
{
    struct s_140d32840_32 *v1;
    float v2, v3, v10, v11, v12, v13, v14, v15, v23, v25;
    uint128_t v4, v5, v6, v7, v8, v9, v16, v22, v24;
    uint32_t v17, v20;
    uint64_t v18;
    struct s_141f7fcf0_1 *v19;
    struct s_140d32840_33 *v21;

    v1 = (struct s_140d32840_32 *)a1->f0xe0_64;
    v3 = v1->f0x20_f32 * v1->f0x28_f32;
    v2 = a1->f0x120_f32;
    if ((int8_t)a1->f0x10c_8 < 0 || !(v2 > 1e-6f) || v1->f0x2c_32 != 1) {
        v4 = (uint128_t)as_u32(v2);
    } else {
        v5 = *(uint128_t *)((void *)a1 + 64);
        v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v11 = f32_fma(v3, v2, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) - f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10));
        v12 = (v11 - a1->f0x124_f32) * 0.2f;
        v13 = f32_fma(v11, a2, a1->f0x128_f32);
        a1->f0x124_f32 = v11;
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < -2.0f), u128(0xc0000000c0000000, 0xc0000000c0000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v13)), 0, 32)));
        a1->f0x128_f32 = v14;
        v15 = f32_fma(v14, 0.1f, f32_fma(v11, 2.0f, v12 / a2));
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
    }
    v16 = sub_14522f540(a1, 0);
    v17 = a1->f0x174_32;
    if (v17 == 0) {
        return;
    }
    v18 = 0;
    v19 = (void *)a1 + 416;
    v20 = v17;
    do {
        v21 = *(ptr_u *)((void *)a1 + (v18 << 3) + 376);
        if (v21 == NULL) goto continue_b11;
        if ((int8_t)a1->f0x10c_8 < 0 || v1->f0x2c_32 != 0) {
            v22 = 0x4cbebc20;
        } else {
            v23 = 0.2f / f32_max_x86(v1->f0x24_f32, 1e-6f);
            v24 = sub_143981270(v16, 0.85f * v21->f0x70_f32, a1->f0x228_32, v23);
            v25 = a1->f0x22c_f32;
            v22 = insert128(0x3e4ccccd, as_u32((v23 + 1.0f) * (v3 * f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)) / (0.85f * as_f32((uint32_t)v24))), 0, 32);
        }
        sub_141f7fcf0(v21, v19, v4, v22, a2);
        v20 = a1->f0x174_32;
    continue_b11:
        v18 = v18 + 1;
        v19 = (void *)v19 + 28;
    } while (v18 < v20);
    return;
}

void sub_140d32b00(struct s_140d32b00_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v31, v32, v34;
    void *v7, *v33, *v35;
    float v26, v28, v29, v30;
    uint128_t local_c8;
    uint32_t local_94;
    uint8_t local_90[8];
    uint128_t local_88;

    if (*(uint8_t *)(a1->f0xe0_64 + 340) != 1) {
        return;
    }
    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = *(uint128_t *)a1;
    v4 = a1->f0x94_32;
    v5 = *(uint128_t *)((void *)a1 + 16);
    v6 = a1->f0x98_32;
    v7 = (void *)a1 + 32;
    v8 = *(uint128_t *)v7;
    v9 = a1->f0x148_32;
    v10 = v_fmuladd32x4(v8, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v2)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v10, v2, 0, 1, 2, 7);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v12));
    v15 = a1->f0x144_32;
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v17 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = a1->f0x140_32;
    v20 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v2)));
    v21 = v_shuffle32x4(v20, v2, 0, 1, 2, 7);
    v22 = v_fround_rtz32x4(v_fmul32x4(v13, v21));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = a1->f0x28_f32;
    local_94 = 0xc47a0000;
    v27 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v24);
    if (!(v26 > 0.0f)) {
        v28 = 0.0f;
    } else {
        sub_145362750(local_90);
        local_88 = v27;
        local_c8 = 0;
        if ((uint32_t)sub_144f413e0(&local_88, &local_94, 1, (a4 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30), 1, local_90, 0) == 0) {
            v28 = 0.0f;
        } else {
            v29 = a1->f0xc8_f32;
            v30 = as_f32(local_94);
            if (!(v30 > v29 + -0.1f)) {
                v28 = 0.0f;
            } else {
                v28 = f32_min_x86(1.0f, f32_fma(v30 - v29, 10.0f, 1.0f));
            }
        }
    }
    v31 = (uint128_t)as_u32(v28 * as_f32((uint32_t)a2) * *(float_u *)(a1->f0xe0_64 + 348) * a1->f0xd0_f32);
    v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v7 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = (void *)a1 + 160;
    *(uint128_t *)v33 = v_fadd32x4(v32, *(uint128_u *)v33);
    v34 = v_fsub32x4(v27, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17));
    v35 = (void *)a1 + 176;
    *(uint128_t *)v35 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7)), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_shuffle32x4(v34, v34, 1, 2, 4, 7))), *(uint128_u *)v35);
    return;
}

__regs_t sub_140d32dd0(struct s_140d32dd0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_140d32dd0_32 *v1, *v88;
    uint128_t v2, v3, v6, v7, v9, v10, v14, v15, v17, v20, v22, v24, v25, v28, v29, v30, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v58, v81, v83, v91,
        v93, v98, v102, v103, v107, v108, v109, v110, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v133, v134, v135, v136, v137, v138, v139, v140, v141;
    float v4, v5, v8, v11, v12, v13, v16, v18, v19, v21, v23, v53, v56, v79, v84, v89, v90, v92, v95,
        v96, v97, v99, v100, v111, v123, v124, v125, v126, v142, v143, v144;
    struct s_140d32dd0_33 *v26;
    uint64_t v27, v55, v71, v76, v82, v85, v106, v130, v131;
    void *v31, *v54, *v59, *v61, *v62, *v66, *v69, *v73, *v78, *v87, *v105, *v129, *v132;
    int32_t v32, v80, v94;
    uint32_t v33, v34, v60, v75, v104, v128;
    bool v57;
    v256_t v63, v64, v65, v67, v68;
    uint16_t v70;
    struct s_140d32dd0_35 *v72, *v74;
    uint8_t v77;
    struct s_140d32dd0_38 *v86;
    struct s_140d32dd0_39 *v101;
    struct s_140d32dd0_40 *v127;
    uint8_t local_10ad;
    uint32_t local_10ac;
    uint32_t local_10a8;
    uint8_t local_10a4[44];
    uint8_t local_1078[96];
    uint8_t local_1018[64];
    uint8_t local_fd8[48];
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint8_t local_e88[64];
    uint8_t local_e48[149];
    uint8_t local_a20[80];
    uint8_t local_9a8[400];
    uint8_t local_818[572];
    uint8_t local_5d8[40];
    uint8_t local_5b0[1024];
    uint8_t local_1b0[120];
    uint8_t local_138[80];

    __chkstk();
    v1 = (struct s_140d32dd0_32 *)a1->f0xe0_64;
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = *(uint128_t *)((void *)a1 + 16);
    local_10ad = a3;
    v4 = v1->f0xb0_f32;
    v5 = v1->f0xb4_f32;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (!(v5 > v4)) {
        v7 = 0x3f800000;
    } else {
        v8 = a1->f0x11c_f32;
        v9 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11);
        v13 = a1->f0x120_f32;
        v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = f32_max_x86(as_f32((uint32_t)v15), v8);
        v17 = insert128(v15, as_u32(v16), 0, 32);
        v18 = v5 - v4;
        v19 = f32_max_x86(as_f32((uint32_t)v14), v13);
        v20 = insert128(v14, as_u32(v19), 0, 32);
        if (v18 >= 1e-6f) {
            v21 = (v12 - v4) / v18;
            v22 = insert128(v14, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), v19 - v16, v16)), 0, 32);
        } else {
            v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 <= v12), v20, v17);
        }
        v23 = as_f32((uint32_t)v22) / f32_max_x86(v19, 1e-6f);
        v7 = ~insert128(v22, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32);
    }
    v24 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)&local_1018[48] = v7;
    v25 = *(uint128_t *)((void *)a1 + 32);
    v26 = (struct s_140d32dd0_33 *)a1->f0x150_64;
    *(uint128_t *)&local_10a4[28] = *(uint128_t *)a1;
    *(uint128_t *)&local_10a4[12] = v25;
    *(uint128_t *)&local_1078[64] = v24;
    if (v26 == NULL) {
        v27 = 0;
        v28 = 0;
    } else {
        v29 = sub_14522f540(a1, local_10a4);
        if (v26->f0x4_32 == 0) {
            v27 = 0;
            v28 = 0;
        } else {
            *(uint128_t *)&local_fd8[32] = v3;
            *(ptr_u *)&local_1018[40] = local_a20;
            *(ptr_u *)&local_1018[32] = local_1b0;
            *(ptr_u *)&local_1018[24] = local_138;
            *(ptr_u *)&local_10a4[4] = local_9a8;
            *(ptr_u *)&local_1078[80] = (void *)a1 + 416;
            v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)&local_fd8[16] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
            v27 = 0;
            v28 = 0;
            do {
                v31 = (void *)((v27 << 8) + v26->f0x8_64);
                if (a1->f0x158_16 != (uint16_t)v27) {
                    v32 = (uint32_t)sub_143981030(a1, *(uint32_u *)(v31 + 224));
                    v33 = v32 > -1 ? v32 : -1;
                    v34 = (uint32_t)~v32 >> 31;
                } else {
                    v33 = 0;
                    v34 = a1->f0x174_16;
                }
                sub_145494440(local_1078, a1->f0x12c_32, a1->f0x130_32, v31);
                if (*(uint8_t *)(a1->f0xe0_64 + 824) == 1) {
                    *(uint32_u *)&local_1078[48] = 0;
                }
                v35 = *(uint32_u *)local_1078;
                v36 = *(uint128_t *)&local_10a4[28];
                v37 = *(uint32_u *)&local_1078[4];
                v38 = *(uint32_u *)&local_1078[16];
                v39 = *(uint32_u *)&local_1078[8];
                v40 = *(uint128_t *)&local_10a4[12];
                v41 = *(uint32_u *)&local_1078[32];
                v42 = *(uint32_u *)&local_1078[48];
                v43 = *(uint32_u *)&local_1078[20];
                v44 = v_fmuladd32x4(v40, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v36)));
                v45 = *(uint32_u *)&local_1078[24];
                v46 = *(uint32_u *)&local_1078[36];
                *(uint128_t *)local_e88 = v44;
                v47 = v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36)));
                v48 = *(uint32_u *)&local_1078[40];
                v49 = *(uint32_u *)&local_1078[56];
                *(uint128_t *)&local_e88[16] = v47;
                v50 = v_fmuladd32x4(v40, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v36)));
                v51 = *(uint32_u *)&local_1078[52];
                *(uint128_t *)&local_e88[32] = v50;
                v52 = v_fmuladd32x4(v40, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v24)));
                *(uint128_t *)&local_e88[48] = v52;
                local_ed8 = v52;
                sub_143980f20(local_fd8, a1, &local_ed8);
                local_10ac = 0;
                *(uint128_t *)local_1018 = 0;
                local_e98 = *(uint128_t *)&local_e88[48];
                sub_1452f27c0(a1, &local_e98, (uint32_t)v27, -100000000.0f, &local_10ac, local_1018);
                v53 = as_f32(local_10ac);
                local_10a8 = as_u32(v53);
                v54 = (void *)a1->f0x210_64;
                if (__builtin_expect(!!(v54 != NULL), 1)) {
                    v55 = v27 << 2;
                    v56 = *(float_u *)(v54 + v55);
                    v57 = f32_unordered(v56, -100000000.0f);
                    if (f32_lessgreater(v56, -100000000.0f) || v57) {
                        v58 = (uint128_t)as_u32(v56);
                    } else {
                        *(uint32_u *)&local_9a8[368] = 0;
                        *(uint128_u *)&local_9a8[376] = 0;
                        *(ptr_u *)&local_9a8[392] = local_818;
                        *(uint32_u *)&local_9a8[384] = 6;
                        *(uint64_u *)&local_818[48] = 128;
                        *(uint32_u *)&local_818[568] = 0;
                        sub_1451ae520(local_5d8);
                        if (*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3) {
                            memcpy(local_e48, local_5d8, 1264);
                            v59 = *(ptr_u *)&local_10a4[4];
                        } else {
                            v60 = *(uint32_u *)&local_5d8[36];
                            *(v256_u *)local_e48 = *(v256_u *)local_5d8;
                            *(uint64_u *)&local_e48[32] = 256;
                            if (v60 != 0) {
                                if (v60 >= 257) {
                                    *(uint32_u *)&local_e48[32] = v60;
                                }
                                memcpy(&local_e48[40], local_5b0, (uint64_t)v60 << 2);
                                *(uint32_u *)&local_e48[36] = v60;
                            }
                            v61 = *(ptr_u *)&local_1018[32];
                            v62 = *(ptr_u *)&local_1018[24];
                            v63 = *(v256_u *)v61;
                            v64 = *(v256_u *)(v61 + 32);
                            v65 = *(v256_u *)(v61 + 64);
                            v66 = *(ptr_u *)&local_1018[40];
                            *(v256_u *)(v66 + 77) = *(v256_u *)(v61 + 77);
                            *(v256_u *)(v66 + 64) = v65;
                            *(v256_u *)(v66 + 32) = v64;
                            *(v256_u *)v66 = v63;
                            v67 = *(v256_u *)v62;
                            v68 = *(v256_u *)(v62 + 32);
                            v59 = *(ptr_u *)&local_10a4[4];
                            *(v256_u *)(v59 + 48) = *(v256_u *)(v62 + 48);
                            *(v256_u *)(v59 + 32) = v68;
                            *(v256_u *)v59 = v67;
                        }
                        *(ptr_u *)local_e48 = v59;
                        v69 = (void *)sub_144febb80(local_e48);
                        local_ef8 = v52;
                        local_ee8 = v_fadd32x4(v50, v52);
                        sub_1451ae4b0(v69, &local_ee8, &local_ef8);
                        *(ptr_u *)&local_9a8[376] = local_5d8;
                        *(uint64_u *)&local_5d8[16] = 0;
                        *(uint128_t *)local_5d8 = 0;
                        *(uint64_u *)&local_5d8[24] = 0x1ffffffff;
                        *(uint32_u *)&local_5d8[32] = 0;
                        *(uint8_t *)&local_5d8[36] = 0;
                        sub_144ec6720();
                        v70 = *(uint16_u *)&local_5d8[28];
                        v71 = (uint32_t)v70 << 6;
                        v72 = (struct s_140d32dd0_35 *)sub_144f97130(v71);
                        if (v70 != 0 && v72 != NULL) {
                            v73 = (void *)v72 + v71;
                            v74 = v72;
                            do {
                                *(v256_u *)((void *)v74 + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v74 = v256(0, 0, 0, 0);
                                v74->f0x20_64 = 0xffffffff00000000;
                                v74->f0x28_16 = 0xffff;
                                v74 = (void *)v74 + 64;
                            } while (v74 != v73);
                        }
                        *(ptr_u *)local_5d8 = v72;
                        sub_144ec6670();
                        *(uint8_t *)&local_5d8[36] = 1;
                        sub_144f65500(*(uint64_u *)local_e48, *(uint64_u *)local_5d8, *(uint16_u *)&local_5d8[28], 0);
                        *(ptr_u *)(*(uint64_u *)local_e48 + 16) = local_5d8;
                        *(uint64_u *)&local_a20[72] = 32;
                        if ((uint8_t)sub_1400d0610(local_e48, 0) == 0) {
                            v58 = 0xccbebc20;
                        } else {
                            v75 = *(uint32_u *)(*(uint64_u *)local_5d8 + 8);
                            *(uint32_u *)(a1->f0x210_64 + v55) = v75;
                            v58 = v75;
                        }
                        sub_144e510e0(local_5d8);
                        *(uint64_u *)&local_818[48] = 128;
                        *(uint32_u *)&local_9a8[388] = 0;
                        v76 = *(uint64_u *)&local_9a8[392];
                        if (__builtin_expect(!!((uint64_t)local_818 != v76 && v76 != 0), 1)) {
                            sub_144d9c130(v76);
                        }
                        *(uint32_u *)&local_9a8[384] = 6;
                        *(uint64_u *)&local_9a8[392] = 0;
                        sub_144f67c80(local_e48);
                    }
                    local_ea8 = *(uint128_t *)&local_e88[48];
                    sub_1452f27c0(a1, &local_ea8, (uint32_t)v27, v58, &local_10a8, 0);
                    v53 = as_f32(local_10a8);
                }
                v77 = a1->f0x10c_8;
                a1->f0x10c_8 = (v77 & 0xbf) | (uint8_t)(v53 > 0.0f ? 64 : (uint32_t)(v77 & 0x40));
                v78 = v31 + 228;
                if (__builtin_expect(!!(!(*(float_u *)v78 > 0.0f)), 0)) {
                    v79 = 0.0f;
                } else if (v34 == 0) {
                    v79 = 0.0f;
                } else {
                    v80 = v34 + v33;
                    v81 = v_fround_rtz32x4(v_fmul32x4(v52, *(uint128_u *)&local_fd8[16]));
                    v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
                    v83 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), ((uint128_t)v82 << 64) | v82, 0, 1, 2, 4);
                    v84 = as_f32((uint32_t)v28);
                    v79 = 0.0f;
                    do {
                        v85 = v33;
                        v86 = *(ptr_u *)((void *)a1 + (v85 << 3) + 376);
                        *(uint128_t *)local_e48 = v44;
                        *(uint128_t *)&local_e48[16] = v_shuffle32x4(v47, 0, 0, 1, 2, 7);
                        *(uint128_t *)&local_e48[32] = v_shuffle32x4(v50, 0, 0, 1, 2, 7);
                        *(uint128_t *)&local_e48[48] = v83;
                        v87 = (void *)(v85 * 9 + v85 * 18 + (*(uint64_u *)&local_1078[80] + v85));
                        *(uint32_u *)&local_e48[68] = (uint32_t)sub_143981270(v29, 0.85f * v86->f0x70_f32, a1->f0x228_32, 0.2f);
                        v88 = (struct s_140d32dd0_32 *)a1->f0xe0_64;
                        v89 = v88->f0x11c_f32;
                        *(float_u *)&local_e48[64] = v89 + v89;
                        *(uint128_t *)&local_e48[80] = *(uint128_t *)local_fd8;
                        *(uint128_t *)&local_e48[96] = *(uint128_t *)local_1018;
                        *(uint32_u *)&local_e48[112] = local_10ac;
                        *(uint32_u *)&local_e48[116] = a2;
                        v90 = *(float_u *)v78;
                        *(float_u *)&local_e48[120] = f32_min_x86(v90, 1.0f) * a1->f0x224_f32;
                        *(float_u *)&local_e48[124] = a1->f0x22c_f32 / f32_max_x86(v90, 1.0f);
                        *(uint32_u *)&local_e48[128] = a1->f0xd0_32;
                        *(uint8_t *)&local_e48[148] = (a1->f0x10c_8 >> 5) & 1;
                        *(uint128_u *)&local_e48[132] = insert128(v_shuffle32x4((uint128_t)v88->f0x38_32, (uint128_t)v88->f0x24_32, 0, 4, 2, 3), v88->f0x30_64, 64, 64);
                        v91 = sub_1424e60f0(v86, v87, local_e48, local_5d8);
                        v92 = *(float_u *)local_10a4;
                        v93 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v92), 0, 32), insert128(v91, as_u32(as_f32((uint32_t)v91) / (v92 * v92)), 0, 32), v91);
                        if ((*(uint8_t *)(v31 + 248) & 4) != 0) {
                            v93 = insert128(v93, as_u32(as_f32((uint32_t)v93) * *(float_u *)&local_1018[48]), 0, 32);
                        }
                        v84 = as_f32((uint32_t)v93) + v84;
                        v79 = v79 + as_f32((uint32_t)v93);
                        v94 = v33 + 1;
                        v33 = v94;
                    } while ((int32_t)v33 < v80);
                    v28 = insert128(v93, as_u32(v84), 0, 32);
                }
                if (local_10ad == 0) goto continue_b46;
                v95 = as_f32(local_10ac);
                v96 = as_f32(local_10a8);
                v97 = v79 * as_f32((uint32_t)-(int32_t)(1e-6f < v95) & as_u32(v96 / v95));
                if (as_f32(as_u32(v97) & 0x7fffffff) > 1e-6f) {
                    sub_1439812a0(a1, local_e88, v97, *(uint32_u *)(v31 + 240));
                }
                v98 = v_fsub32x4(*(uint128_t *)local_fd8, *(uint128_u *)local_1018);
                v99 = *(float_u *)(v31 + 232);
                if (v99 > 0.0f) {
                    local_f18 = v52;
                    local_f08 = v44;
                    local_f28 = v98;
                    sub_1439817b0(a1, &local_f08, &local_f18, &local_f28, v96 * v99);
                }
                v100 = *(float_u *)(v31 + 236);
                if (v100 > 0.0f) {
                    local_f38 = v98;
                    sub_14063a170(a1, &local_f38, v96 * v100);
                }
            continue_b46:
                v26 = (struct s_140d32dd0_33 *)a1->f0x150_64;
                v3 = *(uint128_t *)&local_fd8[32];
                v24 = *(uint128_t *)&local_1078[64];
                v27 = v27 + 1;
            } while (v27 < v26->f0x4_32);
        }
    }
    v101 = (struct s_140d32dd0_39 *)a1->f0x160_64;
    if (__builtin_expect(!!(v101 == NULL), 0)) {
        v102 = *(uint128_t *)&local_10a4[28];
        v103 = *(uint128_t *)&local_10a4[12];
    } else {
        v104 = v101->f0x4_32;
        if (v104 == 0) {
            v24 = *(uint128_t *)&local_1078[64];
            v102 = *(uint128_t *)&local_10a4[28];
            v103 = *(uint128_t *)&local_10a4[12];
        } else {
            v24 = *(uint128_t *)&local_1078[64];
            v102 = *(uint128_t *)&local_10a4[28];
            v103 = *(uint128_t *)&local_10a4[12];
            v105 = (void *)v101->f0x8_64;
            v106 = (uint64_t)v104 * 144 + (uint64_t)v105;
            *(uint64_u *)&local_1078[80] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_1078[88] = 0x7fffffff7fffffff;
            do {
                sub_1439819a0(local_e48, a1->f0x130_32, v105);
                v107 = *(uint32_u *)&local_e48[16];
                v108 = *(uint32_u *)&local_e48[20];
                v109 = *(uint32_u *)&local_e48[48];
                v110 = *(uint32_u *)&local_e48[24];
                v111 = *(float_u *)(a1->f0xe0_64 + 276);
                v112 = *(uint32_u *)&local_e48[32];
                v113 = *(uint32_u *)&local_e48[36];
                v114 = *(uint32_u *)&local_e48[52];
                v115 = v_fmuladd32x4(v103, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v107, v107, 0, 0, 0, 0))));
                v116 = *(uint32_u *)&local_e48[40];
                v117 = *(uint32_u *)&local_e48[56];
                v118 = v_fmuladd32x4(v103, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v24)));
                v119 = (uint128_t)as_u32(v111 * 0.5f);
                v120 = v_fmuladd32x4(v_fneg32x4(v115), v_shuffle32x4(v119, v119, 0, 0, 0, 0), v118);
                local_f48 = v120;
                sub_143980f20(local_5d8, a1, &local_f48);
                local_eb8 = v120;
                *(uint128_t *)local_1078 = 0;
                v121 = sub_1452f27c0(a1, &local_eb8, (uint32_t)v27, -100000000.0f, 0, local_1078);
                v122 = v_fsub32x4(*(uint128_t *)local_5d8, *(uint128_u *)local_1078);
                v123 = as_f32((uint32_t)v_shuffle64x2(v115, v115, 1, 2));
                v124 = as_f32((uint32_t)v_shuffle64x2(v118, v118, 1, 2));
                v125 = (as_f32((uint32_t)v121) - f32_min_x86(f32_fma(-v123, v111, v124), v124)) / f32_max_x86(as_f32(as_u32(v123) & (uint32_t)*(uint128_u *)&local_1078[80]) * v111, 1e-6f);
                v126 = as_f32((uint32_t)~(int32_t)-(int32_t)(v125 < 0.0f) & as_u32(f32_min_x86(1.0f, v125))) * *(float_u *)(v105 + 128);
                local_f68 = v120;
                local_f58 = v_fmuladd32x4(v103, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v112, v112, 0, 0, 0, 0))));
                local_f78 = v122;
                sub_143981be0(a1, &local_f58, &local_f68, &local_f78, v126);
                v27 = (uint32_t)v27 + 1;
                v105 = v105 + 144;
            } while ((uint64_t)v105 != v106);
        }
    }
    v127 = (struct s_140d32dd0_40 *)a1->f0x168_64;
    if (v127 != NULL) {
        v128 = v127->f0x4_32;
        if (v128 != 0) {
            v129 = (void *)v127->f0x8_64;
            v130 = ((uint64_t)v128 << 4) + ((uint64_t)v128 << 6);
            v131 = 0;
            do {
                v132 = v129 + v131;
                v133 = *(uint32_u *)(v132 + 32);
                v134 = *(uint32_u *)(v132 + 36);
                v135 = *(uint32_u *)(v132 + 40);
                v136 = *(uint32_u *)(v132 + 48);
                v137 = *(uint32_u *)(v132 + 56);
                v138 = v_fmuladd32x4(v103, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmul32x4(v102, v_shuffle32x4(v133, v133, 0, 0, 0, 0))));
                v139 = *(uint32_u *)(v132 + 52);
                v140 = v_fmuladd32x4(v103, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v24)));
                local_f88 = v140;
                sub_143980f20(local_e48, a1, &local_f88);
                local_ec8 = v140;
                *(uint128_t *)local_5d8 = 0;
                v141 = sub_1452f27c0(a1, &local_ec8, (uint32_t)v27, -100000000.0f, 0, local_5d8);
                v142 = f32_max_x86(as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v138, v138, 1, 2)) * *(float_u *)(v132 + 72)) & 0x7fffffff), 1e-6f);
                v143 = f32_fma(v142, 0.5f, as_f32((uint32_t)v141) - as_f32((uint32_t)v_shuffle64x2(v140, v140, 1, 2))) / v142;
                v144 = as_f32((uint32_t)(~insert128(v141, (uint32_t)-(int32_t)(v143 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v143)), 0, 32))) * *(float_u *)(v132 + 64);
                local_fa8 = v_fsub32x4(*(uint128_t *)local_e48, *(uint128_u *)local_5d8);
                local_f98 = v140;
                ((void (*)(FD_ANYARGS))sub_1455c29a0)(a1, &local_f98, &local_fa8, v144,   &v127);
                v131 = v131 + 80;
                v27 = (uint32_t)v27 + 1;
            } while (v130 != v131);
        }
    }
    return __regs(  (uint64_t)v127,   v28);
}

void sub_140d33d40(struct s_140d33d40_0 *a1, float a2)
{
    struct s_140d33d40_32 *v1;
    struct s_140d33d40_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v41, v43, v44, v48, v51, v55, v58,
        v59, v66, v71, v72, v74, v75, v76, v77, v82, v85;
    float v19, v20, v21, v36, v37, v38, v40, v42, v45, v46, v49, v50, v52, v53, v54, v57, v61, v62, v63,
        v64, v65, v67, v68, v69, v70, v73, v78, v79, v80, v81, v83, v84;
    bool v47;
    uint8_t v56;
    uint32_t v60;
    void *v86;

    v1 = (struct s_140d33d40_32 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1->f0x160_8 != 1), 1)) {
        return;
    }
    v2 = (struct s_140d33d40_33 *)a1->f0x178_64;
    if (v2 != NULL && v2->f0xec_8 != 1) {
        return;
    }
    v3 = *(uint128_t *)((void *)a1 + 16);
    v4 = a1->f0x18_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fmul32x4(v3, v3);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 32), 0);
    v11 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v13 = v_select32x4(v11, v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
    v14 = rcpps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v5);
    v16 = rcpps(v15);
    v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
    v19 = as_f32((uint32_t)v18) * as_f32((uint32_t)v18);
    v20 = v19 * v19;
    v21 = f32_fma(f32_fma(v19, f32_fma(v19, f32_fma(v19, f32_fma(v19, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v20 * v20 * as_f32((uint32_t)v18), f32_fma(f32_fma(v19, f32_fma(v19, -0.142089f, 0.19993551f), -0.33333147f), v19 * as_f32((uint32_t)v18), as_f32((uint32_t)v17 & (((uint32_t)v15 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v18)));
    v22 = *(uint128_t *)a1;
    v23 = v_fmul32x4(v22, v22);
    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = rsqrtps(v25);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = v_select32x4(v11, v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27);
    v29 = rcpps(v28);
    v30 = a1->f0x8_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v31);
    v33 = rcpps(v32);
    v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
    v36 = as_f32((uint32_t)v35) * as_f32((uint32_t)v35);
    v37 = v36 * v36;
    v38 = f32_fma(f32_fma(v36, f32_fma(v36, f32_fma(v36, f32_fma(v36, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), as_f32((uint32_t)v35) * (v37 * v37), f32_fma(f32_fma(v36, f32_fma(v36, -0.142089f, 0.19993551f), -0.33333147f), v36 * as_f32((uint32_t)v35), as_f32((uint32_t)v35) + as_f32((uint32_t)v34 & (((uint32_t)v32 & 0x80000000) | 0x3fc90fdb))));
    v39 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
    v40 = v1->f0x164_f32;
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v42 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) - v40) / (v1->f0x168_f32 - v40);
    v43 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v31)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), insert128(v35, as_u32(v38 + as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v35, as_u32(v38), 0, 32)));
    v44 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
    v45 = f32_fma(v1->f0x16c_f32, a1->f0x114_f32, -as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), insert128(v18, as_u32(v21 + as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v18, as_u32(v21), 0, 32))))) * 1000.0f;
    v46 = as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42)));
    v47 = !(v46 > 0.0f);
    if (__builtin_expect(!!(v47), 1)) {
        v48 = 0x3f800000;
    } else {
        v49 = v1->f0x174_f32;
        v50 = f32_fma(v46, v49 + -1.0f, 1.0f);
        if (v49 > 1.0f) {
            v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v49, v50)));
        } else {
            v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < v49), (uint128_t)as_u32(v49), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v50)), 0, 32));
        }
    }
    v51 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v22);
    v52 = a1->f0x134_f32;
    v53 = as_f32((uint32_t)v48) * v1->f0x170_f32 * a1->f0x118_f32;
    v54 = as_f32((uint32_t)v44) - v53;
    v55 = insert128(v44, as_u32(v54), 0, 32);
    a1->f0x134_f32 = v54;
    v56 = v_fcmp_ole32x4(insert128(v48, as_u32(v53), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_ole32x4(0, insert128(v44, as_u32(as_f32((uint32_t)v44) * v53), 0, 32));
    v57 = v1->f0x18c_f32;
    if (v47) {
        v58 = v1->f0x178_64;
        v59 = (uint128_t)as_u32(a2);
        if (__builtin_expect(!!((v56 & 1) == 0), 1)) {
            v57 = 1.0f;
            v60 = 0x7fffffff;
            v61 = v1->f0x184_f32;
            goto L_b14;
        }
        v62 = 1.0f;
        v60 = 0x7fffffff;
    } else {
        v63 = v1->f0x180_f32;
        v64 = f32_min_x86(1.0f, v63);
        v65 = f32_fma(v46, v63 + -1.0f, 1.0f);
        v66 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v65 < v64), insert128(0x3f800000, as_u32(v64), 0, 32), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v63, 1.0f), v65)));
        if (__builtin_expect(!!((v56 & 1) == 0), 0)) {
            v57 = 1.0f;
        }
        v67 = v1->f0x188_f32;
        v57 = as_f32((uint32_t)v66) * v57;
        v58 = v1->f0x178_64;
        v68 = f32_fma(v46, v67 + -1.0f, 1.0f);
        if (!(v67 > 1.0f)) {
            v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v68 < v67), (uint128_t)as_u32(v67), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v68)), 0, 32)));
        } else {
            v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v68 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v67, v68))));
        }
        v59 = (uint128_t)as_u32(a2);
        v60 = 0x7fffffff;
    }
    if (v57 > 0.0f) {
        v61 = v62 * v1->f0x184_f32;
    L_b14:
        v69 = a1->f0x74_f32;
        v70 = v1->f0x190_f32;
        v71 = v_fmul32x4(v_fmul32x4(v58, v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0)), v_shuffle32x4(v55, insert128(v44, as_u32(v54 - v52), 0, 32), 0, 4, 2, 3));
        v72 = v_shuffle32x4(v71, v71, 1, 1, 3, 3);
        v73 = as_f32((uint32_t)v72) / as_f32((uint32_t)v59) - as_f32((uint32_t)v71);
        v74 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_shuffle32x4(v_fmul32x4(v3, v_fadd32x4(v51, *(uint128_u *)((void *)a1 + 176))), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
        v80 = as_f32((uint32_t)v59) * (v78 + v73) / v69 + v79;
        if (__builtin_expect(!!(as_f32(as_u32(v80) & v60) > v70), 1)) {
            v81 = v69 * f32_fma(as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v80 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v59, (uint32_t)-(int32_t)(v80 == 0.0f), 0, 32) & 0x3f800000)), v70, -v79) / as_f32((uint32_t)v59) - v78;
            v82 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f < v81 * v54) & (uint128_t)as_u32(v81);
        } else {
            v82 = insert128(v72, as_u32(v73), 0, 32);
        }
        if (__builtin_expect(!!(!(as_f32(v60 & (uint32_t)v82) > v61)), 1)) {
            v83 = as_f32((uint32_t)v82);
        } else {
            v83 = as_f32((uint32_t)v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) == 0.0f), 0, 32) & 0x3f800000)) * v61;
        }
        v51 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), 0, 0, 0, 0), v3, v51);
    }
    if (v1->f0x161_8 == 1) {
        v84 = f32_fma(a1->f0x58_f32, 0.10204081f, 1.0f);
        v85 = (uint32_t)~(int32_t)-(int32_t)(v84 < 0.0f) & as_u32(f32_min_x86(2.0f, v84));
        v51 = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v51);
    }
    v86 = (void *)a1 + 176;
    *(uint128_t *)v86 = v_fadd32x4(v51, *(uint128_u *)v86);
    return;
}
