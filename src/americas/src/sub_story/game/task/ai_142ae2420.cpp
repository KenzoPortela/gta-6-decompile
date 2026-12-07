#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae2420.h"
#include "americas/src/sub_story/game/peds/peds_140ba1610.h"

void class_1463248d0::sub_142ae2420(void *a2)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    v1 = ((char *)(a2)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)(a2)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)(a2)) + 48;
    *(uint128_t *)v3 = 0;
    v4 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v5 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 48), 4, 5, 6, 3);
    v6 = v_fmul32x4(v4, 0x3f800000);
    v7 = v_fmul32x4(v4, u128(0x3f800000, 0x0));
    v8 = v_fmul32x4(v4, 0x3f80000000000000);
    v9 = v_fmul32x4(v5, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v21, v20, 2, 6, 3, 7);
    v24 = (uint32_t)v20;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v21;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_fmul32x4(v_shuffle32x4(v20, v21, 1, 1, 5, 4), v23);
    v29 = v_fmul32x4(v23, v_shuffle32x4(v21, v22, 1, 1, 5, 4));
    v30 = v_shuffle32x4(v_shuffle32x4(v22, v21, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v31 = v_fmuladd32x4(v30, v27, v_fmul32x4(v28, v25));
    v32 = v_fmuladd32x4(v_fneg32x4(v25), v30, v_fmul32x4(v28, v27));
    v33 = (uint32_t)v6;
    v34 = (uint32_t)v8;
    *(uint128_t *)a2 = v_fmuladd32x4(v32, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    v35 = (uint32_t)v7;
    *(uint128_t *)v1 = v_fmuladd32x4(v32, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    *(uint128_t *)v2 = v_fmuladd32x4(v32, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    *(uint128_t *)v3 = v_fmuladd32x4(0, v32, v_fmuladd32x4(0, v31, v_fmul32x4(v29, 0)));
    *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)this)) + 16);
    return;
}
