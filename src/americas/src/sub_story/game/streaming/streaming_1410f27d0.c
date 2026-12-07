#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f27d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"

void sub_1410f27d0(struct s_1410f27d0_0 *a1, void *a2, struct s_1410f27d0_2 *a3)
{
    void *v1, *v9;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    float v13, v31, v48;

    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v1 = (void *)a3 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a3->f0x0_32 = 0x3f800000;
    a3->f0x14_32 = 0x3f800000;
    a3->f0x28_32 = 0x3f800000;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v2 = *(v256_u *)(a2 + 64);
        *(v256_u *)((void *)a3 + 16) = *(v256_u *)(a2 + 80);
        *(v256_u *)a3 = v2;
        v3 = *(uint128_t *)(a2 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    } else {
        v5 = 0;
    }
    v6 = a1->f0x10_32;
    v7 = *(uint128_t *)a3;
    v8 = a1->f0x14_32;
    v9 = (void *)a3 + 16;
    v10 = *(uint128_t *)v9;
    v11 = a1->f0x18_32;
    v12 = *(uint128_t *)v1;
    *(uint128_t *)((void *)a3 + 48) = v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5)));
    v13 = a1->f0x20_f32;
    v14 = (uint128_t)as_u32(v13 * 0.017453292f);
    v15 = (uint128_t)as_u32(v13 * 0.01111111f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v18, v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmul32x4(v20, v19);
    v22 = v_fmuladd32x4(v21, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v17 & u128(0x100000001, 0x100000001);
    v25 = v_select32x4(v_eq32x4(v24, 0), v22, v23);
    v26 = v_select32x4(v_sub32x4(0, v24), v22, v23);
    v27 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = v_fmuladd32x4(v12, v27, v_fmul32x4(v28, v10));
    v30 = v_fmuladd32x4(v_fneg32x4(v10), v27, v_fmul32x4(v28, v12));
    v31 = a1->f0x24_f32;
    v32 = (uint128_t)as_u32(v31 * 0.01111111f);
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (uint128_t)as_u32(v31 * 0.017453292f);
    v35 = v_ftosi_rtz32x4(v_fadd32x4((v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v33));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v36, v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v34, v34, 0, 0, 0, 0)));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v37, v38), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v40 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = v35 & u128(0x100000001, 0x100000001);
    v42 = v_select32x4(v_eq32x4(v41, 0), v39, v40);
    v43 = v_select32x4(v_sub32x4(0, v41), v39, v40);
    v44 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = v_eq32x4(v42, v42);
    v46 = v_select32x4(v_eq32x4(v_sub32x4(v35, v45) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v47 = v_fmuladd32x4(v_fneg32x4(v30), v44, v_fmul32x4(v46, v7));
    *(uint128_t *)v1 = v_fmuladd32x4(v7, v44, v_fmul32x4(v30, v46));
    v48 = a1->f0x28_f32;
    v49 = (uint128_t)as_u32(v48 * 0.017453292f);
    v50 = (uint128_t)as_u32(v48 * 0.01111111f);
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = v_ftosi_rtz32x4(v_fadd32x4(v51, (v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v53 = v_sitof32x4(v52);
    v54 = v_fmuladd32x4(v53, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v49, v49, 0, 0, 0, 0)));
    v55 = v_fmul32x4(v54, v54);
    v56 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v57 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
    v58 = v52 & u128(0x100000001, 0x100000001);
    v59 = v_select32x4(v_eq32x4(v58, 0), v57, v56);
    v60 = v_select32x4(v_sub32x4(0, v58), v57, v56);
    v61 = v_select32x4(v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
    v62 = v_select32x4(v_eq32x4(v_sub32x4(v52, v45) & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a3 = v_fmuladd32x4(v29, v61, v_fmul32x4(v47, v62));
    *(uint128_t *)v9 = v_fmuladd32x4(v_fneg32x4(v61), v47, v_fmul32x4(v29, v62));
    return;
}
