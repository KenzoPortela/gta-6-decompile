#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141650f60.h"

int8_t sub_141650f60(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    *(uint128_t *)a3 = 0;
    v1 = (a1 != NULL) & (a2 != NULL);
    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f80000000000000;
    if (v1 == 1) {
        *(uint128_t *)a3 = *(uint128_t *)(a2 + 16);
        v2 = *(uint128_t *)(a2 + 32);
        v3 = v_fmul32x4(v2, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
        v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
        v6 = v_sitof32x4(v5);
        v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
        v10 = v5 & u128(0x100000001, 0x100000001);
        v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
        v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
        v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
        v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = (uint32_t)v15;
        v17 = (uint32_t)v14;
        v18 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
        v19 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
        *(uint128_t *)a4 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v15, 1, 1, 5, 5), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v15, v14, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    }
    return v1;
}
