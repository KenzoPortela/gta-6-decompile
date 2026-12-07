#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b6fe60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141aa8c20.h"
#include "americas/src/sub_story/game/peds/peds_141b702c0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

void sub_141b6fe60(struct s_141b6fe60_0 *a1, struct class_146522430 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v29, v31, v32, v33, v34, v39, v41, v42;
    struct s_141b6fe60_32 *v3;
    void *v5;
    float v10, v14, v25, v26, v27, v28, v30, v35, v36, v40;
    uint32_t v37, v38;
    uint8_t local_128[12];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)&a1->f0x10_32;
    v2 = *(uint128_t *)&a1->f0x20_32;
    v3 = (struct s_141b6fe60_32 *)a2->f0x1d30_64;
    v4 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v5 = a3 + 48;
    v6 = *(uint128_t *)(a3 + 16);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v_fmuladd32x4(v_fadd32x4(v1, v2), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v_fneg32x4(*(uint128_u *)v5))), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v9) / f32_min_x86(*(float_u *)((a2->f0x1d60_8 & 2) == 0 ? (uint64_t)v3 + 832 : (uint64_t)&g_149aa327c), v3->f0x94_f32);
    v11 = ~insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
    if (v3->f0xe8_f32 > as_f32((uint32_t)v9)) {
        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + v3->f0xe4_f32), 0, 32);
    }
    if (0.0f > as_f32((uint32_t)v9) && (v12 = v_fsub32x4(v1, v2), 0.05f > as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2) & 0x7fffffff))) {
        v11 = insert128(v11, as_u32(f32_fma(v3->f0xe4_f32, 2.0f, as_f32((uint32_t)v11))), 0, 32);
    }
    v13 = *(uint128_t *)((void *)a1 + 64);
    v14 = a1->f0x28_f32;
    v15 = v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(rsqrtps(v18), v15);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f)) {
        v22 = 0;
    } else {
        v23 = v_shuffle32x4(v_fmul32x4(v19, v6), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v22 = insert128(0x3f000000, as_u32(f32_fma(-as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), 0.5f, 0.5f)), 0, 32);
    }
    v25 = *(float_u *)&g_149aa3950;
    v26 = v3->f0x31c_f32;
    local_d8 = *(uint128_t *)v5;
    sub_141b702c0(local_128, a2->f0x828_64, &local_d8);
    v27 = v14 - *(float_u *)&local_128[8];
    if (v25 >= v27) {
        v28 = v27 / v25 + v3->f0xec_f32;
        v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v28)), 0, 32));
    } else {
        v29 = 0;
    }
    v30 = v3->f0xbc_f32;
    if (a4 != 0) {
        local_e8 = *(uint128_t *)&a1->f0x10_32;
        sub_140082ad0(local_128, &local_e8);
        v31 = *(uint32_u *)&local_128[4];
        local_f8 = *(uint128_t *)&a1->f0x20_32;
        sub_140082ad0(local_128, &local_f8);
        v32 = *(uint32_u *)&local_128[4];
        v33 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 4, 2, 3), u128(0xbf000000bf000000, 0xbf000000bf000000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v34 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 7, 7))), 0, 32), v31, v32);
        v35 = as_f32((uint32_t)(insert128(v34, as_u32(as_f32((uint32_t)v34) + -0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (!(as_f32((uint32_t)v34) >= 0.0f)) {
            v36 = v35 + v3->f0xb4_f32;
        } else if (!(1.0f >= as_f32((uint32_t)v34))) {
            v36 = v35 + v3->f0xb4_f32;
        } else {
            v37 = a1->f0x10_32;
            local_108 = a1->f0x14_64;
            if ((uint8_t)sub_144e3bf50(v37, &local_108, 0.01f) != 0) {
                v36 = v35;
            } else {
                v38 = a1->f0x20_32;
                local_118 = a1->f0x24_64;
                if ((uint8_t)sub_144e3bf50(v38, &local_118, 0.01f) != 0) {
                    v36 = v35;
                } else {
                    v36 = v35 + v3->f0xb4_f32;
                }
            }
        }
    } else {
        v36 = 0.0f;
    }
    v39 = v_shuffle64x2(v13, v13, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v40 = (v27 - v25) / (v26 - v25);
    v41 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, v22, 0, 4, 2, 3), ~(uint128_t)(uint32_t)-(int32_t)(v40 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v40)), 0, 32), 0, 1, 4, 3), v29, 0, 1, 2, 4), *(uint128_u *)((void *)v3 + 160));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    a1->f0x30_f32 = f32_fma(v36, v3->f0xb0_f32, f32_fma(as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v30 < as_f32((uint32_t)v39)) & insert128(v39, as_u32((as_f32((uint32_t)v39) - v30) / (1.0f - v30)), 0, 32))), v3->f0xb8_f32, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))));
    return;
}
