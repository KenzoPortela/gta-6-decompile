#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1434ee480.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df440.h"

float sub_1457df140(struct s_1457df140_0 *a1, void *a2, struct s_1457df140_2 *a3)
{
    struct s_1457df140_32 *v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v3;
    float v5;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a3 == NULL) {
        v1 = (struct s_1457df140_32 *)sub_14526f780(a1->f0x9c_32);
        if (v1 == NULL) {
            a3 = NULL;
        } else {
            a3 = (struct s_1457df140_2 *)v1->f0x1b80_64;
        }
    }
    local_c8 = 0;
    local_cc = 0;
    sub_1457df400(a3, &local_c8, &local_cc);
    if (a3->f0x3c_8 != 1) {
        local_a8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_a8, &local_b8);
        v2 = local_c8;
        v3 = *(uint32_u *)&g_14a950858;
        v4 = v_fsub32x4(local_b8, v2);
        v5 = as_f32((uint32_t)sub_14503ff50((uint128_t)v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3));
        v6 = (uint128_t)as_u32(v5 * 0.63661975f);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v18 = v_fmul32x4(v4, v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v19 = v_fmul32x4(v4, v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v20 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
        v21 = v_fadd32x4(v18, v20);
        local_98 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v18), v21, 0, 4, 1, 5), v_shuffle32x4(v4, v21, 2, 1, 5, 7), 2, 1, 4, 6), v2);
        if ((uint8_t)sub_1457df440(a3->f0x8_64, a3->f0x10_64, &local_98, &local_b8)   != 0) {
            v22 = (uint32_t)sub_14503ff50(*(uint32_u *)&g_14a950888, *(uint32_u *)&g_14a950884);
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fsub32x4(local_b8, v2), v2);
            return as_f32(local_cc);
        }
    }
    *(uint128_t *)a2 = local_c8;
    return as_f32(local_cc);
}
