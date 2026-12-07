#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141278300.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_141278c80.h"

void sub_141278300(uint8_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v132, v133, v134, v135,
        v136, v137;
    struct s_141278300_32 *v2;
    uint64_t v8, v24, v106, v117, v131;
    void *v9;
    float v85;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a4;
    v2 = (struct s_141278300_32 *)a6;
    v3 = *(uint128_t *)a5;
    v4 = v2->f0x0_32;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
    v7 = v_fround_rtz32x4(v_fmul32x4(v6, v3));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    v9 = (void *)v2 + 16;
    v10 = *(uint128_t *)v9;
    v11 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11);
    v14 = *(uint128_t *)v2;
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
    v17 = v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v15));
    v18 = v_fadd32x4(v17, v17);
    v19 = v2->f0xc_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v2->f0x8_32;
    v22 = v_fadd32x4(v_fmuladd32x4(v20, v18, v13), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15)));
    v23 = v_fround_rtz32x4(v_fmul32x4(v6, v22));
    v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = v2->f0x4_32;
    v26 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
    local_e8 = v26;
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_shuffle32x4(v_fadd32x4(v26, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v10)), local_e8, 0, 1, 2, 7);
    v29 = v_fround_rtz32x4(v_fmul32x4(v6, v28));
    v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
    v31 = v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3);
    v32 = v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28);
    v33 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v_shuffle32x4(v33, v1, 0, 5, 2, 7);
    v35 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 3, 2, 5, 4), v_fmul32x4(v20, v1));
    v36 = v_shuffle32x4(v33, v1, 4, 1, 2, 7);
    v37 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle64x2(v1, v33, 1, 2), v35));
    if ((uint8_t)sub_141278c80(a1, 2) != 0) {
        v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
        local_128 = v6;
        local_148 = v32;
        local_138 = v31;
        v40 = v_fmuladd32x4(v39, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v38, 0x3f800000));
        v41 = v_fadd32x4(v40, v40);
        v42 = v_fadd32x4(v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38)));
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
        v48 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f800000, 0x0));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v47), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v52, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v53 = u128(0x3f80000000000000, 0x0);
        } else {
            v54 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v55 = (uint32_t)v54;
            v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            v57 = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
            v58 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
            v59 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v56, v57), v_select32x4(v_fcmp_olt32x4(v56, v58), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v57, v58), 0x3f80000000000000, u128(0x3f800000, 0x0))), v49);
            v60 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_shuffle32x4(v47, v47, 1, 2, 4, 7))), v_fadd32x4(v52, 0x3f800000), 0, 1, 2, 4);
            v61 = v_fmul32x4(v60, v60);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60);
        }
        v65 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
        v66 = (uint32_t)v53;
        v67 = v_shuffle32x4(v65, v37, 0, 5, 2, 7);
        v68 = v_shuffle32x4(v65, v37, 4, 1, 2, 7);
        v69 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v68, v68, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v37, v65, 1, 2), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v67, v67, 3, 2, 5, 4), v_fmul32x4(v37, v_shuffle32x4(v53, v53, 3, 3, 7, 7)))));
        v70 = v_shuffle32x4(v_fmul32x4(v69, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_shuffle32x4(v69, v69, 3, 3, 7, 7);
        v74 = rcpps(v73);
        v75 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
        v76 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74), v72);
        v77 = rcpps(v76);
        v78 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v79 = v_select32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77)), v76);
        v80 = v_fmul32x4(v79, v79);
        v81 = v_fmul32x4(v80, v80);
        v82 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v78 & ((v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v79)));
        v83 = v_select32x4(v_fcmp_oeq32x4(v73, v75), v_select32x4(v_fcmp_olt32x4(0, v72), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v73, v75), v_fadd32x4(v82, v_select32x4(v_fcmp_olt32x4(v72, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v82));
        v84 = v_fadd32x4(v83, v83);
        v85 = as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v84), v_fadd32x4(v84, 0xc0c90fdb), v_select32x4(v_fcmp_olt32x4(v84, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v84, 0x40c90fdb), v84)));
        v86 = (uint128_t)as_u32(v85 * 0.31830987f);
        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        v88 = (uint128_t)as_u32(v85 * 0.5f);
        v89 = v_fadd32x4(v87, (v87 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v90 = v_ftosi_rtz32x4(v89);
        v91 = v_sitof32x4(v90);
        v92 = v90 & u128(0x100000001, 0x100000001);
        v93 = v_fmuladd32x4(v91, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v91, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v88, v88, 0, 0, 0, 0)));
        v94 = v_fmul32x4(v93, v93);
        v95 = v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v93);
        v96 = v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v97 = v_select32x4(v_eq32x4(v92, 0), v95, v96);
        v98 = v_select32x4(v_sub32x4(0, v92), v95, v96);
        v35 = v_eq32x4(v_sub32x4(v90, v_eq32x4(v89, v89)) & u128(0x200000002, 0x200000002), 0);
        v33 = v_select32x4(v_eq32x4(v90 & u128(0x200000002, 0x200000002), 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000));
        v31 = local_138;
        v32 = local_148;
        v6 = local_128;
        v37 = v_shuffle32x4(v_fmul32x4(v33, u128(0x3f800000, 0x0)), v_select32x4(v35, v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    }
    v99 = v_shuffle32x4(v31, v32, 0, 1, 2, 7);
    if ((uint8_t)sub_141278c80(a1, 1) == 0) {
        v100 = v2->f0xc_32;
        v101 = *(uint128_t *)v9;
        v102 = *(uint128_t *)v2;
        v103 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
    } else {
        VCALL(a3, 5)(a3, &local_d8, v33, v35);
        v104 = local_d8;
        v105 = v_fround_rtz32x4(v_fmul32x4(v6, v104));
        v101 = *(uint128_t *)v9;
        v106 = v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
        v107 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), ((uint128_t)v106 << 64) | v106, 0, 1, 2, 4);
        v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v109 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v108, v108, 1, 3), v107);
        v102 = *(uint128_t *)v2;
        v110 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
        v111 = v_fneg32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7));
        v112 = v_fmuladd32x4(v111, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v110));
        v113 = v_fadd32x4(v112, v112);
        v114 = v2->f0xc_32;
        v103 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
        v115 = v_fadd32x4(v_fmuladd32x4(v103, v113, v109), v_fmuladd32x4(v111, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v110)));
        v116 = v_fround_rtz32x4(v_fmul32x4(v6, v115));
        v117 = v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
        v118 = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), v115), 4, 5, 2, 3), ((uint128_t)v117 << 64) | v117, 0, 1, 2, 4);
        local_f8 = v118;
        v119 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v120 = v_shuffle32x4(v_fadd32x4(v118, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v119, v119, 1, 3), v101)), local_f8, 0, 1, 2, 7);
        local_108 = v_shuffle32x4(v120, v120, 2, 2, 6, 6);
        v99 = v_shuffle32x4(v99, local_108, 0, 1, 6, 3);
    }
    local_118 = v_sub16x8(v99, v101);
    v121 = v_shuffle32x4(v_fsub32x4(v99, v101), local_118, 0, 1, 2, 7);
    v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v123 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v122, v122, 1, 3), v121);
    v124 = v_shuffle32x4(v102 ^ u128(0x8000000080000000, 0x8000000080000000), v102, 0, 1, 2, 7);
    v125 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
    v126 = v_fneg32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7));
    v127 = v_fmuladd32x4(v126, v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7), v125));
    v128 = v_fadd32x4(v127, v127);
    v129 = v_fadd32x4(v_fmuladd32x4(v103, v128, v123), v_fmuladd32x4(v126, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v125)));
    v130 = v_fround_rtz32x4(v_fmul32x4(v6, v129));
    v131 = v_truncsats32to16x4(v_ftosi_rtz32x4(v130));
    v132 = (uint32_t)v102;
    v133 = v_shuffle32x4(v_shuffle32x4(v129, v_fmuladd32x4(v130, u128(0xc2000000c2000000, 0xc2000000c2000000), v129), 4, 5, 2, 3), ((uint128_t)v131 << 64) | v131, 0, 1, 2, 4);
    v134 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    v135 = v_shuffle32x4(v134, v37, 0, 5, 2, 7);
    v136 = v_shuffle32x4(v134, v37, 4, 1, 2, 7);
    v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v133, v133, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6)), v_shuffle32x4(v136, v136, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle64x2(v37, v134, 1, 2), v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_shuffle32x4(v135, v135, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v37, v103))))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v137, v137, 1, 3), v133);
    *(uint64_u *)(a2 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a2 + 40) = 0x3f8000003f800000;
    return;
}
