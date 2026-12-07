#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14478fba0.h"

void sub_14478fba0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v14, *v35, *v42, *v44;
    uint128_t v2, v3, v5, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v43, v45, v46,
        v47, v48, v49, v50, v51;
    uint64_t v4, v6, v8;

    v1 = (void *)a5;
    if (a3 == 0) {
        return;
    }
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)v1;
    v4 = (uint64_t)a3 << 4;
    v5 = 0;
    v6 = 0;
    do {
        v5 = v_fadd32x4(v5, *(uint128_u *)(a2 + v6));
        v6 = v6 + 16;
    } while (v4 != v6);
    v7 = rcpps(v5);
    v8 = 0;
    do {
        v9 = *(uint128_t *)(a2 + v8);
        v10 = (uint32_t)v2;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
        v13 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
        if ((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v14 = a1 + (v8 << 2);
            v15 = *(uint128_t *)v14;
            v16 = *(uint128_t *)(v14 + 32);
            v17 = *(uint128_t *)(v14 + 16);
        } else {
            v18 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v3), v9);
            v19 = v_fmul32x4(v18, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v21 = v_sitof32x4(v20);
            v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
            v23 = v_fmul32x4(v22, v22);
            v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
            v26 = v20 & u128(0x100000001, 0x100000001);
            v27 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
            v28 = v_select32x4(v_sub32x4(0, v26), v25, v24);
            v29 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
            v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
            v31 = v_fmul32x4(v29, v2);
            v32 = v_fmuladd32x4(v_fneg32x4(v2), v29, u128(0x8000000080000000, 0x8000000080000000));
            v33 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
            v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
            v35 = a1 + (v8 << 2);
            v36 = *(uint32_u *)v35;
            v37 = v_fmuladd32x4(v34, v_fmul32x4(v13, v2), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v32, v31, 0, 0, 5, 4), v31, 2, 0, 6, 4), v30, 0, 1, 6, 3));
            v38 = *(uint32_u *)(v35 + 4);
            v39 = v_fmuladd32x4(v34, v_fmul32x4(v12, v2), v_shuffle32x4(v_shuffle32x4(v32, v31, 2, 2, 4, 4), v30, 0, 5, 2, 3));
            v40 = v_fmuladd32x4(v34, v_fmul32x4(v11, v2), v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v30, 4, 1, 2, 3));
            v41 = *(uint32_u *)(v35 + 20);
            v42 = v35 + 16;
            v43 = *(uint32_u *)v42;
            v44 = v35 + 32;
            v45 = *(uint32_u *)v44;
            v46 = *(uint32_u *)(v35 + 36);
            v47 = *(uint32_u *)(v35 + 8);
            v48 = *(uint32_u *)(v35 + 24);
            v15 = v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
            v49 = *(uint32_u *)(v35 + 40);
            v17 = v_fmuladd32x4(v37, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            *(uint128_t *)v42 = v17;
            *(uint128_t *)v35 = v15;
            v16 = v_fmuladd32x4(v37, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
            *(uint128_t *)v44 = v16;
        }
        v50 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v51 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v8 = v8 + 16;
        v2 = v_fmuladd32x4(v13, v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v12, v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_fmul32x4(v11, v_shuffle32x4(v50, v51, 0, 4, 1, 5))));
    } while (v4 != v8);
    return;
}
