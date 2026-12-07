#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145797bb0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/frontend/frontend_1416998d0.h"

void sub_145797bb0(struct s_145797bb0_0 *a1, struct class_14650a110 *a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v7;
    uint128_t v3, v5, v8, v9, v10, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v6;
    float v11, v12, v16, v25;
    uint128_t local_198;
    uint8_t local_188[48];
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[48];

    if (a1->f0xc00_32 <= a3) {
        return;
    }
    v1 = (void *)a1 + (uint64_t)a3 * 48;
    v2 = v1 + 16;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)local_108 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
    *(uint128_t *)&local_108[16] = v3;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    v4 = v1 + 32;
    v5 = *(uint32_u *)v4;
    local_158 = *(uint128_t *)v1;
    sub_14060d1c0(local_148, &local_158);
    sub_1412b3ec0(a2, local_148, local_108, v5);
    v6 = a3 + 1;
    if (v6 >= a1->f0xc00_32) {
        return;
    }
    v7 = (void *)a1 + (uint64_t)v6 * 48;
    v8 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (v11 > 6.25f) {
        v12 = f32_min_x86(1.0f / f32_round_floor(f32_sqrt(v11) * 0.6666667f), 0.5f);
        v13 = insert128(0x3f800000, as_u32(v12), 0, 32);
        if (0.99f > v12) {
            do {
                v14 = (uint32_t)v13;
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v16 = 1.0f - as_f32((uint32_t)v13);
                v17 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
                v18 = v_fmuladd32x4(v17, *(uint128_u *)(v7 + 16), v_fmul32x4(v15, *(uint128_u *)v2));
                v19 = insert128(v13, as_u32(f32_fma(v16, *(float_u *)(v7 + 32), as_f32((uint32_t)v13) * *(float_u *)v4)), 0, 32);
                local_198 = v_fmuladd32x4(v17, *(uint128_u *)v7, v_fmul32x4(v15, *(uint128_u *)v1));
                v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v18);
                *(uint128_t *)local_188 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v24, v24, 1, 2, 4, 7)));
                *(uint128_t *)&local_188[16] = v24;
                *(uint64_u *)&local_188[32] = 0;
                *(uint64_u *)&local_188[40] = 0x3f800000;
                sub_14060d1c0(local_148, &local_198);
                sub_1412b3ec0(a2, local_148, local_188, v19);
                v25 = as_f32((uint32_t)v13) + v12;
                v13 = insert128(v13, as_u32(v25), 0, 32);
            } while (0.99f > v25);
        }
    }
    return;
}
