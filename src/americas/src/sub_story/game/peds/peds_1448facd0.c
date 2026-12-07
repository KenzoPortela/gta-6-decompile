#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448facd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_1448facd0(struct s_1448facd0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    float v3;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_f32;
    v4 = a1->f0x8_32;
    v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a5);
    v6 = (uint128_t)as_u32(v3 * 0.5f);
    v7 = (uint128_t)as_u32(v3 * 0.31830987f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v10 & u128(0x100000001, 0x100000001);
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
    v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)a6), v19, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v22 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
    v23 = v_fmuladd32x4(v22, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v24 = v_fadd32x4(v23, v23);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_fadd32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v1), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1), v5)), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
    return;
}
