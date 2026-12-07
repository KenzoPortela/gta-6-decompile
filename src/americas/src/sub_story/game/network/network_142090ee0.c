#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142090ee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

uint128_t sub_142090ee0(struct s_144ec2da0_0 *a1, struct s_144e40a00_0 *a2, struct s_142090ee0_2 *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v16, v23;
    float v3, v9, v10, v13, v14, v15, v17, v18, v19, v20, v21, v22;
    uint128_t local_58;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (((a3 != NULL) & (a4 != NULL)) == 0) {
            return sub_144ec2d60(a1);
        }
        sub_144e40a00(a2, &local_58);
        v2 = local_58;
        v3 = a3->f0x80_f32;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
        v9 = a3->f0x7c_f32;
        v10 = v3 - v9;
        v11 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v8, v2), *(uint128_u *)(a4 + 112)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) ^ 0x80000000), 0.0f) * 100.0f;
        v14 = a3->f0x70_f32;
        if (v10 >= 1e-6f) {
            v15 = (v13 - v9) / v10;
            v16 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), v14 + -1.0f, 1.0f));
        } else {
            v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= v13), (uint128_t)as_u32(v14), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
        v17 = a3->f0x74_f32;
        v18 = a3->f0x78_f32;
        v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6)), 0, 32)));
        v20 = v18 - v17;
        if (!(v20 >= 1e-6f)) {
            v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 <= v19), v16, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        } else {
            v22 = (v19 - v17) / v20;
            v21 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22))), as_f32((uint32_t)v16) + -1.0f, 1.0f);
        }
        v23 = sub_144ec2d60(a1);
        v1 = insert128(v23, as_u32(as_f32((uint32_t)v23) * v21), 0, 32);
    }
    return v1;
}
