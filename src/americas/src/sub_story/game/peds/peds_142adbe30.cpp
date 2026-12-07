#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142adbe30.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"

void class_146324a90::vf6(uint64_t a2, void *a3, void *a4)
{
    uint16_t v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v58, v59, v60, v61, v62;
    void *v4, *v57;
    uint64_t v5, v54;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = *(uint128_t *)(((char *)(a4)) + 32);
        v3 = *(uint128_t *)(((char *)(a4)) + 16);
        v4 = (void *)this->f0x8_64;
        v5 = (uint32_t)v1 << 4;
        v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2);
        v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v13 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v11, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        v19 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
        v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v12));
        v22 = (uint32_t)v21;
        v23 = v_fcmp_ugt32x4(v_fadd32x4(v20, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v20));
        v24 = v_fmuladd32x4(v_fneg32x4(v18), v18, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = rsqrtps(v24);
        v26 = (uint32_t)v10;
        v27 = rcpps(v19);
        v28 = v_fmuladd32x4(v_fmuladd32x4(v27, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27));
        v29 = v_select32x4(v23, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v18, 1, 3), v18, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v28));
        v30 = v_select32x4(v23, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), v10, 1, 3), v_shuffle64x2(v10, v18, 1, 2), 2, 0, 6, 4), v_fmul32x4(v28, v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
        v31 = rcpps(v30);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v29);
        v33 = rcpps(v32);
        v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fmuladd32x4(v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v36, v35), v_fadd32x4(v35, ((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v34)));
        v39 = v23 & v_select32x4(v_fcmp_oeq32x4(v30, 0), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, 0), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38));
        v40 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
        v41 = v_fmul32x4(v40, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v42 = (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v43 = v_ftosi_rtz32x4(v_fadd32x4(v41, v42));
        v44 = v_sitof32x4(v43);
        v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v40));
        v46 = v_fmul32x4(v45, v45);
        v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = v43 & u128(0x100000001, 0x100000001);
        v49 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
        v50 = v_select32x4(v_eq32x4(v48, 0), v49, v47);
        v51 = v_select32x4(v_sub32x4(0, v48), v49, v47);
        v52 = v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
        v53 = v_select32x4(v_eq32x4(v_sub32x4(v43, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
        v54 = 0;
        do {
            v55 = this->f0x28_32;
            v56 = *(uint128_t *)a3;
            v57 = ((char *)(v4)) + v54;
            v58 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)v57, 4, 5, 2, 3), v56);
            v59 = v_fmul32x4(v53, v58);
            v60 = v_fmul32x4(v52, v58);
            v61 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
            v62 = v_fadd32x4(v60, v61);
            *(uint128_t *)v57 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v61, v60), v62, 0, 4, 1, 5), v_shuffle32x4(v58, v62, 2, 1, 5, 7), 2, 1, 4, 6), v56);
            v54 = v54 + 16;
        } while (v5 != v54);
    }
    sub_141c3aed0(this); return;
}
