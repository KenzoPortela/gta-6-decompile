#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405115a0.h"

void sub_1405115a0(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    local_b8 = v1;
    sub_140511800(&local_a8, a2, &local_b8);
    v3 = local_a8;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v2, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
    v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
    v17 = v_sitof32x4(v16);
    v18 = v16 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_select32x4(v_eq32x4(v18, 0), v21, v22);
    v24 = v_select32x4(v_sub32x4(0, v18), v21, v22);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v1));
    return;
}

void sub_140511800(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint128_t v2, v10, v11, v12;

    v1 = a2 * 0x19660d;
    v2 = *(uint128_t *)a3;
    v3 = a2 * 0xb60e338 + 0xad0fdaf2;
    v4 = (v1 + 0xf60c97e5) * v3 + 0x70aa1a17;
    v5 = (v4 >> 16) ^ v4;
    v6 = v4 * v3 + (uint64_t)v1 + 0xfffffffff60c97e5;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 * v5 + ((v3 >> 16) ^ v3);
    v9 = v8 * v7 + v5;
    v10 = v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v8, (uint128_t)v9, 0, 4, 1, 5), (uint128_t)(v9 * v8 + v7), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v2), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v10);
    return;
}
