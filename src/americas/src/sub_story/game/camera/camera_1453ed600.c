#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ed600.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"

int8_t sub_1453ed600(void *a1, struct s_1453ed600_1 *a2, struct s_1453ed600_2 *a3, void *a4, uint64_t a5)
{
    struct s_1453ed600_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111;
    uint32_t v39, v79;
    uint8_t v40, v41, v80;
    v256_t v112;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1453ed600_32 *)a5;
    v2 = *(uint128_t *)a2;
    v3 = a2->f0xc_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)((void *)a2 + 32);
    v6 = v_fadd32x4(v2, v2);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v15 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v16 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v17 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
    v18 = (uint32_t)v15;
    v19 = rcpps(v17);
    v20 = v_fmuladd32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19));
    v21 = (uint32_t)v16;
    v22 = v_fmuladd32x4(v_fneg32x4(v14), v14, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = rsqrtps(v22);
    v24 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v25 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v24), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v24));
    v26 = v_select32x4(v25, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22), v15, 1, 3), v_shuffle64x2(v15, v14, 1, 2), 2, 0, 6, 4), v_fmul32x4(v20, v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
    v27 = v_select32x4(v25, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v16, v14, 1, 3), v14, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
    v28 = rcpps(v26);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v27);
    v30 = rcpps(v29);
    v31 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v32 = v_select32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), v29);
    local_f8 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v31 & ((v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v32)));
    v36 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_select32x4(v_fcmp_oeq32x4(v26, v36), v_select32x4(v_fcmp_olt32x4(0, v27), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v26, v36), v_fadd32x4(v35, v_select32x4(v_fcmp_olt32x4(v27, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v35));
    v38 = v_select32x4(v25, v37, (uint128_t)(uint64_t)v_fmul32x4(v17, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    local_e8 = v37;
    v39 = movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v38, v37, 4, 1, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v40 = ~(uint8_t)v39;
    if ((v40 & 7) != 0) {
        v41 = v40;
    } else {
        v42 = *(uint128_t *)a3;
        v43 = a3->f0xc_32;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_fadd32x4(v42, v42);
        v46 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v49 = v_fmuladd32x4(v47, v45, v_fmul32x4(v48, v44));
        v50 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v51 = v_fmuladd32x4(v_fneg32x4(v44), v50, v_fmul32x4(v46, v45));
        v52 = v_fmuladd32x4(v_fneg32x4(v50), v47, v_fneg32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v53 = *(uint128_t *)((void *)a3 + 32);
        v54 = v_fmul32x4(v53, v_shuffle32x4(v51, v_shuffle32x4(v52, v49, 0, 5, 2, 3), 4, 5, 2, 3));
        v55 = v_fmul32x4(v53, v_shuffle32x4(v52, v_shuffle32x4(v49, v51, 0, 5, 2, 3), 4, 5, 2, 3));
        v56 = v_fmul32x4(v53, v_shuffle32x4(v49, v_shuffle32x4(v51, v52, 0, 5, 2, 3), 4, 5, 2, 3));
        v57 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
        v58 = (uint32_t)v55;
        v59 = rcpps(v57);
        v60 = v_fmuladd32x4(v_fmuladd32x4(v57, v59, u128(0xbf800000bf800000, 0xbf800000bf800000)), v59, v_fneg32x4(v59));
        v61 = (uint32_t)v56;
        v62 = v_fmuladd32x4(v_fneg32x4(v54), v54, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = rsqrtps(v62);
        v64 = v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v65 = v_fcmp_ugt32x4(v_fadd32x4(v64, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v64, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v66 = v_select32x4(v65, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v56, v54, 1, 3), v54, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v60, v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
        v67 = v_select32x4(v65, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62), v55, 1, 3), v_shuffle64x2(v55, v54, 1, 2), 2, 0, 6, 4), v_fmul32x4(v60, v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
        v68 = rcpps(v67);
        v69 = v_fmul32x4(v66, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68));
        v70 = rcpps(v69);
        v71 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v72 = v_select32x4(v71, v_fmuladd32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70)), v69);
        v73 = v_fmul32x4(v72, v72);
        v74 = v_fmul32x4(v73, v73);
        v75 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v71 & ((v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v72)));
        v76 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
        v77 = v_select32x4(v_fcmp_oeq32x4(v67, v76), v_select32x4(v_fcmp_olt32x4(0, v66), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v67, v76), v_fadd32x4(v75, v_select32x4(v_fcmp_olt32x4(v66, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v75));
        v78 = v_select32x4(v65, v77, (uint128_t)(uint64_t)v_fmul32x4(v57, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
        v79 = movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v78, v77, 4, 1, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v80 = ~(uint8_t)v79;
        v41 = v80;
        if ((v80 & 7) == 0) {
            v81 = *(uint128_t *)((void *)a2 + 16);
            v82 = *(uint128_t *)((void *)a3 + 16);
            v83 = *(uint128_t *)a4;
            v84 = v_sub16x8(v82, v81);
            local_c8 = v84;
            v85 = v_shuffle32x4(v_fsub32x4(v82, v81), v84, 0, 1, 2, 7);
            local_d8 = v81;
            v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v87 = v_shuffle32x4(v_fmuladd32x4(v83, v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85), v81), v81, 0, 1, 2, 7);
            v88 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88, v88), v87));
            v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
            v91 = sub_1453ede80(v_shuffle64x2(v38, v38, 1, 2), v_shuffle64x2(v78, v78, 1, 2), v1->f0x8_32);
            v92 = sub_1453ede80(v_shuffle32x4(v38, v38, 1, 1, 3, 3), v_shuffle32x4(v78, v78, 1, 1, 3, 3), v1->f0x4_32);
            v93 = sub_1453ede80(v37, v77, v1->f0x0_32);
            v94 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v93, v92, 0, 4, 2, 3), v91, 0, 1, 4, 3), v93, 0, 1, 2, 4);
            v95 = v_fmul32x4(v94, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v96 = (v95 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v97 = v_ftosi_rtz32x4(v_fadd32x4(v95, v96));
            v98 = v_sitof32x4(v97);
            v99 = v_fmuladd32x4(v98, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v98, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v94, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v100 = v_fmul32x4(v99, v99);
            v101 = v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v99);
            v102 = v97 & u128(0x100000001, 0x100000001);
            v103 = v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v104 = v_select32x4(v_eq32x4(v102, 0), v101, v103);
            v105 = v_select32x4(v_sub32x4(0, v102), v101, v103);
            v106 = v_select32x4(v_eq32x4(v97 & u128(0x200000002, 0x200000002), 0), v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000));
            v107 = v_select32x4(v_eq32x4(v_sub32x4(v97, v_eq32x4(v96, v96)) & u128(0x200000002, 0x200000002), 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000));
            v108 = (uint32_t)v106;
            v109 = (uint32_t)v107;
            v110 = v_shuffle32x4(v106, v107, 2, 2, 6, 6);
            v111 = v_shuffle32x4(v107, v106, 2, 2, 6, 6);
            *(uint128_t *)a1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v106, v107, 1, 1, 5, 5), v_shuffle32x4(v109, v109, 0, 0, 0, 0)), v_shuffle32x4(v110, v110, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v107, v106, 1, 1, 5, 5)), v_shuffle32x4(v111, v111, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v87), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v87), 0, 1, 2, 7);
            *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
            *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
            return v41;
        }
    }
    v112 = *(v256_u *)a2;
    *(v256_u *)(a1 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)a1 = v112;
    return v41;
}
