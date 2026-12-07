#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bef250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/text/text_140c463d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/text/text_143833100.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"

void sub_141bef250(struct s_141bef250_0 *a1, struct s_141bef250_1 *a2, uint8_t a3)
{
    struct s_141bef250_32 *v1;
    struct s_141bef250_33 *v2;
    struct s_141bef250_34 *v3;
    struct s_141bef250_35 *v4;
    uint128_t v5, v6, v7, v8, v13, v14, v16, v17, v18, v19, v20, v21, v26;
    uint32_t v9, v10;
    void *v11, *v12, *v15, *v25;
    float v22, v23, v24;
    uint8_t local_c8[8];
    uint8_t local_b8[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_141bef250_32 *)sub_140c45dd0(a2);
    v2 = (struct s_141bef250_33 *)sub_140c45dd0(a1);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    if (v1->f0x18_16 == 0xffff) {
        return;
    }
    if (v1->f0x1c_16 != 0xffff) {
        v3 = (struct s_141bef250_34 *)sub_144e2a320(a1->f0x9c_32);
        v4 = (struct s_141bef250_35 *)sub_144e2a320(a2->f0x9c_32);
        sub_140a06d00(v4->f0x8_64, (uint8_t)v4->f0x14_32, local_b8);
        v5 = *(uint32_u *)&local_b8[4];
        sub_140c45e50(v4->f0x8_64, (uint8_t)v4->f0x14_32, local_c8);
        v6 = v4->f0x1b8_32;
        v7 = *(uint32_u *)&local_c8[4];
        sub_140a06c30(v3->f0x8_64, (uint8_t)v3->f0x14_32, local_b8);
        v8 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_b8[4], v5, 0, 4, 2, 3);
        sub_14113c1f0(v3->f0x8_64, (uint8_t)v3->f0x14_32, local_c8);
        v9 = v1->f0x18_32;
        v10 = v1->f0x1c_32;
        v11 = (void *)v2 + 20;
        v12 = (void *)v2 + 32;
        v13 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_c8[4], v7, 0, 4, 2, 3);
        v14 = v_fadd32x4(v_fsub32x4(v_fmax_x86_32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8), v_fmax_x86_32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13)), v_shuffle32x4((uint128_t)v3->f0x1bc_32, v6, 0, 4, 2, 3));
        v15 = (void *)v1 + 48;
        local_88 = *(uint128_t *)v15;
        sub_140c463d0(&local_88, v9, v10, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), v12, (void *)v2 + 16, v11);
        v16 = *(uint128_t *)v15;
        v17 = v_fsub32x4(*(uint128_t *)((void *)v1 + 32), v16);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            local_98 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v21, v_fneg32x4(v21)), v_fmul32x4(v17, v_shuffle32x4(v14, v14, 1, 1, 5, 5)), v16);
            sub_140c45ef0(&local_98, v14 ^ u128(0x8000000080000000, 0x8000000080000000), v12, (void *)v2 + 16, v11);
            sub_14113c1f0(v3->f0x8_64, (uint8_t)v3->f0x14_32, local_b8);
            v22 = *(float_u *)&local_b8[4];
            v23 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22);
            sub_140c45e50(v3->f0x8_64, (uint8_t)v3->f0x14_32, local_c8);
            v24 = *(float_u *)&local_c8[4];
            v25 = (void *)v2 + 48;
            v26 = (uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)v25 = *(uint128_t *)v12;
            v2->f0x18_64 = v2->f0x10_64;
            local_a8 = *(uint128_t *)v12;
            sub_140c45ef0(&local_a8, insert128(v26, as_u32(f32_max_x86(as_f32((uint32_t)v26), v24) + v23), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), v25, (void *)v2 + 24, (void *)v2 + 28);
            if (a3 != 0) {
                sub_141bef560(a1); return;
            }
        }
    }
    return;
}

void sub_141bef560(struct s_141bef560_0 *a1)
{
    struct s_141bef560_32 *v1;
    uint32_t v2, v4;
    struct s_141bef560_33 *v3;
    struct s_141bef560_34 *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141bef560_32 *)sub_1405ef460(a1->f0x9c_32);
    v1->f0x19c_32 = 0;
    v1->f0x15_8 = v1->f0x15_8 | 2;
    v1->f0x44_32 = 0;
    v1->f0x58_32 = *(uint32_u *)&g_14abbef40;
    v1->f0x1b8_64 = 0;
    v2 = a1->f0x9c_32;
    v3 = (struct s_141bef560_33 *)sub_1454c0f00(v2);
    if (v3 == NULL || v3->f0x10_32 == 0) {
        v4 = v2;
    } else {
        sub_143833100(a1);
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_141bef560_34 *)sub_140830b10(v4);
    if (v5 != NULL) {
        v5->f0xd8_8 = v5->f0xd8_8 & 0xfb;
    }
    return;
}
