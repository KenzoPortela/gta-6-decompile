#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140456700.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"

void sub_140456700(void *a1, struct s_140456700_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v5;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92;

    v1 = a5;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    v2 = (void *)a2 + 16;
    *(uint128_t *)a4 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)v2);
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)(a1 + 16);
    v5 = (void *)a2->f0x30_64;
    if (__builtin_expect(!!(v5 != NULL && v1 == 0), 1)) {
        v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v4, *(uint128_u *)(v5 + 32)), *(uint128_u *)(v5 + 48));
        v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v3, *(uint128_u *)v5), *(uint128_u *)(v5 + 16));
    }
    v6 = v_shuffle32x4(v_fmul32x4(v4, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), 0, 0, 1, 2, 7);
    v7 = v_fmul32x4(v6, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v8 & u128(0x100000001, 0x100000001);
    v15 = v_select32x4(v_eq32x4(v14, 0), v12, v13);
    v16 = v_select32x4(v_sub32x4(0, v14), v12, v13);
    v17 = v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0);
    v18 = v_select32x4(v17, v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_eq32x4(v17, v17);
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v8, v19) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_fmul32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v18, v20, 1, 1, 5, 4));
    v22 = (uint32_t)v18;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v20;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_shuffle32x4(v_shuffle32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v20, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v27 = v_fmuladd32x4(v_fneg32x4(v23), v26, v_fmul32x4(v21, v25));
    v28 = v_fmuladd32x4(v26, v25, v_fmul32x4(v21, v23));
    v29 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)v2), 0, 0, 1, 2, 7);
    v30 = v_fmul32x4(v29, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v31 = v_ftosi_rtz32x4(v_fadd32x4(v30, (v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v32 = v_sitof32x4(v31);
    v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v29));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
    v37 = v31 & u128(0x100000001, 0x100000001);
    v38 = v_select32x4(v_eq32x4(v37, 0), v36, v35);
    v39 = v_select32x4(v_sub32x4(0, v37), v36, v35);
    v40 = v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = v_select32x4(v_eq32x4(v_sub32x4(v31, v19) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
    v43 = v_shuffle32x4(v41, v40, 2, 6, 3, 7);
    v44 = (uint32_t)v40;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = (uint32_t)v41;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v_fmul32x4(v43, v_shuffle32x4(v40, v41, 1, 1, 5, 4));
    v49 = v_fmul32x4(v43, v_shuffle32x4(v41, v42, 1, 1, 5, 4));
    v50 = v_shuffle32x4(v_shuffle32x4(v42, v41, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v51 = (uint32_t)v28;
    v52 = v_fmuladd32x4(v50, v47, v_fmul32x4(v48, v45));
    v53 = v_fmuladd32x4(v_fneg32x4(v45), v50, v_fmul32x4(v48, v47));
    v54 = (uint32_t)v3;
    v55 = (uint32_t)v27;
    v56 = v_fmuladd32x4(v53, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
    v57 = v_fmuladd32x4(v53, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fmuladd32x4(v53, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmuladd32x4(v49, v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)a2)));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
    v63 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
    v64 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v65 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_fmul32x4(v63, v_shuffle32x4(v56, v56, 1, 2, 4, 7)));
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
    v71 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
    v72 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v64));
    v73 = rcpps(v71);
    v74 = v_fmuladd32x4(v_fmuladd32x4(v71, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v73, v_fneg32x4(v73));
    v75 = (uint32_t)v72;
    v76 = (uint32_t)v62;
    v77 = v_fmuladd32x4(v_fneg32x4(v70), v70, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v78 = rsqrtps(v77);
    v79 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v80 = v_fcmp_ugt32x4(v_fadd32x4(v79, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v79));
    v81 = v_select32x4(v80, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77), v62, 1, 3), v_shuffle64x2(v62, v70, 1, 2), 2, 0, 6, 4), v_fmul32x4(v74, v_shuffle32x4(v76, v76, 0, 0, 0, 0)));
    v82 = v_select32x4(v80, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v72, v70, 1, 3), v70, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v74, v_shuffle32x4(v75, v75, 0, 0, 0, 0)));
    v83 = rcpps(v81);
    v84 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v82);
    v85 = rcpps(v84);
    v86 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v87 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
    v88 = v_select32x4(v86, v_fmuladd32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000)), v85, v_fneg32x4(v85)), v84);
    v89 = v_fmul32x4(v88, v88);
    v90 = v_fmul32x4(v89, v89);
    v91 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v86 & ((v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v88)));
    v92 = v_select32x4(v_fcmp_oeq32x4(v81, v87), v_select32x4(v_fcmp_olt32x4(0, v82), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v81, v87), v_fadd32x4(v91, v_select32x4(v_fcmp_olt32x4(v82, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v91));
    *(uint128_t *)a4 = v_shuffle32x4(v_select32x4(v80, v92, (uint128_t)(uint64_t)v_fmul32x4(v71, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v92, 4, 1, 2, 3);
    return;
}
