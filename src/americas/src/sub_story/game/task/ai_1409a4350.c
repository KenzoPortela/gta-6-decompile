#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409a4350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/task/ai_1409a44e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409a4b60.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

__regs_t sub_1409a4350(struct s_1409a4350_0 *a1, struct s_1409a4350_1 *a2, void *a3)
{
    uint64_t rbx;
    uint128_t v1, v5, v9, v10, v12, v13, v14, v15, v18, v19, v20;
    struct s_1409a4350_32 *v2;
    uint32_t v3, v6, v8;
    struct s_1409a4350_33 *v4;
    uint64_t v7;
    uint8_t v11;
    float v16, v17;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = v_fmul32x4(*(uint128_u *)(a3 + 32) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(a3 + 96));
    if ((a2->f0x1d_8 & 2) != 0) {
        v2 = (struct s_1409a4350_32 *)sub_14536abf0(a1->f0x9c_32);
        v3 = (rbx & 0xffffffffffffff00) | 1;
        if (v2 != NULL) {
            v4 = (struct s_1409a4350_33 *)sub_1452f7180(v2->f0x16c_32);
            if (v4 != NULL) {
                v3 = (rbx & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v4->f0x10_64 + 866) & 0x20) == 0);
            }
        }
        sub_144e43930(a2, &local_60);
        VCALL(a2, 7)(a2, local_60, v3, 0, 0,   &v5);
        v6 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)) & insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v5)), 0, 32);
        v7 = sub_1409a4b60(a1, local_58);
        if ((uint8_t)v7 != 0) {
            v8 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
            v9 = v6;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = ~(uint8_t)v8;
            v7 = ((uint64_t)v8 & 0xffffffffffffff00) | v11;
            if ((v11 & 7) != 0) {
                v12 = 0;
                v13 = v_fmuladd32x4(v10, v1, v_fneg32x4(v12));
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32(rsqrtss(as_u32(v16)));
                return __regs(  v7,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32));
            }
            v12 = *(uint128_t *)(a3 + 80);
            v13 = v_fmuladd32x4(v10, v1, v_fneg32x4(v12));
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            return __regs(  v7,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32));
        }
        v18 = v6;
        v10 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    } else {
        ((void (*)(FD_ANYARGS))sub_1409a44e0)(a1,   &v7,   &v19);
        v20 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v19)) & as_u32(1.0f / as_f32((uint32_t)v19));
        v10 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    }
    v12 = 0;
    v13 = v_fmuladd32x4(v10, v1, v_fneg32x4(v12));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    return __regs(  v7,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32));
}
