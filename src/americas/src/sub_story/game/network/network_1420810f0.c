#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420810f0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"

void sub_1420810f0(struct s_1420810f0_0 *a1, struct s_1420810f0_1 *a2, struct s_1420810f0_2 *a3)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89;

    if (__builtin_expect(!!(a3->f0x20_32 != 0), 0)) {
        v1 = *(v256_u *)a3;
        *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a3 + 16);
        *(v256_u *)a1 = v1;
    } else {
        v2 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)a2 + 16)), 0, 0, 1, 2, 7);
        v3 = v_fmul32x4(v2, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v4 = v_ftosi_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v5 = v_sitof32x4(v4);
        v6 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v5, v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
        v9 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = v4 & u128(0x100000001, 0x100000001);
        v11 = v_select32x4(v_eq32x4(v10, 0), v8, v9);
        v12 = v_select32x4(v_sub32x4(0, v10), v8, v9);
        v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
        v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
        v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = (uint32_t)v13;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_shuffle32x4(v14, v13, 2, 6, 3, 7);
        v19 = (uint32_t)v14;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v22 = v_fmul32x4(v18, v_shuffle32x4(v13, v14, 1, 1, 5, 4));
        v23 = v_fmuladd32x4(v21, v20, v_fmul32x4(v22, v17));
        v24 = v_fmuladd32x4(v_fneg32x4(v17), v21, v_fmul32x4(v22, v20));
        v25 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)a3 + 16)), 0, 0, 1, 2, 7);
        v26 = v_fmul32x4(v25, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v27 = v_ftosi_rtz32x4(v_fadd32x4(v26, (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v28 = v_sitof32x4(v27);
        v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v25));
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
        v32 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v27 & u128(0x100000001, 0x100000001);
        v34 = v_select32x4(v_eq32x4(v33, 0), v31, v32);
        v35 = v_select32x4(v_sub32x4(0, v33), v31, v32);
        v36 = a3->f0x0_32;
        v37 = v_fmul32x4(v18, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
        v38 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v39 = v_select32x4(v_eq32x4(v_sub32x4(v27, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
        v40 = (uint32_t)v38;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = (uint32_t)v39;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_fmul32x4(v_shuffle32x4(v39, v38, 2, 6, 3, 7), v_shuffle32x4(v38, v39, 1, 1, 5, 4));
        v45 = v_shuffle32x4(v_shuffle32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v39, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v46 = v_fmuladd32x4(v45, v43, v_fmul32x4(v44, v41));
        v47 = v_fmuladd32x4(v_fneg32x4(v41), v45, v_fmul32x4(v44, v43));
        v48 = (uint32_t)v46;
        v49 = (uint32_t)v47;
        v50 = a3->f0x4_32;
        v51 = v_fmuladd32x4(v24, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v37)));
        v52 = a3->f0x8_32;
        v53 = v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v37)));
        v54 = v_fmuladd32x4(v24, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)a2)));
        sub_1406fdb00(a1);
        *(uint128_t *)a1 = v54;
        v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        v59 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58));
        v60 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
        v61 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
        v62 = (uint32_t)v59;
        v63 = v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v60, v_shuffle32x4(v51, v51, 1, 2, 4, 7)));
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rsqrtps(v66);
        v68 = v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67));
        v69 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
        v70 = v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v61));
        v71 = rcpps(v69);
        v72 = (uint32_t)v70;
        v73 = v_fmuladd32x4(v_fmuladd32x4(v69, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71));
        v74 = v_fmuladd32x4(v_fneg32x4(v68), v68, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = rsqrtps(v74);
        v76 = v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v77 = v_fcmp_ugt32x4(v_fadd32x4(v76, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v76, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v78 = v_select32x4(v77, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v74), v59, 1, 3), v_shuffle64x2(v59, v68, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v73));
        v79 = v_select32x4(v77, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v70, v68, 1, 3), v68, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v73));
        v80 = rcpps(v78);
        v81 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
        v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80), v79);
        v83 = rcpps(v82);
        v84 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v85 = v_select32x4(v84, v_fmuladd32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000)), v83, v_fneg32x4(v83)), v82);
        v86 = v_fmul32x4(v85, v85);
        v87 = v_fmul32x4(v86, v86);
        v88 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v84, v85)));
        v89 = v_select32x4(v_fcmp_oeq32x4(v78, v81), v_select32x4(v_fcmp_olt32x4(0, v79), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v78, v81), v_fadd32x4(v88, v_select32x4(v_fcmp_olt32x4(v79, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v88));
        *(uint128_t *)((void *)a1 + 16) = v_fmul32x4(v_shuffle32x4(v_select32x4(v77, v89, (uint128_t)(uint64_t)v_fmul32x4(v69, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v89, 4, 1, 2, 3), u128(0x42652ee042652ee0, 0x42652ee042652ee0));
        a1->f0x20_32 = a2->f0x20_32;
    }
    return;
}
