#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142138810.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_142138810(uint32_t a1, uint32_t a2)
{
    struct s_142138810_33 *v1;
    struct s_142138810_34 *v2, *v4;
    struct s_142138810_35 *v3, *v5;
    uint64_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19;
    float v18, v20, v21;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_142138810_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1) + 1640), 269);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142138810_34 *)v1->f0x298_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142138810_35 *)v2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(v2->f0x0_64, v3->f0x0_64, v3->f0x30_32, 0x765c7d5f, 0, &local_38) != 0) {
        v4 = (struct s_142138810_34 *)v1->f0x298_64;
        v5 = (struct s_142138810_35 *)v4->f0x8_64;
        v6 = sub_1401cfec0(v4->f0x0_64, v5->f0x0_64, v5->f0x30_32, 0x3d7142ff, a2 == 0 ? (uint32_t)0xafce3373 : 0x3ec3bb37, local_48);
        if ((uint8_t)v6 != 0) {
            v7 = local_38;
            *(uint32_u *)&local_48[8] = 0;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)local_48), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = rcpps(v12);
            v14 = v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v12) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32(rsqrtss((uint32_t)v17));
            v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
            v20 = as_f32(rsqrtss((uint32_t)v12));
            v21 = as_f32((uint32_t)v19) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v12), 0.5f), v20, v20) * as_f32((uint32_t)v12)));
            if (f32_max_x86(as_f32((uint32_t)(insert128(v19, as_u32(v21), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v21) > 0.1f) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
