#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141625ba0.h"

void sub_141625ba0(void *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v2);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v9), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v16 = u128(0x3f80000000000000, 0x0);
    } else {
        v17 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = (uint32_t)v17;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
        v21 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v22 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v19, v20), v_select32x4(v_fcmp_olt32x4(v19, v21), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v20, v21), 0x3f80000000000000, u128(0x3f800000, 0x0))), v12);
        v23 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7))), v_fadd32x4(v15, 0x3f800000), 0, 1, 2, 4);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    }
    v28 = (uint128_t)as_u32(a2);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35);
    v37 = rsqrtps(v36);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
    v39 = v_fmul32x4(v34, v34);
    v40 = v_fmuladd32x4(v_fmul32x4(v39, v39), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v41 = v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v40), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v40, v38));
    v42 = v_fmul32x4(v29, v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v41), v41, v_fadd32x4(v41, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v41));
    v43 = v_fmul32x4(v42, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v45 = v_ftosi_rtz32x4(v_fadd32x4(v44, v43));
    v46 = v_sitof32x4(v45);
    v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v42));
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = v45 & u128(0x100000001, 0x100000001);
    v51 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
    v52 = v_select32x4(v_eq32x4(v50, 0), v51, v49);
    v53 = v_select32x4(v_sub32x4(0, v50), v51, v49);
    v54 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v32), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v16), v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v16);
    v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
    v56 = v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7));
    v57 = v_fmuladd32x4(v56, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v55, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v58 = v_fadd32x4(v57, v57);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v58, v_shuffle32x4(v54, v54, 3, 3, 7, 7), v1), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v55)));
    return;
}
