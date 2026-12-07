#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1430a3fe0.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

float sub_1430a3fe0(struct s_1430a3fe0_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v4;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x1fe_8;
    v3 = *(uint128_t *)(v1 + 80);
    local_78 = *(uint128_t *)((void *)a1 + 608);
    local_68 = v3;
    v4 = as_f32((uint32_t)sub_1430a1680(v1, &local_68, &local_78, v2));
    v5 = (uint128_t)as_u32(v4 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v3);
    v18 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v3);
    v19 = (uint32_t)v17;
    v20 = v_fsub32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18);
    return sub_144f7b090(v_shuffle32x4(v20, v20, 1, 1, 3, 3), as_f32((uint32_t)v18) + as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)));
}
