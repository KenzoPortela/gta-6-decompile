#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a4880.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_1430a4880(struct s_1430a4880_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1430a4880_32 *v1, *v136;
    struct s_1430a4880_33 *v2;
    uint64_t v3, v141;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v137, v139, v140;
    v256_t v138;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = (struct s_1430a4880_32 *)a1->f0x0_64;
    v2 = (struct s_1430a4880_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_144ead4e0(v2->f0x8_64, v2->f0x28_64);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return v3;
        }
    }
    v4 = *(uint128_t *)((void *)v1 + 96);
    v5 = *(uint128_t *)((void *)v1 + 80);
    local_168 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v11, v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = (uint32_t)v10;
    v19 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    v20 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v12));
    v21 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
    v22 = rcpps(v21);
    v23 = v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22));
    v24 = (uint32_t)v20;
    v25 = v_fmuladd32x4(v_fneg32x4(v19), v19, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = rsqrtps(v25);
    v27 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_158 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_fcmp_ugt32x4(v_fadd32x4(v27, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v27, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v29 = v_select32x4(v28, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25), v10, 1, 3), v_shuffle64x2(v10, v19, 1, 2), 2, 0, 6, 4), v_fmul32x4(v23, v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
    local_128 = v28;
    v30 = v_select32x4(v28, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v19, 1, 3), v19, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23));
    v31 = rcpps(v29);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v30);
    v33 = rcpps(v32);
    v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
    local_138 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v34 & ((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v35)));
    v39 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v40 = a1->f0x8_32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    local_148 = v_select32x4(v_fcmp_oeq32x4(v29, v39), v_select32x4(v_fcmp_olt32x4(0, v30), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v29, v39), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v30, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38));
    v42 = (uint128_t)as_u32(as_f32((uint32_t)v41) * 0.63661975f);
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_ftosi_rtz32x4(v_fadd32x4(v43, (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v45 = v_sitof32x4(v44);
    v46 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v45, v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v41));
    local_178 = u128(0x100000001, 0x100000001);
    v47 = v_fmul32x4(v46, v46);
    local_198 = u128(0x200000002, 0x200000002);
    v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
    v49 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = v44 & u128(0x100000001, 0x100000001);
    v51 = v_select32x4(v_eq32x4(v50, 0), v48, v49);
    v52 = v_select32x4(v_sub32x4(0, v50), v48, v49);
    v53 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = v_select32x4(v_eq32x4(v_sub32x4(v44, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_1b8 = u128(0x8000000080000000, 0x8000000080000000);
    v55 = v_fmuladd32x4(v_fneg32x4(v53), 0x3f80000000000000, v_fmul32x4(u128(0x3f800000, 0x0), v54));
    v56 = a1->f0xc_32;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = v_fmuladd32x4(v53, u128(0x3f800000, 0x0), v_fmul32x4(v54, 0x3f80000000000000));
    v59 = (uint128_t)as_u32(as_f32((uint32_t)v57) * 0.63661975f);
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v62 = v_sitof32x4(v61);
    v63 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v62, v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v57));
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
    v66 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v67 = v61 & u128(0x100000001, 0x100000001);
    v68 = v_select32x4(v_eq32x4(v67, 0), v65, v66);
    v69 = v_select32x4(v_sub32x4(0, v67), v65, v66);
    local_1a8 = v58;
    v70 = v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000));
    v71 = v_select32x4(v_eq32x4(v_sub32x4(v61, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
    v72 = v_fmuladd32x4(v70, 0x3f800000, v_fmul32x4(v55, v71));
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    local_188 = v_fmuladd32x4(v_fneg32x4(v55), v70, v_fmul32x4(v71, 0x3f800000));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
    v78 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
    v79 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
    v80 = v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_fmul32x4(v78, v_shuffle32x4(v58, v58, 1, 2, 4, 7)));
    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = rsqrtps(v83);
    v85 = v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
    v86 = (uint32_t)v77;
    v87 = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v79));
    v88 = v_shuffle32x4(v85, v85, 2, 2, 6, 6);
    v89 = rcpps(v88);
    v90 = v_fmuladd32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89));
    v91 = (uint32_t)v87;
    v92 = v_fmuladd32x4(v_fneg32x4(v85), v85, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v93 = rsqrtps(v92);
    v94 = local_1b8;
    v95 = local_158;
    v96 = v95 & v88;
    v97 = v_fcmp_ugt32x4(v_fadd32x4(v96, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v96, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v98 = v_select32x4(v97, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92), v77, 1, 3), v_shuffle64x2(v77, v85, 1, 2), 2, 0, 6, 4), v_fmul32x4(v90, v_shuffle32x4(v86, v86, 0, 0, 0, 0)));
    v99 = v_select32x4(v97, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v87, v85, 1, 3), v85, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v90, v_shuffle32x4(v91, v91, 0, 0, 0, 0)));
    v100 = rcpps(v98);
    v101 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v100, u128(0xbf800000bf800000, 0xbf800000bf800000))), v100, v100), v99);
    v102 = rcpps(v101);
    v103 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95 & v101);
    v104 = v_select32x4(v103, v_fmuladd32x4(v_fmuladd32x4(v101, v102, u128(0xbf800000bf800000, 0xbf800000bf800000)), v102, v_fneg32x4(v102)), v101);
    v105 = v_fmul32x4(v104, v104);
    v106 = v_fmul32x4(v105, v105);
    v107 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v106, v106), v104), v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v105, v104), v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v103 & ((v94 & v101) | local_138), v104)));
    v108 = v94 ^ v98;
    v109 = local_198;
    v110 = v_fsub32x4(local_148 & local_128, v97 & v_select32x4(v_fcmp_oeq32x4(v98, v108), v_select32x4(v_fcmp_olt32x4(0, v99), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v98, v108), v_fadd32x4(v107, v_select32x4(v_fcmp_olt32x4(v99, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v107)));
    v111 = v_shuffle32x4(v110, v110, 2, 2, 6, 6);
    v112 = v_fmul32x4(v111, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v113 = v_ftosi_rtz32x4(v_fadd32x4(v112, (v94 & v112) | local_168));
    v114 = v_sitof32x4(v113);
    v115 = v_fmuladd32x4(v114, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v114, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v111));
    v116 = v_fmul32x4(v115, v115);
    v117 = v_fmuladd32x4(v_fmul32x4(v116, v115), v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v115);
    v118 = v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v119 = v113 & local_178;
    v120 = v_select32x4(v_eq32x4(v119, 0), v117, v118);
    v121 = v_select32x4(v_sub32x4(0, v119), v117, v118);
    v122 = v_select32x4(v_eq32x4(v109 & v113, 0), v120, v120 ^ v94);
    v123 = local_188;
    v124 = v_select32x4(v_eq32x4(v109 & v_sub32x4(v113, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v121, v121 ^ v94);
    v125 = v_fmul32x4(v124, v123);
    v126 = v_fmul32x4(v122, v123);
    v127 = v_shuffle32x4(v125, v125, 1, 0, 7, 7);
    v128 = v_fadd32x4(v126, v127);
    v129 = local_1a8;
    v130 = v_fmul32x4(v124, v129);
    v131 = v_fmul32x4(v122, v129);
    v132 = v_fmul32x4(v124, v72);
    v133 = v_shuffle32x4(v130, v130, 1, 0, 7, 7);
    v134 = v_shuffle32x4(v132, v132, 1, 0, 7, 7);
    v135 = v_fmul32x4(v122, v72);
    local_118 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_118, &local_108);
    v136 = (struct s_1430a4880_32 *)a1->f0x0_64;
    v137 = local_108;
    v138 = *(v256_u *)((void *)v136 + 96);
    *(v256_u *)local_f8 = *(v256_u *)((void *)v136 + 64);
    *(v256_u *)&local_f8[32] = v138;
    *(uint128_t *)local_f8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v127, v126), v128, 0, 4, 1, 5), v_shuffle32x4(v123, v128, 2, 1, 5, 7), 2, 1, 4, 6);
    v139 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v140 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v139), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v139, v139), v137));
    v141 = v_truncsats32to16x4(v_ftosi_rtz32x4(v140));
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v137, v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), v137), 4, 5, 2, 3), ((uint128_t)v141 << 64) | v141, 0, 1, 2, 4);
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v133, v131), v_fadd32x4(v131, v133), 0, 4, 1, 5), v129, 2, 1, 6, 5), *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v134, v135), v_fadd32x4(v135, v134), 0, 4, 1, 5), v72, 2, 1, 6, 5), *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
    v3 = VCALL(v136, 46)(v136, local_f8, 1, 1, 0);
    return v3;
}
