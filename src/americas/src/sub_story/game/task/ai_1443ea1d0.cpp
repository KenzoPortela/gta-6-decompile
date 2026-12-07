#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ea1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1443e9d30.h"
#include "americas/src/sub_story/game/task/ai_1443ea160.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661f210::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ea1d0_32 *v1;
    struct s_1443ea1d0_33 *v2;
    uint64_t v3, v11, v12, v14, v36;
    struct s_14014da20_0 *v4;
    float v5, v34, v37, v38, v39, v40;
    uint128_t v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v35;
    uint32_t v33;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1443ea1d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443ea1d0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v4 = (struct s_14014da20_0 *)v2->f0x10e8_64;
        if (v4 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v2 = (struct s_1443ea1d0_33 *)sub_14014da20(v4, 0, 0, 0);
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v5 = this->f0x14_f32;
        v6 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        if (!(v5 > 0.0f)) {
            v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        } else {
            local_c8 = v6;
            sub_144dc3790(&local_c8, &local_98);
            v8 = local_98;
            v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            local_d8 = v7;
            v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v8));
            v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
            local_e8 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
            if ((uint8_t)sub_1443e9d30(&local_d8, &local_e8, v5) == 0) {
                v12 = (uint64_t)&local_98;
                v3 = (v12 & 0xffffffffffffff00) | 1;
                v2 = NULL;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
            }
        }
        v13 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v14 = *(uint64_u *)atan2f;
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v19, v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        v21 = v_fmul32x4(v20, v13);
        v22 = ((fn_t)v14)(v_fmuladd32x4(v_fneg32x4(v13), v20, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v21, v21, 1, 1, 3, 3), v13, v19);
        local_f8 = v6;
        sub_144dc3790(&local_f8, &local_a8);
        local_108 = v7;
        sub_144dc3790(&local_108, &local_b8);
        v23 = v_fsub32x4(local_a8, local_b8);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
        v29 = v_shuffle64x2(v28, v28, 1, 2);
        v30 = ((fn_t)v14)(&local_108, &local_b8, v23, v28);
        v31 = v_shuffle32x4(v29, v21, 0, 6, -1, -1);
        v32 = v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31), u128(0xbf800000bf800000, 0xbf800000bf800000)));
        v33 = movemask64x2(v_shuffle32x4(v32, v32, 0, 0, 5, 5));
        if (((uint8_t)v33 & 2) != 0) {
            v34 = 0.0f;
        } else {
            v34 = as_f32((uint32_t)v22);
        }
        if (((uint8_t)v33 & 1) != 0) {
            v30 = 0;
        }
        if (!(as_f32((uint32_t)v29) > -1.0f)) {
            v35 = 0xbfc90fdb;
            v36 = v33;
        } else if (!(1.0f > as_f32((uint32_t)v29))) {
            v35 = 0x3fc90fdb;
            v36 = v33;
        } else {
            v35 = asinf(v29);
            v36 = __clobbered_rax;
        }
        v37 = this->f0x18_f32;
        if (v37 > 0.0f && (v38 = as_f32((uint32_t)v30) - v34, v39 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v38 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38 + 3.1415927f), insert128(v30, as_u32(v38), 0, 32), insert128(v30, as_u32(v38 + 6.2831855f), 0, 32)), insert128(v30, as_u32(v38 + -6.2831855f), 0, 32))), f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39) > v37)) {
            v12 = (uint64_t)&local_b8;
            v3 = (v12 & 0xffffffffffffff00) | 1;
            v2 = NULL;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v40 = this->f0x1c_f32;
        if (v40 > 0.0f) {
            if (f32_max_x86(as_f32((uint32_t)(v35 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v35)) > v40) {
                v12 = (uint64_t)&local_b8;
                v3 = (v12 & 0xffffffffffffff00) | 1;
                v2 = NULL;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
            }
        }
        v3 = ((uint64_t)&local_b8 & 0xffffffffffffff00) | 1;
        v2 = (struct s_1443ea1d0_33 *)((v36 & 0xffffffffffffff00) | 1);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
    }
    return 0;
}
