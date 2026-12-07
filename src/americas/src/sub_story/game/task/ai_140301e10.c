#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140301e10.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"

void sub_140301e10(struct s_140301e10_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint128_t local_d8;

    sub_140302130(a1, &local_d8);
    *(uint128_t *)a2 = local_d8;
    *(uint128_t *)a3 = local_d8;
    v1 = a1->f0x10c_32;
    v2 = (uint128_t)as_u32(0.63661975f * a1->f0x10c_f32);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v5, v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v4 & u128(0x100000001, 0x100000001);
    v11 = v_select32x4(v_eq32x4(v10, 0), v8, v9);
    v12 = v_select32x4(v_sub32x4(0, v10), v8, v9);
    v13 = a1->f0x144_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = (uint128_t)as_u32(as_f32((uint32_t)v14 ^ 0x80000000) * 0.63661975f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v14)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v23 = v17 & u128(0x100000001, 0x100000001);
    v24 = v_select32x4(v_eq32x4(v23, 0), v22, v21);
    v25 = v_select32x4(v_sub32x4(0, v23), v22, v21);
    v26 = *(uint128_t *)a2;
    v27 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
    v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
    v30 = v_fadd32x4(v28, v29);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v28), v30, 0, 4, 1, 5), v_shuffle32x4(v26, v30, 2, 1, 5, 7), 2, 1, 4, 6);
    v31 = *(uint128_t *)a3;
    v32 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v17, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v31);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v31);
    v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
    v35 = v_fadd32x4(v33, v34);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 0, 4, 1, 5), v_shuffle32x4(v31, v35, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}
