#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_1451da110.h"

void sub_140cde840(void)
{
    uint32_t v1, v4, v6, v8, v9, v10, v14, v16;
    uint64_t v2, v5, v15, v17, v18, v19, v22, v23, v24;
    uint128_t v3, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192;
    struct s_140cde840_32 *v7;
    void *v11, *v12, *v21, *v102;
    struct s_140cde840_33 *v13;
    uint8_t v20;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[64];

    v1 = *(uint32_u *)&g_148405174;
    if (v1 == 0) {
        *(uint32_u *)&g_148405174 = 0;
        return;
    }
    local_1e8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_1d8 = u128(0x8000000080000000, 0x8000000080000000);
    local_1f8 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v2 = 0;
    v3 = u128(0x8000000080000000, 0x8000000080000000);
    v4 = v1;
    do {
        v5 = v2 << 3;
        v6 = *(uint32_u *)(g_148405178 + v5);
        if (v6 == 0x1ffff) goto continue_b18;
        v7 = *(ptr_u *)&g_14a9ec948;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b18;
        v10 = v9 & 0x7fe0000;
        if (v10 != (v6 & 0xfffe0000)) goto continue_b18;
        v11 = (void *)v7->f0x0_64;
        if (v11 == NULL) goto continue_b18;
        v12 = v11 + v8 * v7->f0x8_32;
        v13 = *(ptr_u *)(v12 + 32);
        if (v13 == NULL) goto continue_b18;
        v14 = *(uint32_u *)&g_148405578;
        if (v14 == 0) goto continue_b18;
        v15 = v13->f0x60_64;
        if (v15 == 0) goto continue_b18;
        v16 = v14 - 1;
        v18 = v16 & (uint32_t)v15;
        v17 = *(uint64_u *)&g_148405580;
        v19 = *(uint64_u *)(v17 + (v18 << 5));
        v20 = v19 != 0;
        if (v19 != 0 && v19 != v15) {
            v21 = (void *)(v17 + 32);
            do {
                v18 = (uint32_t)(((v18 << 5) + (uint64_t)v21 - v17) >> 5) & v16;
                v22 = v18 << 5;
                v23 = *(uint64_u *)(v17 + v22);
                v20 = v23 != 0;
            } while (v23 != 0 && v23 != v15);
        }
        if (v20 == 0) goto continue_b18;
        v24 = v18 << 5;
        sub_1451da110(*(uint64_u *)(v12 + 272), local_128, *(uint32_u *)(g_14840517c + v5));
        v25 = *(uint128_t *)&local_128[32];
        v26 = *(uint128_t *)&local_128[16];
        v27 = *(uint128_t *)local_128;
        v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = rsqrtps(v32);
        v35 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
        v36 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = rsqrtps(v33);
        v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v33);
        v42 = v_shuffle32x4(insert128(v_shuffle32x4(v41, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38), 0, 4, 1, 5), (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & (uint64_t)v_fmul32x4(v35, v32), 64, 64), v41, 0, 1, 2, 4);
        class_1462e68f0__vf70((struct class_1462e68f0 *)v12, local_148);
        v43 = v_fmul32x4(v35, v25);
        v44 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v45 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v46 = (uint32_t)v43;
        v47 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v44, v_shuffle32x4(v26, v26, 1, 2, 4, 7)));
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
        v53 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v45));
        v54 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
        v55 = rcpps(v54);
        v56 = (uint32_t)v53;
        v57 = v_fmuladd32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55));
        local_228 = v_shuffle32x4(v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v54), 0, 0, 1, 6, 3);
        v58 = v_fmuladd32x4(v_fneg32x4(v52), v52, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = rsqrtps(v58);
        v60 = local_1e8;
        v61 = v54 & v60;
        v62 = v_fcmp_ugt32x4(v_fadd32x4(v61, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v61));
        v63 = v_select32x4(v62, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58), v43, 1, 3), v_shuffle64x2(v43, v52, 1, 2), 2, 0, 6, 4), v_fmul32x4(v57, v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
        v64 = v_select32x4(v62, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v53, v52, 1, 3), v52, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v57));
        local_178 = v62;
        v65 = rcpps(v63);
        v66 = v63 ^ v3;
        local_188 = v63;
        v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v64);
        v68 = rcpps(v67);
        v69 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67 & v60);
        v70 = v_select32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)), v67);
        v71 = v_fmul32x4(v70, v70);
        v72 = v_fmul32x4(v71, v71);
        v73 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v69 & ((v3 & v67) | local_1f8), v70)));
        v74 = v_fadd32x4(v73, v_select32x4(v_fcmp_olt32x4(v64, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        local_1b8 = v73;
        local_1a8 = v74;
        v75 = v_select32x4(v_fcmp_olt32x4(0, v64), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
        v76 = v_select32x4(v_fcmp_oeq32x4(v63, v66), v75, v_select32x4(v_fcmp_olt32x4(v63, v66), v74, v73));
        local_198 = v75;
        v77 = local_228;
        local_228 = u128(0x100000001, 0x100000001);
        v78 = v_select32x4(v62, v76, v77);
        v79 = v_shuffle32x4(v76, v78, 0, 5, -1, -1);
        local_1c8 = v78;
        v80 = v_fmul32x4(v79, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v81 = v_ftosi_rtz32x4(v_fadd32x4(v80, (v3 & v80) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v82 = v_sitof32x4(v81);
        v83 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v82, v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v79));
        v84 = v_fmul32x4(v83, v83);
        v85 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v86 = v_fmuladd32x4(v_fmul32x4(v84, v83), v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v83);
        v87 = v81 & u128(0x100000001, 0x100000001);
        v88 = v_select32x4(v_eq32x4(v87, 0), v86, v85);
        v89 = v_select32x4(v_sub32x4(0, v87), v86, v85);
        v90 = v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v88, v3 ^ v88);
        v91 = v_select32x4(v_eq32x4(v_sub32x4(v81, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v89, v3 ^ v89);
        v92 = v3 ^ v90;
        v93 = v_shuffle32x4(v91, v90, 2, 6, 3, 7);
        v94 = v_shuffle32x4(v_shuffle32x4(v92, v91, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v95 = (uint32_t)v91;
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = (uint32_t)v90;
        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        v99 = v_fmul32x4(v93, v_shuffle32x4(v90, v91, 1, 1, 5, 4));
        v100 = v_fmul32x4(v93, v_shuffle32x4(v91, v92, 1, 1, 5, 4));
        v101 = v_fmuladd32x4(v_fneg32x4(v98), v94, v_fmul32x4(v96, v99));
        v102 = (void *)(v17 + v24);
        v103 = v_shuffle32x4(v101, (uint128_t)*(uint32_u *)(v102 + 28), -1, -1, 4, -1);
        v104 = v_fmuladd32x4(v94, v96, v_fmul32x4(v99, v98));
        v105 = v_fmul32x4(v42, v_fadd32x4(v103, *(uint128_u *)local_148));
        v106 = v_fmul32x4(v42, v_fadd32x4(v103, *(uint128_u *)&local_148[16]));
        v107 = (uint32_t)v105;
        v108 = v_shuffle32x4(v105, v105, 1, 1, 5, 5);
        v109 = v_shuffle32x4(v105, v105, 2, 2, 6, 6);
        v110 = v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v100);
        v111 = (uint32_t)v106;
        v112 = v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v100);
        v113 = v_shuffle32x4(v106, v106, 1, 1, 5, 5);
        v114 = v_shuffle32x4(v106, v106, 2, 2, 6, 6);
        v115 = v_fmuladd32x4(v108, v104, v110);
        v116 = v_fmuladd32x4(v113, v104, v110);
        v117 = v_fmuladd32x4(v104, v108, v112);
        v118 = v_fmuladd32x4(v113, v104, v112);
        v119 = v_fmuladd32x4(v109, v101, v115);
        v120 = v_fmuladd32x4(v109, v101, v116);
        v121 = v_fmuladd32x4(v114, v101, v115);
        v122 = v_fmuladd32x4(v114, v101, v116);
        v123 = v_fmuladd32x4(v109, v101, v117);
        v124 = v_fmuladd32x4(v101, v109, v118);
        v125 = v_fmuladd32x4(v114, v101, v117);
        v126 = v_fmuladd32x4(v114, v101, v118);
        v127 = v_shuffle32x4(v_shuffle64x2(v120, v120, 1, 2), v121, 0, 5, 2, 3);
        v128 = v_shuffle32x4(v_shuffle64x2(v124, v124, 1, 2), v125, 0, 5, 2, 3);
        v129 = v_shuffle32x4(v_shuffle32x4(insert128(v119, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v119), as_f32((uint32_t)v120)), f32_max_x86(as_f32((uint32_t)v121), as_f32((uint32_t)v122)))), 0, 32), local_218, 0, 1, 6, 7), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v119, v119, 1, 2, 6, 7), v_shuffle32x4(v123, v123, 1, 2, 6, 7)), v_fmax_x86_32x4(v_shuffle32x4(v127, v127, 1, 0, 6, 7), v_shuffle32x4(v128, v128, 1, 0, 6, 7))), 0, 3, 4, 5);
        v130 = v_shuffle32x4(insert128(v123, as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v123), as_f32((uint32_t)v124)), f32_min_x86(as_f32((uint32_t)v125), as_f32((uint32_t)v126)))), 0, 32), local_208, 0, 1, 6, 7);
        v131 = v_shuffle32x4(v129, v129, 0, 2, 7, 5);
        local_218 = v131;
        v132 = v_shuffle32x4(v_shuffle64x2(v125, v125, 1, 2), v124, 0, 5, 2, 3);
        v133 = v_shuffle32x4(v_shuffle64x2(v121, v121, 1, 2), v120, 0, 5, 2, 3);
        v134 = v_shuffle32x4(v130, v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v133, v133, 1, 0, 6, 7), v_shuffle32x4(v132, v132, 1, 0, 6, 7)), v_fmin_x86_32x4(v_shuffle32x4(v122, v122, 1, 2, 6, 7), v_shuffle32x4(v126, v126, 1, 2, 6, 7))), 0, 3, 4, 5);
        v135 = v_shuffle32x4(v134, v134, 0, 2, 7, 5);
        local_208 = v135;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v131, v135)) & 7) == 0), 0)) {
            v136 = v_shuffle32x4(0, local_1c8, 0, 1, 6, 3);
            v137 = v_fmul32x4(v136, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v138 = v_ftosi_rtz32x4(v_fadd32x4(v137, (v137 & v3) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v139 = v_sitof32x4(v138);
            v140 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v139, v_fmuladd32x4(v139, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v136));
            v141 = v_fmul32x4(v140, v140);
            v142 = v_fmuladd32x4(v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v141, v140), v140);
            v143 = v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v144 = v138 & local_228;
            v145 = local_208;
            v146 = v_select32x4(v_eq32x4(v144, 0), v142, v143);
            v147 = v_select32x4(v_sub32x4(0, v144), v142, v143);
            v148 = v_select32x4(v_eq32x4(v138 & u128(0x200000002, 0x200000002), 0), v146, v146 ^ v3);
            v149 = v_select32x4(v_eq32x4(v_sub32x4(v138, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v147, v147 ^ v3);
            v150 = v148 ^ v3;
            v151 = local_218;
            v152 = (uint32_t)v148;
            v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
            v154 = v_shuffle32x4(v149, v148, 2, 6, 3, 7);
            v155 = (uint32_t)v149;
            v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
            v157 = v_fmul32x4(v154, v_shuffle32x4(v148, v149, 1, 1, 5, 4));
            v158 = v_shuffle32x4(v_shuffle32x4(v150, v149, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v159 = *(uint128_t *)&local_128[48];
            v160 = v_fmul32x4(v154, v_shuffle32x4(v149, v150, 1, 1, 5, 4));
            v161 = v_fmuladd32x4(v158, v156, v_fmul32x4(v153, v157));
            v162 = v_fmuladd32x4(v_fneg32x4(v153), v158, v_fmul32x4(v157, v156));
            v163 = v_fmin_x86_32x4(v_fmax_x86_32x4(v119, v151), v145);
            v164 = v_fmin_x86_32x4(v_fmax_x86_32x4(v120, v151), v145);
            v165 = (uint32_t)v163;
            v166 = v_fmin_x86_32x4(v_fmax_x86_32x4(v123, v151), v145);
            v167 = (uint32_t)v164;
            v168 = v_fmin_x86_32x4(v_fmax_x86_32x4(v121, v151), v145);
            v169 = local_188;
            v170 = (uint32_t)v166;
            v171 = v_fmin_x86_32x4(v_fmax_x86_32x4(v126, v151), v145);
            v172 = (uint32_t)v168;
            v173 = (uint32_t)v171;
            v174 = v_fmuladd32x4(v162, v_shuffle32x4(v163, v163, 2, 2, 6, 6), v_fmuladd32x4(v161, v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_fmuladd32x4(v160, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v159)));
            v175 = v_fsub32x4(v_fmuladd32x4(v162, v_shuffle32x4(v166, v166, 2, 2, 6, 6), v_fmuladd32x4(v161, v_shuffle32x4(v166, v166, 1, 1, 5, 5), v_fmuladd32x4(v160, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v159))), v174);
            v176 = v_fsub32x4(v_fmuladd32x4(v162, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v161, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmuladd32x4(v160, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v159))), v174);
            v177 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
            v179 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
            v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
            v181 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
            v182 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
            v183 = rsqrtps(v182);
            v184 = rsqrtps(v181);
            v185 = v_fsub32x4(v_fmuladd32x4(v162, v_shuffle32x4(v164, v164, 2, 2, 6, 6), v_fmuladd32x4(v161, v_shuffle32x4(v164, v164, 1, 1, 5, 5), v_fmuladd32x4(v160, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v159))), v174);
            v186 = v_select32x4(v_fcmp_oeq32x4(0, v169), local_198, v_select32x4(v_fcmp_olt32x4(v169, 0), local_1a8, local_1b8)) & local_178;
            v187 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
            v190 = rsqrtps(v189);
            v191 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v181) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v181), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184), v181);
            v192 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            local_158 = v_fmul32x4(v_shuffle32x4(insert128(v_shuffle32x4(v191, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v189) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v189), 0, 4, 1, 5), (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v182) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183), v182), 64, 64), v191, 0, 1, 2, 4), *(uint128_u *)(v102 + 16));
            local_168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v192), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v192, v192), v_fadd32x4(v_fmuladd32x4(v162, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v161, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmuladd32x4(v160, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v159))), v174));
            sub_140cdf480(&local_168, &local_158, v_shuffle32x4(v186, v186, 2, 3, 4, 5));
        }
        v4 = *(uint32_u *)&g_148405174;
    continue_b18:
        v2 = v2 + 1;
        v3 = local_1d8;
    } while (v2 < v4);
    *(uint32_u *)&g_148405174 = 0;
    return;
}

void sub_140cdf480(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2;
    v256_t v3, v4;
    int32_t v5;
    uint64_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[80];

    local_78 = *(uint128_t *)a1;
    local_68 = *(uint128_t *)a2;
    sub_140cdf520(local_58, &local_78, &local_68, a3);
    v1 = *(uint128_t *)local_58;
    v2 = *(uint128_t *)&local_58[16];
    v3 = *(v256_u *)&local_58[32];
    v4 = *(v256_u *)&local_58[48];
    v5 = *(uint32_u *)&g_1483f5150;
    *(uint32_u *)&g_148018578 = *(uint32_u *)&g_148018578 + 1;
    *(uint32_u *)&g_1480185b0 = *(uint32_u *)&g_1480185b0 + 1;
    v6 = (int64_t)v5 * 80;
    *(uint32_u *)&g_1483f5150 = v5 + 1;
    *(uint128_t *)(g_1483f2950 + v6) = v1;
    *(uint128_t *)(g_1483f2960 + v6) = v2;
    *(v256_u *)(g_1483f2980 + v6) = v4;
    *(v256_u *)(g_1483f2970 + v6) = v3;
    return;
}

void *sub_140cdf520(void *a1, struct s_140cdf520_1 *a2, void *a3, float a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    void *v2, *v3;

    v1 = (uint128_t)as_u32(a4);
    v2 = a1 + 48;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = a1 + 32;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v4 = *(uint128_t *)a3;
    v5 = (uint128_t)as_u32(a4 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_fmuladd32x4(v18, 0x3f80000000000000, v_fmul32x4(v17, 0x3f800000));
    v20 = a2->f0x0_32;
    v21 = v_fmuladd32x4(v_fneg32x4(v18), 0x3f800000, v_fmul32x4(0x3f80000000000000, v17));
    v22 = a2->f0x4_32;
    v23 = a2->f0x8_32;
    v24 = v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v19, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v21, v19, 5, 1, -1, -1), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v21, 0, 4, -1, -1))))));
    *(uint128_t *)a1 = v_fmuladd32x4(v4, u128(0xbf000000bf000000, 0xbf000000bf000000), v24);
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000), v24);
    *(uint128_t *)v3 = v19;
    *(uint128_t *)v2 = v21;
    *(uint64_u *)(a1 + 64) = 0;
    *(uint64_u *)(a1 + 72) = 0x3f800000;
    return a1;
}
