#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3da0.h"

void sub_1452f3da0(struct s_1452f3da0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v39, v40;

    v1 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 80), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v12 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v13 = a1->f0x68_32;
    v14 = a1->f0x64_32;
    v15 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = (uint32_t)v15;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(v16, v15, 2, 6, 3, 7);
    v21 = v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v22 = (uint32_t)v16;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmul32x4(v20, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    v25 = v_fmul32x4(v20, v_shuffle32x4(v16, v17, 1, 1, 5, 4));
    v26 = v_shuffle32x4(v25, (uint128_t)a1->f0x44_32, -1, 4, -1, -1);
    v27 = v_fmuladd32x4(v21, v23, v_fmul32x4(v24, v19));
    v28 = a1->f0x40_32;
    v29 = v_fmuladd32x4(v_fneg32x4(v19), v21, v_fmul32x4(v24, v23));
    v30 = v_shuffle32x4(v25, (uint128_t)a1->f0x48_32, -1, -1, 4, -1);
    v31 = v_shuffle32x4(v28, v28, 0, 1, 5, 4);
    v32 = v_fmuladd32x4(v_fneg32x4(v30), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v_fneg32x4(v26), u128(0x8000000080000000, 0x8000000080000000), v31));
    v33 = v_fmuladd32x4(v30, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v31), u128(0x8000000080000000, 0x8000000080000000), v26));
    v34 = a1->f0x60_32;
    v35 = (uint32_t)v32;
    v36 = v_fmuladd32x4(v26, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v30));
    v37 = (uint32_t)v33;
    *(uint128_t *)a2 = v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    v38 = (uint32_t)v36;
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v25)));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v29, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v25)));
    *(uint128_t *)a3 = v25;
    *(uint128_t *)(a3 + 16) = v27;
    *(uint128_t *)(a3 + 32) = v29;
    v39 = a1->f0x40_f32;
    if (__builtin_expect(!!(a1->f0x0_8 != 1), 0)) {
        v40 = v39 * v39 * 4.1887903f * v39;
    } else {
        v40 = v39 * 8.0f * a1->f0x44_f32 * a1->f0x48_f32;
    }
    *(uint32_u *)a4 = ~as_u32(v40);
    return;
}
