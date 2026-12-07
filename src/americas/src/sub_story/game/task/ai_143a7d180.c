#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7d180.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_145ef76a0.h"

int32_t sub_143a7d180(struct s_144e9fea0_1 *a1, struct s_144e9fea0_0 *a2, struct s_143a7d180_2 *a3, struct s_144e9fea0_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    uint32_t v1, v5, v6;
    struct s_143a7d180_32 *v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_198[16];
    uint8_t local_188[12];
    uint8_t local_178[12];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a3 != NULL && (a3->f0x18_32 & 0x20000200) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = *(ptr_u *)a6;
    if (!(v2->f0x190_f32 > 0.0f)) {
        return v1;
    }
    sub_144e9fea0(a4, a3, &local_158);
    sub_144e9fea0(a2, a1, &local_168);
    v3 = v_shuffle32x4((uint128_t)v2->f0x160_64, (uint128_t)v2->f0x168_32, 0, 1, 4, 3);
    *(uint64_u *)local_198 = v2->f0x16c_64;
    *(uint32_u *)&local_198[8] = v2->f0x174_32;
    v4 = *(uint128_t *)local_198;
    *(uint64_u *)local_178 = v2->f0x184_64;
    *(uint32_u *)&local_178[8] = v2->f0x18c_32;
    *(uint64_u *)local_188 = v2->f0x178_64;
    *(uint32_u *)&local_188[8] = v2->f0x180_32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        v5 = v2->f0x190_32;
        v6 = v2->f0x194_32;
        v7 = local_158;
        v8 = local_168;
        local_a8 = v8;
        local_98 = v7;
        local_b8 = v3;
        local_c8 = v4;
        if ((uint8_t)sub_145ef76a0(&local_98, &local_a8, &local_b8, &local_c8, local_198, v5, v6) == 0) {
            local_e8 = v8;
            local_d8 = v7;
            local_f8 = v3;
            local_108 = v4;
            if ((uint8_t)sub_145ef76a0(&local_d8, &local_e8, &local_f8, &local_108, local_178, v5, v6) == 0) {
                local_128 = v8;
                local_118 = v7;
                local_138 = v3;
                local_148 = v4;
                if ((uint8_t)sub_145ef76a0(&local_118, &local_128, &local_138, &local_148, local_188, v5, v6) == 0) {
                    return v1;
                }
            }
        }
    } else {
        v9 = local_158;
        v10 = v_fsub32x4(local_168, v9);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v9), v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = rcpps(v15);
        v17 = v_fsub32x4(v_fmuladd32x4(v10, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9), v3);
        v18 = v_fmul32x4(v17, v17);
        if (!(v2->f0x190_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
            return v1;
        }
        if (!(v2->f0x194_f32 > as_f32((uint32_t)(v_shuffle64x2(v17, v17, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            return v1;
        }
    }
    v2->f0x4a8_8 = 1;
    return 0;
}
