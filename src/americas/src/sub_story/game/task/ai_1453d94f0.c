#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453d94f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/task/ai_1453da9b0.h"

void sub_1453d94f0(struct s_1453d94f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1453d94f0_32 *v1;
    void *v2, *v4, *v7, *v10, *v40, *v41, *v47, *v165;
    uint128_t v3, v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v51, v52, v53, v54, v55, v56,
        v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v145, v147, v148, v149, v151,
        v152, v153, v154, v155, v156, v158, v159, v160, v161, v162, v163, v164, v166, v167, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v190, v191, v192, v193, v194, v195, v197, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v228, v230, v231, v232, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262,
        v263, v264, v265, v266, v267, v268, v269, v271, v272, v273, v274, v275, v277, v280, v281, v282,
        v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298,
        v299, v300, v301;
    v256_t v38, v39, v42, v43, v304, v305, v306, v307;
    uint8_t v44, v46, v49, v141, v142, v225;
    float v45, v59, v91, v144, v146, v150, v157, v189, v227, v229, v233, v270;
    bool v48, v50, v143, v168, v226, v234, v250;
    uint32_t v196, v198, v199, v224, v276, v278, v279, v302;
    uint64_t v303;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[64];
    uint8_t local_1c8[96];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_1453d94f0_32 *)a5;
    v2 = a4 + 48;
    v3 = *(uint128_t *)v2;
    v4 = (void *)v1 + 48;
    v5 = *(uint128_t *)v4;
    local_218 = v_sub16x8(v5, v3);
    v6 = v_shuffle32x4(v_fsub32x4(v5, v3), local_218, 0, 1, 2, 7);
    v7 = a4 + 16;
    v8 = *(uint128_t *)v7;
    v9 = *(uint128_t *)a4;
    v10 = a4 + 32;
    v11 = *(uint128_t *)v10;
    v12 = v1->f0x18_32;
    v13 = v1->f0x28_32;
    v14 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
    v18 = v1->f0x0_32;
    v19 = v1->f0x4_32;
    v20 = v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v21 = v1->f0x8_32;
    v22 = v1->f0x10_32;
    v23 = v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    v24 = v1->f0x14_32;
    v25 = v1->f0x20_32;
    v26 = v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16)));
    v27 = v1->f0x24_32;
    *(uint128_t *)local_208 = v23;
    *(uint128_t *)&local_208[16] = v26;
    v28 = v_fmuladd32x4(v20, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16)));
    *(uint128_t *)&local_208[32] = v28;
    if (a1->f0x1f8_f32 >= 2.0f) {
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v6);
        v31 = v_shuffle32x4(v_fmul32x4(v11, v30), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v30, v8), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v30, v9), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v11, v8, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = rcpps(v36);
        *(uint128_t *)&local_208[48] = v_fcmp_une32x4(v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7)));
        sub_1453da9b0(local_1c8, local_208);
        v38 = *(v256_u *)&local_1c8[32];
        v39 = *(v256_u *)&local_1c8[64];
        *(v256_u *)a3 = *(v256_u *)local_1c8;
        v40 = a3 + 32;
        *(v256_u *)v40 = v38;
        v41 = a3 + 64;
        *(v256_u *)v41 = v39;
        v42 = *(v256_u *)a3;
        v43 = *(v256_u *)v40;
        *(v256_u *)(a2 + 64) = *(v256_u *)v41;
        *(v256_u *)(a2 + 32) = v43;
        *(v256_u *)a2 = v42;
        a1->f0x205_8 = a1->f0x205_8 & 0xef;
        a1->f0x148_64 = a1->f0x130_64;
        a1->f0x150_32 = a1->f0x138_32;
        a1->f0x15c_32 = 0;
        a1->f0x154_64 = 0;
    } else {
        v44 = a1->f0x206_8;
        v45 = as_f32(a6);
        v46 = a1->f0x207_8;
        v47 = (void *)a7;
        local_2b8 = v26;
        v48 = (v44 & 8) == 0;
        v49 = ((v46 & 4) >> 2) | v48;
        if ((v44 & 0xa) != 0) {
            local_288 = v23;
            v50 = v49 == 0;
            if (v50) {
                v51 = a1->f0x19c_32;
                v52 = *(uint128_t *)((void *)a1 + 416);
                *(uint128_t *)local_2a8 = v51;
                local_298 = u128(0x8000000080000000, 0x8000000080000000);
                v53 = v_shuffle32x4(insert128(v51, (uint64_t)v52, 64, 64), v52, 0, 2, 5, 7);
                local_2b8 = v53;
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rsqrtps(v56);
                v58 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v56, v_fmul32x4(v57, v57)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57);
                v59 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v56)) & as_u32(as_f32((uint32_t)v58) * as_f32((uint32_t)v56))) * as_f32(a6);
                v60 = (uint128_t)as_u32(v59 * 0.63661975f);
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                local_288 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v62 = v_ftosi_rtz32x4(v_fadd32x4((v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v61));
                v63 = v_sitof32x4(v62);
                v64 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v63, v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0)));
                v65 = v_fmul32x4(v64, v64);
                v66 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
                v67 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v68 = v62 & u128(0x100000001, 0x100000001);
                local_258 = u128(0x100000001, 0x100000001);
                v69 = v_select32x4(v_eq32x4(v68, 0), v66, v67);
                v70 = v_select32x4(v_sub32x4(0, v68), v66, v67);
                local_268 = u128(0x200000002, 0x200000002);
                v71 = local_298;
                v72 = v69 ^ v71;
                v73 = v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v72);
                v74 = v_select32x4(v_eq32x4(v_sub32x4(v62, v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ v71);
                v75 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v56), v_fmul32x4(v58, v_shuffle32x4(local_2b8, (uint128_t)*(uint32_u *)local_2a8, 0, 1, 2, 4)), 0x3f800000);
                v76 = v_fmul32x4(v75, v73);
                v77 = v_fmuladd32x4(v_fneg32x4(v75), v73, u128(0x8000000080000000, 0x8000000080000000));
                v78 = v_shuffle32x4(v76, v77, 0, 5, 2, 3);
                v79 = (uint32_t)v75;
                v80 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v74);
                *(uint128_t *)local_278 = v_fmuladd32x4(v80, v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v75), v_shuffle32x4(v_shuffle32x4(v78, v78, 0, 2, 5, 4), v74, 4, 1, 2, 3));
                v81 = local_268;
                v82 = *(uint128_u *)((void *)a1 + 392);
                local_2b8 = v_fmuladd32x4(v80, v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v75), v_shuffle32x4(v_shuffle32x4(v77, v76, 2, 2, 4, 4), v74, 0, 5, 2, 3));
                *(uint128_t *)local_2a8 = v_fmuladd32x4(v80, v_fmul32x4(v75, v_shuffle32x4(v75, v75, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v77, v76, 0, 0, 5, 4), v76, 2, 0, 6, 4), v74, 0, 1, 6, 3));
                v83 = a1->f0x184_32;
                v84 = v_shuffle32x4(insert128(v83, (uint64_t)v82, 64, 64), v82, 0, 2, 5, 7);
                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = rsqrtps(v87);
                v89 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88);
                v90 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v87), v_fmul32x4(v89, v_shuffle32x4(v84, v83, 0, 1, 2, 4)), 0x3f800000);
                v91 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v87)) & as_u32(as_f32((uint32_t)v89) * as_f32((uint32_t)v87))) * as_f32(a6);
                v92 = (uint128_t)as_u32(v91 * 0.63661975f);
                v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                v94 = v_ftosi_rtz32x4(v_fadd32x4((v93 & local_298) | local_288, v93));
                v95 = v_sitof32x4(v94);
                v96 = v_fmuladd32x4(v95, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v95, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0)));
                v97 = v_fmul32x4(v96, v96);
                v98 = v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v96);
                v99 = v94 & local_258;
                v100 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v101 = v_select32x4(v_sub32x4(0, v99), v98, v100);
                v102 = v_select32x4(v_eq32x4(v99, 0), v98, v100);
                v103 = local_298;
                v104 = v_select32x4(v_eq32x4(v81 & v94, 0), v102, v102 ^ v103);
                v105 = v_select32x4(v_eq32x4(v81 & v_sub32x4(v94, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v101, v101 ^ v103);
                v106 = v_fmul32x4(v90, v104);
                v107 = v_fmuladd32x4(v_fneg32x4(v90), v104, u128(0x8000000080000000, 0x8000000080000000));
                v108 = v_shuffle32x4(v106, v107, 0, 5, 2, 3);
                v109 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105);
                v110 = (uint32_t)v90;
                v111 = v_fmuladd32x4(v109, v_fmul32x4(v90, v_shuffle32x4(v110, v110, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v108, v108, 0, 2, 5, 4), v105, 4, 1, 2, 3));
                v112 = v_fmuladd32x4(v109, v_fmul32x4(v90, v_shuffle32x4(v90, v90, 1, 1, 5, 5)), v_shuffle32x4(v_shuffle32x4(v107, v106, 2, 2, 4, 4), v105, 0, 5, 2, 3));
                v113 = v_fmuladd32x4(v109, v_fmul32x4(v90, v_shuffle32x4(v90, v90, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v107, v106, 0, 0, 5, 4), v106, 2, 0, 6, 4), v105, 0, 1, 6, 3));
                v114 = (uint32_t)v111;
                v115 = *(uint128_t *)local_278;
                v116 = (uint32_t)v112;
                v117 = local_2b8;
                v118 = (uint32_t)v113;
                v119 = v_fmuladd32x4(v20, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v16, v_shuffle32x4(v114, v114, 0, 0, 0, 0))));
                v120 = v_fmuladd32x4(v20, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v16)));
                v121 = v_fmuladd32x4(v20, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmul32x4(v16, v_shuffle32x4(v111, v111, 2, 2, 6, 6))));
                v122 = v_shuffle32x4(v_fmul32x4(v115, v119), 0, 0, 1, 2, 7);
                v123 = v_shuffle32x4(v_fmul32x4(v117, v119), 0, 0, 1, 2, 7);
                v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                v126 = v_shuffle32x4(v_fmul32x4(v120, v115), 0, 0, 1, 2, 7);
                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                v128 = v_shuffle32x4(v_fmul32x4(v120, v117), 0, 0, 1, 2, 7);
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v130 = v_shuffle32x4(v_fmul32x4(v121, v115), 0, 0, 1, 2, 7);
                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                v132 = *(uint128_t *)local_2a8;
                v133 = v_shuffle32x4(v_fmul32x4(v121, v117), 0, 0, 1, 2, 7);
                v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                v135 = v_shuffle32x4(v_fmul32x4(v119, v132), 0, 0, 1, 2, 7);
                v136 = v_shuffle32x4(v_fmul32x4(v120, v132), 0, 0, 1, 2, 7);
                v137 = v_shuffle32x4(v_fmul32x4(v121, v132), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                v139 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                local_288 = v_fmuladd32x4(v11, v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)), v_fmuladd32x4(v8, v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)), v9)));
                v140 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                local_2b8 = v_fmuladd32x4(v11, v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)), v_fmuladd32x4(v8, v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)), v9)));
                local_228 = v3;
                v28 = v_fmuladd32x4(v11, v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)), v_fmuladd32x4(v8, v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)), v9)));
            }
            v141 = a1->f0x205_8;
            v142 = v141;
            *(uint32_u *)local_278 = *(uint32_u *)(g_14617b0c0 + ((uint64_t)v48 << 2));
            v143 = (v141 & 0x10) == 0;
            if (v143) {
                v144 = 1.0f;
            } else {
                v145 = expf(as_f32((uint32_t)((uint128_t)a6 ^ u128(0x8000000080000000, 0x8000000080000000))) / *(float_u *)local_278);
                if (v50) {
                    v144 = 1.0f;
                } else {
                    v144 = 1.0f - as_f32((uint32_t)v145);
                }
            }
            if ((v44 & 2) != 0) {
                a1->f0x206_8 = v44 & 0xfd;
                v144 = 0.0f;
            }
            v146 = a1->f0x174_f32;
            v147 = a1->f0x16c_64;
            v148 = v_shuffle32x4((uint128_t)as_u32(v144), (uint128_t)as_u32(v144), 0, 0, 0, 0);
            v149 = v_fmuladd32x4(v148, v_fsub32x4((uint128_t)a1->f0x178_64, v147), v147);
            v150 = f32_fma(v144, a1->f0x180_f32 - v146, v146);
            a1->f0x178_64 = v149;
            local_298 = v149;
            *(uint128_t *)local_2a8 = (uint128_t)as_u32(v150);
            a1->f0x180_f32 = v150;
            if (v50) {
                v151 = a1->f0x190_32;
                v152 = *(uint128_t *)v7;
                v153 = a1->f0x194_32;
                v154 = *(uint128_t *)v10;
                v155 = a1->f0x198_32;
                v156 = local_298;
                v157 = as_f32(a6);
                v158 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v154, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fmuladd32x4(v152, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), *(uint128_u *)a4))), v_fadd32x4(v_shuffle32x4(v152, v_shuffle32x4(v154, v152, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v_shuffle32x4(v156, v156, 0, 1, 2, 0), (uint128_t)*(uint32_u *)local_2a8, 0, 1, 4, 3)), v_shuffle32x4((uint128_t)as_u32(v157), (uint128_t)as_u32(v157), 0, 0, 0, 0));
                v159 = (uint128_t)as_u32(f32_max_x86(v157, 1e-6f));
                v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
                v161 = rcpps(v160);
                v162 = v_fmul32x4(v158, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v161, v160, u128(0xbf800000bf800000, 0xbf800000bf800000))), v161, v161));
            } else {
                v163 = *(uint128_t *)v2;
                v164 = *(uint128_t *)v4;
                v165 = (void *)a7;
                local_238 = v_sub16x8(v163, v164);
                v166 = v_shuffle32x4(v_fsub32x4(v163, v164), local_238, 0, 1, 2, 7);
                v167 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v166, v166, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v162 = *(uint128_t *)v165;
                v158 = v_fmuladd32x4(v_shuffle64x2(v167, v167, 1, 3), 0x4200000042000000, v166);
            }
            v168 = !(1.0f > v144);
            if (v168) {
                v169 = v162;
                v170 = v158;
            } else {
                v171 = *(uint128_u *)((void *)a1 + 440);
                v172 = a1->f0x1b4_32;
                v173 = v_shuffle32x4(v_shuffle32x4(insert128(v172, (uint64_t)v171, 64, 64), v171, 0, 2, 5, 7), v172, 0, 1, 2, 4);
                v169 = v_fmuladd32x4(v148, v_fsub32x4(v162, v173), v173);
                v174 = a6;
                v170 = v_fmuladd32x4(v_fsub32x4(v169, v162), v_shuffle32x4(v174, v174, 0, 0, 0, 0), v158);
            }
            a1->f0x1b4_64 = v169;
            a1->f0x1bc_32 = (uint32_t)(v169 >> 64);
            v175 = *(uint128_t *)v10;
            v176 = *(uint128_t *)v7;
            v177 = (uint128_t)as_u32(a1->f0x1ec_f32 - as_f32(a6));
            v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
            v179 = *(uint128_t *)a4;
            v180 = v_fmuladd32x4(v178, v169, v170);
            v181 = v_shuffle32x4(v176, 0, 0, 4, 1, 5);
            v182 = v_shuffle32x4(v179, v175, 0, 4, 1, 5);
            v183 = (uint32_t)v180;
            v184 = v_fadd32x4(v_shuffle32x4(v176, v_shuffle32x4(v175, v176, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v185 = rcpps(v184);
            v186 = v_fcmp_une32x4(v184, v184 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v179, v175, 2, 6, 3, 7), v_shuffle32x4(v176, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v182, v181, 2, 6, 3, 7), v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_shuffle32x4(v182, v181, 0, 4, 1, 5)))), v_fmuladd32x4(v_fmuladd32x4(v184, v185, u128(0xbf800000bf800000, 0xbf800000bf800000)), v185, v_fneg32x4(v185)));
            if (v141 > 63) {
                if (v143) {
                    if (!v50) {
                        v187 = a1->f0x130_32;
                        goto L_b54;
                    }
                } else {
                    v188 = expf(as_f32((uint32_t)((uint128_t)a6 ^ u128(0x8000000080000000, 0x8000000080000000))) / (f32_max_x86(a1->f0x1dc_f32, 1e-6f) * *(float_u *)local_278));
                    if (!v50) {
                        v189 = 1.0f - as_f32((uint32_t)v188);
                        v190 = *(uint128_u *)((void *)a1 + 308);
                        v191 = a1->f0x130_32;
                        v192 = v_shuffle32x4(v_shuffle32x4(insert128(v191, (uint64_t)v190, 64, 64), v190, 0, 2, 5, 7), v191, 0, 1, 2, 4);
                        if (!(1.0f > v189)) goto L_b48;
                        v193 = *(uint128_u *)((void *)a1 + 332);
                        v194 = a1->f0x148_32;
                        v195 = v_shuffle32x4(v_shuffle32x4(insert128(v194, (uint64_t)v193, 64, 64), v193, 0, 2, 5, 7), v194, 0, 1, 2, 4);
                        v192 = v_fmuladd32x4(v_fsub32x4(v192, v195), v_shuffle32x4((uint128_t)as_u32(v189), (uint128_t)as_u32(v189), 0, 0, 0, 0), v195);
                        goto L_b48;
                    }
                }
                v187 = local_298;
                v196 = *(uint128_t *)local_2a8;
                a1->f0x130_64 = v187;
                a1->f0x138_32 = v196;
            L_b54:
                v197 = *(uint128_u *)((void *)a1 + 308);
                v192 = v_shuffle32x4(v_shuffle32x4(insert128(v187, (uint64_t)v197, 64, 64), v197, 0, 2, 5, 7), v187, 0, 1, 2, 4);
            L_b48:
                v198 = a6;
                a1->f0x130_64 = v192;
                v199 = v_shuffle64x2(v192, v192, 1, 2);
                a1->f0x138_32 = v199;
                a1->f0x148_64 = v192;
                a1->f0x150_32 = v199;
                v200 = v_fsub32x4(v162, v192);
                v201 = v_shuffle32x4((uint128_t)v198, (uint128_t)v198, 0, 0, 0, 0);
                v202 = v_fmuladd32x4(v_fneg32x4(v201), v192, v158);
                if (!v168) {
                    v203 = *(uint128_u *)((void *)a1 + 344);
                    v204 = a1->f0x154_32;
                    v205 = v_shuffle32x4(v_shuffle32x4(insert128(v204, (uint64_t)v203, 64, 64), v203, 0, 2, 5, 7), v204, 0, 1, 2, 4);
                    v206 = v_fmuladd32x4(v_fsub32x4(v200, v205), v148, v205);
                    v202 = v_fmuladd32x4(v_fsub32x4(v206, v200), v201, v202);
                    v200 = v206;
                }
                a1->f0x154_64 = v200;
                a1->f0x15c_32 = (uint32_t)(v200 >> 64);
                v207 = v_fmuladd32x4(v200, v178, v202);
                v208 = *(uint128_t *)v7;
                v209 = *(uint128_t *)a4;
                v210 = *(uint128_t *)v10;
                v211 = v_shuffle32x4(v209, v210, 0, 4, 1, 5);
                v212 = v_shuffle32x4(v208, 0, 0, 4, 1, 5);
                v213 = (uint32_t)v207;
                v214 = v_fadd32x4(v_shuffle32x4(v208, v_shuffle32x4(v210, v208, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v215 = rcpps(v214);
                v216 = v_fcmp_une32x4(v214, v214 ^ u128(0x8000000080000000, 0x8000000080000000));
                v217 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v214, v215, u128(0xbf800000bf800000, 0xbf800000bf800000)), v215, v_fneg32x4(v215)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v209, v210, 2, 6, 3, 7), v_shuffle32x4(v208, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v211, v212, 2, 6, 3, 7), v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v211, v212, 0, 4, 1, 5), v_shuffle32x4(v213, v213, 0, 0, 0, 0)))));
                v23 = local_288;
                v218 = local_2b8;
                v219 = v186;
                v186 = v216 & v217;
            } else {
                v220 = (uint128_t)as_u32(f32_max_x86(as_f32(a6), 1e-6f));
                v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
                v222 = rcpps(v221);
                v223 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v222, v221, u128(0xbf800000bf800000, 0xbf800000bf800000))), v222, v222), v170);
                a1->f0x154_64 = v223;
                v224 = v_shuffle64x2(v223, v223, 1, 2);
                a1->f0x15c_32 = v224;
                if (v50) {
                    a1->f0x148_64 = local_298;
                    a1->f0x150_32 = *(uint128_t *)local_2a8;
                } else {
                    a1->f0x148_64 = v223;
                    a1->f0x150_32 = v224;
                }
                v23 = local_288;
                v218 = local_2b8;
                v219 = v186;
            }
        } else {
            v225 = a1->f0x205_8;
            v142 = v225;
            v226 = (v225 & 0x10) == 0;
            if (v226) {
                v227 = 1.0f;
            } else {
                v228 = expf(v45 * -6.060606f);
                if (v49 == 0) {
                    v227 = 1.0f;
                } else {
                    v227 = 1.0f - as_f32((uint32_t)v228);
                }
            }
            v229 = a1->f0x174_f32;
            v230 = a1->f0x16c_64;
            v231 = v_shuffle32x4((uint128_t)as_u32(v227), (uint128_t)as_u32(v227), 0, 0, 0, 0);
            v232 = v_fmuladd32x4(v231, v_fsub32x4((uint128_t)a1->f0x178_64, v230), v230);
            v233 = f32_fma(v227, a1->f0x180_f32 - v229, v229);
            a1->f0x178_64 = v232;
            local_298 = v232;
            *(uint128_t *)local_2a8 = (uint128_t)as_u32(v233);
            a1->f0x180_f32 = v233;
            v234 = v49 == 0;
            if (v234) {
                v235 = a1->f0x190_32;
                v236 = *(uint128_t *)v7;
                v237 = a1->f0x194_32;
                v238 = *(uint128_t *)v10;
                v239 = a1->f0x198_32;
                v240 = local_298;
                v241 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v238, v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_fmuladd32x4(v236, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), *(uint128_u *)a4))), v_fadd32x4(v_shuffle32x4(v236, v_shuffle32x4(v238, v236, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v_shuffle32x4(v240, v240, 0, 1, 2, 0), (uint128_t)*(uint32_u *)local_2a8, 0, 1, 4, 3)), v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0));
                v242 = (uint128_t)as_u32(f32_max_x86(v45, 1e-6f));
                v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
                v244 = rcpps(v243);
                v245 = v_fmul32x4(v241, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v244, v243, u128(0xbf800000bf800000, 0xbf800000bf800000))), v244, v244));
            } else {
                v246 = *(uint128_t *)v2;
                v247 = *(uint128_t *)v4;
                local_248 = v_sub16x8(v246, v247);
                v248 = v_shuffle32x4(v_fsub32x4(v246, v247), local_248, 0, 1, 2, 7);
                v249 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v248, v248, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v245 = *(uint128_t *)v47;
                v241 = v_fmuladd32x4(v_shuffle64x2(v249, v249, 1, 3), 0x4200000042000000, v248);
            }
            v250 = !(1.0f > v227);
            if (v250) {
                v251 = v245;
                v252 = v241;
            } else {
                v253 = *(uint128_u *)((void *)a1 + 440);
                v254 = a1->f0x1b4_32;
                v255 = v_shuffle32x4(v_shuffle32x4(insert128(v254, (uint64_t)v253, 64, 64), v253, 0, 2, 5, 7), v254, 0, 1, 2, 4);
                v251 = v_fmuladd32x4(v231, v_fsub32x4(v245, v255), v255);
                v252 = v_fmuladd32x4(v_fsub32x4(v251, v245), v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v241);
            }
            a1->f0x1b4_64 = v251;
            a1->f0x1bc_32 = (uint32_t)(v251 >> 64);
            v256 = *(uint128_t *)v7;
            v257 = *(uint128_t *)v10;
            v258 = v_shuffle32x4(v256, 0, 0, 4, 1, 5);
            v259 = (uint128_t)as_u32(a1->f0x1ec_f32 - v45);
            v260 = v_shuffle32x4(v259, v259, 0, 0, 0, 0);
            v261 = *(uint128_t *)a4;
            v262 = v_fmuladd32x4(v260, v251, v252);
            v263 = v_shuffle32x4(v261, v257, 0, 4, 1, 5);
            v264 = (uint32_t)v262;
            v265 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v256, v_shuffle32x4(v257, v256, 3, 0, 7, 4), 3, 3, 4, 6));
            v266 = rcpps(v265);
            v186 = v_fcmp_une32x4(v265, v265 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v261, v257, 2, 6, 3, 7), v_shuffle32x4(v256, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v262, v262, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v263, v258, 2, 6, 3, 7), v_shuffle32x4(v262, v262, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), v_shuffle32x4(v263, v258, 0, 4, 1, 5)))), v_fmuladd32x4(v_fmuladd32x4(v265, v266, u128(0xbf800000bf800000, 0xbf800000bf800000)), v266, v_fneg32x4(v266)));
            if (v225 > 63) {
                *(uint128_t *)local_278 = v186;
                if (v226) {
                    if (!v234) {
                        v267 = a1->f0x130_32;
                        goto L_b27;
                    }
                } else {
                    v268 = expf(as_f32(a6) / (f32_max_x86(a1->f0x1dc_f32, 1e-6f) * -0.165f));
                    if (!v234) {
                        v269 = a1->f0x130_32;
                        v218 = local_2b8;
                        v270 = 1.0f - as_f32((uint32_t)v268);
                        v271 = *(uint128_u *)((void *)a1 + 308);
                        v272 = v_shuffle32x4(v_shuffle32x4(insert128(v269, (uint64_t)v271, 64, 64), v271, 0, 2, 5, 7), v269, 0, 1, 2, 4);
                        if (!(1.0f > v270)) goto L_b19;
                        v273 = *(uint128_u *)((void *)a1 + 332);
                        v274 = a1->f0x148_32;
                        v275 = v_shuffle32x4(v_shuffle32x4(insert128(v274, (uint64_t)v273, 64, 64), v273, 0, 2, 5, 7), v274, 0, 1, 2, 4);
                        v272 = v_fmuladd32x4(v_fsub32x4(v272, v275), v_shuffle32x4((uint128_t)as_u32(v270), (uint128_t)as_u32(v270), 0, 0, 0, 0), v275);
                        goto L_b19;
                    }
                }
                v267 = local_298;
                v276 = *(uint128_t *)local_2a8;
                a1->f0x130_64 = v267;
                a1->f0x138_32 = v276;
            L_b27:
                v277 = *(uint128_u *)((void *)a1 + 308);
                v272 = v_shuffle32x4(v_shuffle32x4(insert128(v267, (uint64_t)v277, 64, 64), v277, 0, 2, 5, 7), v267, 0, 1, 2, 4);
                v218 = local_2b8;
            L_b19:
                v278 = a6;
                a1->f0x130_64 = v272;
                v279 = v_shuffle64x2(v272, v272, 1, 2);
                a1->f0x138_32 = v279;
                a1->f0x148_64 = v272;
                a1->f0x150_32 = v279;
                v280 = v_fsub32x4(v245, v272);
                v281 = v_shuffle32x4((uint128_t)v278, (uint128_t)v278, 0, 0, 0, 0);
                v282 = v_fmuladd32x4(v_fneg32x4(v281), v272, v241);
                if (!v250) {
                    v283 = *(uint128_u *)((void *)a1 + 344);
                    v284 = a1->f0x154_32;
                    v285 = v_shuffle32x4(v_shuffle32x4(insert128(v284, (uint64_t)v283, 64, 64), v283, 0, 2, 5, 7), v284, 0, 1, 2, 4);
                    v286 = v_fmuladd32x4(v_fsub32x4(v280, v285), v231, v285);
                    v282 = v_fmuladd32x4(v_fsub32x4(v286, v280), v281, v282);
                    v280 = v286;
                }
                a1->f0x154_64 = v280;
                a1->f0x15c_32 = (uint32_t)(v280 >> 64);
                v287 = v_fmuladd32x4(v280, v260, v282);
                v288 = *(uint128_t *)v7;
                v289 = *(uint128_t *)a4;
                v290 = *(uint128_t *)v10;
                v291 = v_shuffle32x4(v289, v290, 0, 4, 1, 5);
                v292 = v_shuffle32x4(v288, 0, 0, 4, 1, 5);
                v293 = (uint32_t)v287;
                v294 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v288, v_shuffle32x4(v290, v288, 3, 0, 7, 4), 3, 3, 4, 6));
                v295 = rcpps(v294);
                v296 = v_fcmp_une32x4(v294, v294 ^ u128(0x8000000080000000, 0x8000000080000000));
                v297 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v294, v295, u128(0xbf800000bf800000, 0xbf800000bf800000)), v295, v_fneg32x4(v295)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v289, v290, 2, 6, 3, 7), v_shuffle32x4(v288, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v287, v287, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v291, v292, 2, 6, 3, 7), v_shuffle32x4(v287, v287, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v291, v292, 0, 4, 1, 5), v_shuffle32x4(v293, v293, 0, 0, 0, 0)))));
                v219 = *(uint128_t *)local_278;
                v186 = v296 & v297;
            } else {
                v298 = (uint128_t)as_u32(f32_max_x86(v45, 1e-6f));
                v299 = v_shuffle32x4(v298, v298, 0, 0, 0, 0);
                v300 = rcpps(v299);
                v301 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v300, v299, u128(0xbf800000bf800000, 0xbf800000bf800000))), v300, v300), v252);
                a1->f0x154_64 = v301;
                v302 = v_shuffle64x2(v301, v301, 1, 2);
                a1->f0x15c_32 = v302;
                if (v234) {
                    a1->f0x148_64 = local_298;
                    a1->f0x150_32 = *(uint128_t *)local_2a8;
                } else {
                    a1->f0x148_64 = v301;
                    a1->f0x150_32 = v302;
                }
                v218 = local_2b8;
                v219 = v186;
            }
        }
        *(uint128_t *)local_128 = v23;
        *(uint128_t *)&local_128[16] = v218;
        *(uint128_t *)&local_128[32] = v28;
        *(uint128_t *)&local_128[48] = v186;
        v303 = local_298;
        *(uint128_t *)local_168 = v23;
        *(uint128_t *)&local_168[16] = v218;
        *(uint128_t *)&local_168[32] = v28;
        *(uint128_t *)&local_168[48] = v219;
        a1->f0x16c_32 = v303;
        a1->f0x170_32 = (uint32_t)(v303 >> 32);
        a1->f0x174_32 = *(uint128_t *)local_2a8;
        a1->f0x205_8 = v142 | 0x10;
        sub_1453da9b0(local_1c8, local_128);
        v304 = *(v256_u *)&local_1c8[32];
        v305 = *(v256_u *)&local_1c8[64];
        *(v256_u *)a3 = *(v256_u *)local_1c8;
        *(v256_u *)(a3 + 32) = v304;
        *(v256_u *)(a3 + 64) = v305;
        sub_1453da9b0(local_1c8, local_168);
        v306 = *(v256_u *)&local_1c8[32];
        v307 = *(v256_u *)&local_1c8[64];
        *(v256_u *)a2 = *(v256_u *)local_1c8;
        *(v256_u *)(a2 + 32) = v306;
        *(v256_u *)(a2 + 64) = v307;
    }
    return;
}
