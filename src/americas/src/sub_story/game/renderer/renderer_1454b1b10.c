#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b1b10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/script/script_140c9a1d0.h"
#include "americas/src/sub_story/game/script/script_140c9a390.h"
#include "americas/src/sub_story/game/script/script_140c9a3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454b2dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fac20.h"

void sub_1454b1b10(struct s_1454b1b10_0 *a1, float a2)
{
    uint32_t v1, v2, v12, v17;
    void *v3, *v5;
    uint64_t v4, v6, v7, v222, v223;
    v256_t v8;
    uint128_t v9, v10, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221;
    uint8_t v11, v47;
    float v13, v14, v15;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[128];
    uint128_t local_118;
    uint8_t local_108[48];

    if (!(a2 > 0.0f)) {
        return;
    }
    if ((a1->f0x484_8 & 0x10) != 0) {
        return;
    }
    v1 = a1->f0x38c_32;
    if (v1 == 0 || v1 == *(uint32_u *)&g_14abbef44) {
        return;
    }
    v2 = a1->f0x394_32;
    v3 = (void *)a1 + 80;
    v4 = sub_1453ed040(v2);
    sub_1454b2dd0(v3, (uint32_t)v4);
    v5 = (void *)a1 + 192;
    v6 = sub_1453ed040(a1->f0x394_32);
    sub_1454b2dd0(v5, (uint32_t)v6);
    v7 = sub_14036b6c0(v5);
    v8 = *(v256_u *)v7;
    *(v256_u *)&local_198[16] = *(v256_u *)(v7 + 16);
    *(v256_u *)local_198 = v8;
    v9 = *(uint128_t *)&local_198[16];
    v10 = *(uint128_t *)local_198;
    v11 = a1->f0x484_8;
    if ((int8_t)v11 > -1) {
        v12 = a1->f0x340_32;
    } else {
        v13 = a1->f0x378_f32;
        if (v13 > 0.0f) {
            v14 = a1->f0x37c_f32;
            a1->f0x37c_f32 = a2 + v14;
            v15 = 1.0f - f32_min_x86(v14 / v13, 1.0f);
        } else {
            v15 = 1.0f;
        }
        v16 = *(uint128_t *)((void *)a1 + 704);
        v17 = a1->f0x340_32;
        if ((v17 >> 19) & 1) {
            v16 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
        }
        v18 = (uint128_t)as_u32(a2 * v15);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_fmul32x4(v19, *(uint128_u *)((void *)a1 + 720));
        *(uint128_t *)&local_198[112] = v9;
        v21 = v_shuffle32x4(v_fmuladd32x4(v19, v16, v9), *(uint128_u *)&local_198[112], 0, 1, 2, 7);
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v21));
        v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        *(uint128_t *)&local_198[16] = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        v25 = v_fmul32x4(v20, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v26 = (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v27 = v_ftosi_rtz32x4(v_fadd32x4(v25, v26));
        v28 = v_sitof32x4(v27);
        v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v20, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
        v33 = v27 & u128(0x100000001, 0x100000001);
        v34 = v_select32x4(v_eq32x4(v33, 0), v32, v31);
        v35 = v_select32x4(v_sub32x4(0, v33), v32, v31);
        v36 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v37 = v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
        v38 = (uint32_t)v36;
        v39 = (uint32_t)v37;
        v40 = v_shuffle32x4(v36, v37, 2, 2, 6, 6);
        v41 = v_shuffle32x4(v37, v36, 2, 2, 6, 6);
        v42 = (uint32_t)v10;
        v43 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v37, 1, 1, 5, 5), v_shuffle32x4(v39, v39, 0, 0, 0, 0)), v_shuffle32x4(v40, v40, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v37, v36, 1, 1, 5, 5)), v_shuffle32x4(v41, v41, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v44 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
        v45 = v_shuffle32x4(v44, v43, 0, 5, 2, 7);
        v46 = v_shuffle32x4(v44, v43, 4, 1, 2, 7);
        *(uint128_t *)local_198 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_shuffle32x4(v46, v46, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle64x2(v43, v44, 1, 2), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 3, 2, 5, 4), v_fmul32x4(v43, v_shuffle32x4(v10, v10, 3, 3, 7, 7)))));
        v12 = v17;
    }
    v47 = v11 >> 7;
    if ((v12 >> 28) & 1) {
        sub_140c9a3c0(a1, local_108);
        v48 = *(uint128_t *)local_108;
        v49 = *(uint32_u *)&local_108[12];
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = *(uint128_t *)&local_108[32];
        v52 = *(uint128_t *)&local_108[16];
        v53 = v_fadd32x4(v48, v48);
        v54 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
        v55 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
        local_1b8 = v51;
        v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v58 = v_fmuladd32x4(v_fneg32x4(v50), v57, v_fmul32x4(v54, v53));
        v59 = v_fmuladd32x4(v55, v53, v_fmul32x4(v56, v50));
        v60 = v_fmuladd32x4(v_fneg32x4(v57), v55, v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v61 = v_fmul32x4(v51, v_shuffle32x4(v59, v_shuffle32x4(v58, v60, 0, 5, 2, 3), 4, 5, 2, 3));
        v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_140c9a390(a1, local_108);
        v63 = *(uint128_t *)local_108;
        local_1a8 = v61;
        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v65 = v_shuffle32x4(v_fmul32x4(v61, v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v62, v62, 1, 3), v_fneg32x4(v52)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v64, v64, 1, 3), v63))), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > 0.0f) {
            *(uint128_t *)&local_198[16] = v9;
            v47 = 1;
        }
        if ((int8_t)a1->f0x346_8 <= -1) {
            v67 = v_fmul32x4(v10, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v68 = v_shuffle32x4(v67, v67, 3, 3, 7, 7);
            v69 = v_fmul32x4(v67, v67);
            local_1c8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v70 = v_fmuladd32x4(v67, v68, v_fmul32x4(v_shuffle32x4(v67, v67, 1, 0, 4, 4), v_shuffle32x4(v67, v67, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v71 = (uint32_t)v67;
            v72 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v70, v70)));
            v73 = rsqrtps(v72);
            v74 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v70, v70, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v75 = v_shuffle32x4(0, v74, 4, 1, 2, 3);
            local_1d8 = v74;
            v76 = v_select32x4(v75, v68, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v69, v_shuffle32x4(v69, v69, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72), 0, 5, 2, 3));
            v77 = v_select32x4(v75, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v70);
            v78 = rcpps(v76);
            *(uint64_u *)&local_198[48] = 0x3fc90fdb3fc90fdb;
            *(uint64_u *)&local_198[56] = 0x3fc90fdb3fc90fdb;
            v79 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), v77);
            v80 = rcpps(v79);
            v81 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v82 = v_select32x4(v81, v_fmuladd32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000)), v80, v_fneg32x4(v80)), v79);
            v83 = v_fmul32x4(v82, v82);
            v84 = v_fmul32x4(v83, v83);
            v85 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v81 & ((v79 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v82)));
            v86 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
            v87 = v_fmul32x4(v_shuffle32x4(v60, v_shuffle32x4(v59, v58, 0, 5, 2, 3), 4, 5, 2, 3), local_1b8);
            local_1d8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v76, v86), v_select32x4(v_fcmp_olt32x4(0, v77), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v76, v86), v_fadd32x4(v85, v_select32x4(v_fcmp_olt32x4(v77, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v85)), v_select32x4(local_1d8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            sub_140cf5e60(a1, local_108);
            sub_1456fac20(a1, &local_118);
            v88 = local_1a8;
            v89 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = rsqrtps(v91);
            v93 = v_fmul32x4(v87, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
            v94 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
            v95 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
            v96 = v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v88, v88, 2, 0, 5, 7), v_fmul32x4(v94, v_shuffle32x4(v88, v88, 1, 2, 4, 7)));
            v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = rsqrtps(v99);
            v101 = v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100));
            v102 = v_shuffle32x4(v101, v101, 2, 2, 6, 6);
            local_1a8 = v102;
            v103 = v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7), v95));
            v104 = rcpps(v102);
            v105 = v_fmuladd32x4(v_fmuladd32x4(v102, v104, u128(0xbf800000bf800000, 0xbf800000bf800000)), v104, v_fneg32x4(v104));
            v106 = (uint32_t)v103;
            v107 = (uint32_t)v93;
            v108 = v_fmuladd32x4(v_fneg32x4(v101), v101, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v109 = rsqrtps(v108);
            v110 = local_1c8;
            v111 = v102 & v110;
            v112 = v_fcmp_ugt32x4(v_fadd32x4(v111, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v111));
            v113 = *(uint128_t *)&local_198[48];
            v114 = v_select32x4(v112, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v108) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108), v93, 1, 3), v_shuffle64x2(v93, v101, 1, 2), 2, 0, 6, 4), v_fmul32x4(v105, v_shuffle32x4(v107, v107, 0, 0, 0, 0)));
            local_1b8 = v112;
            v115 = rcpps(v114);
            v116 = v_select32x4(v112, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v103, v101, 1, 3), v101, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v105, v_shuffle32x4(v106, v106, 0, 0, 0, 0)));
            v117 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115), v116);
            v118 = rcpps(v117);
            v119 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v117 & v110);
            v120 = v_select32x4(v119, v_fmuladd32x4(v_fmuladd32x4(v117, v118, u128(0xbf800000bf800000, 0xbf800000bf800000)), v118, v_fneg32x4(v118)), v117);
            v121 = v_fmul32x4(v120, v120);
            v122 = v_fmul32x4(v121, v121);
            v123 = v_fmuladd32x4(v_fmul32x4(v120, v_fmul32x4(v122, v122)), v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v121, v120), v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v120, v119 & ((v117 & u128(0x8000000080000000, 0x8000000080000000)) | v113))));
            v124 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_198[96] = v_select32x4(v_fcmp_oeq32x4(v124, v114), v_select32x4(v_fcmp_olt32x4(0, v116), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v114, v124), v_fadd32x4(v123, v_select32x4(v_fcmp_olt32x4(v116, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v123));
            v125 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_108);
            v126 = v_fmul32x4(v125, v125);
            v127 = v_shuffle32x4(v125, v125, 3, 3, 7, 7);
            *(uint64_u *)&local_198[64] = 0x8000000000000000;
            *(uint64_u *)&local_198[72] = 0x8000000000000000;
            v128 = v_fmuladd32x4(v125, v127, v_fmul32x4(v_shuffle32x4(v125, v125, 1, 0, 4, 4), v_shuffle32x4(v125, v125, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v129 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v128, v128)));
            v130 = rsqrtps(v129);
            v131 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v128, v128, 1, 1, 5, 5) & v110);
            v132 = v_shuffle32x4(0, v131, 4, 1, 2, 3);
            *(uint128_t *)&local_198[80] = v131;
            v133 = v_select32x4(v132, v127, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), v126)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v129) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v129), 0, 5, 2, 3));
            v134 = (uint32_t)v125;
            v135 = v_select32x4(v132, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v128);
            v136 = rcpps(v133);
            v137 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v136, u128(0xbf800000bf800000, 0xbf800000bf800000))), v136, v136), v135);
            v138 = rcpps(v137);
            v139 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v137 & v110);
            v140 = v_select32x4(v139, v_fmuladd32x4(v_fmuladd32x4(v137, v138, u128(0xbf800000bf800000, 0xbf800000bf800000)), v138, v_fneg32x4(v138)), v137);
            v141 = v_fmul32x4(v140, v140);
            v142 = v_fmul32x4(v141, v141);
            v143 = v_fmuladd32x4(v_fmul32x4(v140, v_fmul32x4(v142, v142)), v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v141, v140), v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v139 & ((v137 & u128(0x8000000080000000, 0x8000000080000000)) | v113), v140)));
            v144 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
            v145 = *(uint128_t *)&local_198[64];
            v146 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_118);
            v147 = v_fmul32x4(v146, v146);
            v148 = v_shuffle32x4(v146, v146, 3, 3, 7, 7);
            v149 = v_fmuladd32x4(v146, v148, v145 ^ v_fmul32x4(v_shuffle32x4(v146, v146, 1, 0, 4, 4), v_shuffle32x4(v146, v146, 2, 2, 5, 5)));
            v150 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v149, v149)));
            v151 = rsqrtps(v150);
            v152 = local_1c8;
            v153 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v149, v149, 1, 1, 5, 5) & v152);
            v154 = v_shuffle32x4(0, v153, 4, 1, 2, 3);
            v155 = v_select32x4(v154, v148, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v147, v_shuffle32x4(v147, v147, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v150) & v_fmul32x4(v150, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v150, v_fmul32x4(v151, v151)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151)), 0, 5, 2, 3));
            v156 = (uint32_t)v146;
            v157 = v_select32x4(v154, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v149);
            v158 = rcpps(v155);
            v159 = v_fmul32x4(v157, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v155, v158, u128(0xbf800000bf800000, 0xbf800000bf800000))), v158, v158));
            v160 = rcpps(v159);
            v161 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v159 & v152);
            v162 = v_select32x4(v161, v_fmuladd32x4(v_fmuladd32x4(v159, v160, u128(0xbf800000bf800000, 0xbf800000bf800000)), v160, v_fneg32x4(v160)), v159);
            v163 = v_fmul32x4(v162, v162);
            v164 = v_fmul32x4(v163, v163);
            v165 = v_fmuladd32x4(v_fmul32x4(v162, v_fmul32x4(v164, v164)), v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v162, v163), v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v162, v161 & ((v159 & u128(0x8000000080000000, 0x8000000080000000)) | v113))));
            v166 = v155 ^ u128(0x8000000080000000, 0x8000000080000000);
            v167 = *(uint128_t *)&local_198[96];
            v168 = v_shuffle32x4(v_select32x4(local_1b8, v167, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), local_1a8)), v167, 4, 1, 2, 3);
            v169 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v153, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), v_select32x4(v_fcmp_oeq32x4(v155, v166), v_select32x4(v_fcmp_olt32x4(0, v157), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v155, v166), v_fadd32x4(v165, v_select32x4(v_fcmp_olt32x4(v157, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v165)), v168);
            v170 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_198);
            v171 = v_fmuladd32x4(v_fneg32x4(v_select32x4(*(uint128_t *)&local_198[80], 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), v_select32x4(v_fcmp_oeq32x4(v144, v133), v_select32x4(v_fcmp_olt32x4(0, v135), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v133, v144), v_fadd32x4(v143, v_select32x4(v_fcmp_olt32x4(v135, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v143)), v168);
            v172 = v_fmul32x4(v170, v170);
            v173 = v_shuffle32x4(v170, v170, 3, 3, 7, 7);
            v174 = v_fmuladd32x4(v170, v173, v145 ^ v_fmul32x4(v_shuffle32x4(v170, v170, 1, 0, 4, 4), v_shuffle32x4(v170, v170, 2, 2, 5, 5)));
            v175 = (uint32_t)v170;
            v176 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v174, v174)));
            v177 = rsqrtps(v176);
            v178 = local_1c8;
            v179 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v178 & v_shuffle32x4(v174, v174, 1, 1, 5, 5));
            v180 = v_shuffle32x4(0, v179, 4, 1, 2, 3);
            v181 = v_select32x4(v180, v173, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v172, v_shuffle32x4(v172, v172, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v176) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v176), 0, 5, 2, 3));
            v182 = v_select32x4(v180, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v174);
            v183 = rcpps(v181);
            v184 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v181, v183, u128(0xbf800000bf800000, 0xbf800000bf800000))), v183, v183), v182);
            v185 = rcpps(v184);
            v186 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v178 & v184);
            v187 = v_select32x4(v186, v_fmuladd32x4(v_fmuladd32x4(v184, v185, u128(0xbf800000bf800000, 0xbf800000bf800000)), v185, v_fneg32x4(v185)), v184);
            v188 = v_fmul32x4(v187, v187);
            v189 = v_fmul32x4(v188, v188);
            v190 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v189, v189), v187), v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v188, v187), v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v186 & ((v184 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_198[48]), v187)));
            v191 = v181 ^ u128(0x8000000080000000, 0x8000000080000000);
            v192 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v191, v181), v_select32x4(v_fcmp_olt32x4(0, v182), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v181, v191), v_fadd32x4(v190, v_select32x4(v_fcmp_olt32x4(v182, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v190)), v_select32x4(v179, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v193 = v_shuffle32x4(v171, v169, 0, 4, -1, -1);
            v194 = v_select32x4(v_fcmp_olt32x4(v193, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v193, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v195 = local_1d8;
            if (0.0f > as_f32((uint32_t)v194) * as_f32((uint32_t)v_shuffle32x4(v194, v194, 1, 1, 3, 3))) {
                v196 = v195;
            } else {
                v196 = v192;
            }
            v197 = v_shuffle32x4(v192, v196, 4, 1, 2, 3);
            v198 = v_shuffle32x4(v169, v171, 5, 1, -1, -1);
            v199 = v_select32x4(v_fcmp_olt32x4(v198, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v198, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (0.0f > as_f32((uint32_t)v_shuffle32x4(v199, v199, 1, 1, 3, 3)) * as_f32((uint32_t)v199)) {
                v200 = v195;
            } else {
                v200 = v197;
            }
            v201 = v_shuffle32x4(v197, v200, 0, 5, 2, 3);
            v202 = v_shuffle32x4(v_shuffle64x2(v171, v171, 1, 2), v169, 0, 6, -1, -1);
            v203 = v_select32x4(v_fcmp_olt32x4(v202, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v202, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (!(0.0f > as_f32((uint32_t)v203) * as_f32((uint32_t)v_shuffle32x4(v203, v203, 1, 1, 3, 3)))) {
                v195 = v201;
            }
            v204 = v_shuffle32x4(v201, v195, 0, 1, 6, 3);
            v205 = v_fmul32x4(v204, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v206 = (v205 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v207 = v_ftosi_rtz32x4(v_fadd32x4(v205, v206));
            v208 = v_sitof32x4(v207);
            v209 = v_fmuladd32x4(v208, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v208, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v204, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v210 = v_fmul32x4(v209, v209);
            v211 = v_fmuladd32x4(v210, v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v212 = v_fmuladd32x4(v_fmul32x4(v210, v209), v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v209);
            v213 = v207 & u128(0x100000001, 0x100000001);
            v214 = v_select32x4(v_eq32x4(v213, 0), v212, v211);
            v215 = v_select32x4(v_sub32x4(0, v213), v212, v211);
            v216 = v_select32x4(v_eq32x4(v207 & u128(0x200000002, 0x200000002), 0), v214, v214 ^ u128(0x8000000080000000, 0x8000000080000000));
            v217 = v_select32x4(v_eq32x4(v_sub32x4(v207, v_eq32x4(v206, v206)) & u128(0x200000002, 0x200000002), 0), v215, v215 ^ u128(0x8000000080000000, 0x8000000080000000));
            v218 = (uint32_t)v216;
            v219 = (uint32_t)v217;
            v220 = v_shuffle32x4(v216, v217, 2, 2, 6, 6);
            v221 = v_shuffle32x4(v217, v216, 2, 2, 6, 6);
            *(uint128_t *)local_198 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v216, v217, 1, 1, 5, 5), v_shuffle32x4(v219, v219, 0, 0, 0, 0)), v_shuffle32x4(v220, v220, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_shuffle32x4(v217, v216, 1, 1, 5, 5)), v_shuffle32x4(v221, v221, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            goto L_b13;
        }
    }
    if (v47 == 0) {
        return;
    }
L_b13:
    v222 = sub_1453ed040(a1->f0x394_32);
    sub_140c9a1d0(v5, local_198, (uint8_t)v222);
    v223 = sub_1453ed040(a1->f0x394_32);
    sub_1454b2dd0(v5, (uint32_t)v223);
    return;
}
