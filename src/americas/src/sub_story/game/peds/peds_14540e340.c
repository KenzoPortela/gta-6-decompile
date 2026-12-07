#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540e340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_14540e340(void *a1, void *a2, struct s_14540e340_2 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10;
    uint8_t v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = a7;
    v4 = a5;
    v5 = *(uint128_t *)(g_146727b70 + ((uint32_t)a6 << 4));
    v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a3->f0xc_32;
    local_38 = v1;
    local_48 = *(uint128_t *)a4;
    local_58 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    sub_14540e410(a1, &local_38, &local_48, v4, v3, &local_58);
    return;
}

void sub_14540e410(void *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88;

    v1 = a5;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v3 = *(uint128_t *)(g_146727b70 + ((uint32_t)a4 << 4));
    v4 = *(uint128_t *)a6;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2), 0x3f80000000000000);
    v10 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
    v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v9);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v14), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = u128(0x3f80000000000000, 0x0);
    } else {
        v24 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v25 = (uint32_t)v24;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
        v28 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
        v29 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v22, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v26, v27), v_select32x4(v_fcmp_olt32x4(v26, v28), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v27, v28), 0x3f80000000000000, u128(0x3f800000, 0x0))), v19);
        v30 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7))), v_fadd32x4(v22, 0x3f800000), 0, 1, 2, 4);
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    }
    v35 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v36 = *(uint128_t *)(g_146727b70 + ((uint32_t)v1 << 4));
    v37 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
    v38 = v_fmuladd32x4(v37, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v35));
    v39 = v_fadd32x4(v38, v38);
    v40 = v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v23, v23, 3, 3, 7, 7), v36), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v35)));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v9), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fneg32x4(v9);
    v46 = v_fmuladd32x4(v45, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v40);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fmuladd32x4(v45, v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v4);
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
    v53 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
    v58 = v_shuffle32x4(v_fmul32x4(v57, v52), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v60) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v61 = u128(0x3f80000000000000, 0x0);
        v62 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        v63 = (uint32_t)v61;
        v64 = v_shuffle32x4(v62, v23, 0, 5, 2, 7);
        v65 = v_shuffle32x4(v62, v23, 4, 1, 2, 7);
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle64x2(v23, v62, 1, 2), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v23))));
        return;
    }
    v66 = v_fcmp_uge32x4(v_fadd32x4(v60, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
    if (__builtin_expect(!!((v66 & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v67 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
        v68 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    } else {
        v69 = v_fmin_x86_32x4(v_fmax_x86_32x4(v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v70 = v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v71 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7)), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_shuffle32x4(v52, v52, 1, 2, 4, 7))), v9), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70);
        v74 = rsqrtps(v73);
        v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73);
        v76 = v_fmul32x4(v69, v69);
        v77 = v_fmuladd32x4(v_fmul32x4(v76, v76), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v78 = v_select32x4(v69, v_fmuladd32x4(v_fneg32x4(v77), v75, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v77, v75));
        v79 = v_fmul32x4(v78, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v66 = (v79 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v67 = v_fadd32x4(v79, v66);
        v68 = v_fmul32x4(v78, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v9 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))), v9, v9 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    v80 = v_ftosi_rtz32x4(v67);
    v81 = v_sitof32x4(v80);
    v82 = v_fmuladd32x4(v81, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v81, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v68));
    v83 = v_fmul32x4(v82, v82);
    v84 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v85 = v80 & u128(0x100000001, 0x100000001);
    v86 = v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v82);
    v87 = v_select32x4(v_eq32x4(v85, 0), v86, v84);
    v88 = v_select32x4(v_sub32x4(0, v85), v86, v84);
    v61 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v80 & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000)), v9), v_select32x4(v_eq32x4(v_sub32x4(v80, v_eq32x4(v66, v66)) & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v62 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v63 = (uint32_t)v61;
    v64 = v_shuffle32x4(v62, v23, 0, 5, 2, 7);
    v65 = v_shuffle32x4(v62, v23, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle64x2(v23, v62, 1, 2), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v23))));
    return;
}
