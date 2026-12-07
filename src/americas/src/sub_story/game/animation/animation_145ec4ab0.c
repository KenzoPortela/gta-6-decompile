#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ec4ab0.h"

void sub_145ec4ab0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_fmul32x4(v1, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v5 & u128(0x100000001, 0x100000001);
    v8 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_fmuladd32x4(v_fmul32x4(v8, v9), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v12 = v_select32x4(v_eq32x4(v7, 0), v11, v10);
    v13 = v_select32x4(v_sub32x4(0, v7), v11, v10);
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = (uint32_t)v14;
    v17 = (uint32_t)v15;
    v18 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
    v19 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
    v20 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v14, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v21 = v_fadd32x4(v20, v20);
    v22 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v27 = v_fmuladd32x4(v24, v21, v_fmul32x4(v25, v22));
    v28 = v_fmuladd32x4(v_fneg32x4(v22), v26, v_fmul32x4(v23, v21));
    v29 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a3 = v_shuffle32x4(v28, v_shuffle32x4(v29, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 16) = v_shuffle32x4(v27, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 32) = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 48) = v2;
    return;
}
