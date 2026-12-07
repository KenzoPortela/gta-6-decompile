#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439b9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_14094cf50.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d040.h"
#include "americas/src/sub_story/game/camera/camera_140b286e0.h"
#include "americas/src/sub_story/game/peds/peds_1414b37c0.h"
#include "americas/src/sub_story/game/task/ai_14201e670.h"
#include "americas/src/sub_story/game/audio/audio_1420ccfc0.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/task/ai_145d0e3b0.h"
#include "americas/src/sub_story/game/audio/audio_145f0b180.h"

int8_t sub_14439b9d0(void *a1, void *a2, void *a3, struct s_14439b9d0_3 *a4)
{
    uint64_t v1, v218, v225, v226, v227, v228, v231, v238, v239, v244, v248, v255, v258, v260, v263, v264,
        v266;
    void *v2, *v4, *v14, *v16, *v18, *v60, *v222, *v223, *v232, *v233, *v316;
    uint32_t v3, v217, v219, v221, v230, v235, v236, v237, v240, v245, v247, v249, v251, v253, v254, v256,
        v257, v259, v261, v265, v268, v317, v318;
    struct s_14439b9d0_32 *v5;
    struct s_14439b9d0_33 *v6;
    struct s_14439b9d0_34 *v7;
    uint128_t v8, v9, v10, v11, v12, v15, v17, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v216, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306,
        v307, v308, v309, v310, v311, v312, v313;
    struct s_14439b9d0_35 *v13;
    uint8_t v20, v128;
    struct s_14439b9d0_36 *v126;
    struct s_14439b9d0_39 *v214;
    struct class_1465ed910 *v215;
    struct s_14439b9d0_40 *v220;
    struct s_14439b9d0_37 *v224;
    bool v229, v241, v246, v262;
    struct s_14439b9d0_41 *v234;
    int32_t v242, v243;
    struct s_14439b9d0_42 *v250;
    struct s_14439b9d0_44 *v252;
    struct s_14439b9d0_45 *v267;
    float v314;
    struct s_14439b9d0_43 *v315;
    uint128_t local_2c8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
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
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    local_2a0 = (uint64_t)a1;
    v1 = (uint64_t)a1 | (uint64_t)a2;
    if (v1 == 0) {
        return 0;
    }
    if (a4->f0x4_32 == 0) {
        return 1;
    }
    v2 = ((char *)((void *)a4)) + 8;
    local_2b0 = (uint64_t)a3;
    local_2a8 = (uint64_t)a2;
    local_268 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_258 = u128(0x8000000080000000, 0x8000000080000000);
    local_1e8 = u128(0x100000001, 0x100000001);
    local_1f8 = u128(0x200000002, 0x200000002);
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 3);
        v5 = ((struct s_1420ccfc0_0 *)(*(ptr_u *)v4));
        v6 = (struct s_14439b9d0_33 *)v5->f0x8_64;
        if (v6 == NULL) goto continue_b53;
        if (v6->f0x20_32 != 4) goto continue_b53;
        if (v6->f0x1e_16 != 0) {
            v7 = (struct s_14439b9d0_34 *)v5->f0x0_64;
            local_168 = *(uint128_t *)v7;
            v8 = *(uint128_t *)(((char *)((void *)v7)) + 16);
            v9 = local_258;
            v10 = v_fmul32x4(u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60), v8);
            v11 = v_ftosi_rtz32x4(v_fadd32x4(v10, (v10 & v9) | local_268));
            v12 = local_1e8;
            v13 = (struct s_14439b9d0_35 *)v7->f0x38_64;
            v14 = ((char *)(a3)) + 16;
            v15 = *(uint128_t *)v14;
            v16 = ((char *)(a3)) + 32;
            v17 = *(uint128_t *)v16;
            v18 = (void *)v6->f0x0_64;
            v19 = v_sitof32x4(v11);
            v20 = v13->f0x30_8;
            local_208 = v17;
            local_218 = v15;
            v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v19, v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
            v22 = v_fmul32x4(v21, v21);
            v23 = local_1f8;
            v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
            v25 = v12 & v11;
            v26 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
            v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
            v29 = v_select32x4(v_eq32x4(v23 & v11, 0), v27, v27 ^ v9);
            v30 = v_select32x4(v_eq32x4(v23 & v_sub32x4(v11, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v28, v28 ^ v9);
            v31 = (uint32_t)v29;
            v32 = (uint32_t)v30;
            v33 = v_shuffle32x4(v29, v30, 2, 2, 6, 6);
            v34 = v_shuffle32x4(v30, v29, 2, 2, 6, 6);
            v35 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v30, 1, 1, 5, 5), v_shuffle32x4(v32, v32, 0, 0, 0, 0)), v_shuffle32x4(v33, v33, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v30, v29, 1, 1, 5, 5)), v_shuffle32x4(v34, v34, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v36 = v_fadd32x4(v35, v35);
            v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
            v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
            v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
            v40 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
            v42 = *(uint128_t *)a3;
            v43 = v_fmuladd32x4(v39, v36, v_fmul32x4(v40, v37));
            v44 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v38, v36));
            v45 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            local_1a8 = v42;
            v46 = (uint32_t)v45;
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = v_shuffle32x4(v45, v45, 1, 1, 5, 5);
            v49 = v_shuffle32x4(v44, v_shuffle32x4(v45, v43, 0, 5, 2, 3), 4, 5, 2, 3);
            local_138 = v47;
            local_148 = v48;
            local_2c8 = v_shuffle32x4(v43, v_shuffle32x4(v44, v45, 0, 5, 2, 3), 4, 5, 2, 3);
            v50 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
            local_298 = v49;
            local_288 = v_shuffle32x4(v45, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
            v51 = *(uint128_t *)(((char *)((void *)v13)) + 16);
            local_158 = v50;
            local_1b8 = v51;
            v52 = (uint32_t)v44;
            v53 = v7->f0x0_32;
            v54 = v_fmuladd32x4(v17, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v42, v47)));
            v55 = (uint32_t)v43;
            v56 = v7->f0x4_32;
            v57 = v_fmuladd32x4(v17, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v48, v15, v_fmul32x4(v42, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
            local_178 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v58 = v_fmuladd32x4(v50, v17, v_fmuladd32x4(v15, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v42, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
            v59 = v7->f0x8_32;
            local_188 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            local_198 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            local_1c8 = *(uint128_t *)v18;
            v60 = ((char *)(a3)) + 48;
            v61 = *(uint128_t *)v60;
            local_1d8 = v61;
            if (v20 != 1) {
                local_278 = v61;
                v62 = local_288;
            } else {
                v63 = *(uint128_t *)(((char *)((void *)v13)) + 32);
                v64 = v_fmul32x4(v63, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
                v65 = v_ftosi_rtz32x4(v_fadd32x4(v64, (v64 & v9) | local_268));
                v66 = v_sitof32x4(v65);
                v67 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v66, v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v63, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                v68 = v_fmul32x4(v67, v67);
                v69 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v70 = v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
                v71 = v12 & v65;
                v72 = v_select32x4(v_eq32x4(v71, 0), v70, v69);
                v73 = v_select32x4(v_sub32x4(0, v71), v70, v69);
                v74 = v_select32x4(v_eq32x4(v23 & v65, 0), v72, v9 ^ v72);
                v75 = v_select32x4(v_eq32x4(v23 & v_sub32x4(v65, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v73, v9 ^ v73);
                v76 = (uint32_t)v74;
                v77 = (uint32_t)v75;
                v78 = v_shuffle32x4(v74, v75, 2, 2, 6, 6);
                v79 = v_shuffle32x4(v75, v74, 2, 2, 6, 6);
                v80 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v74, v75, 1, 1, 5, 5), v_shuffle32x4(v77, v77, 0, 0, 0, 0)), v_shuffle32x4(v78, v78, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v75, v74, 1, 1, 5, 5)), v_shuffle32x4(v79, v79, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v81 = v_fadd32x4(v80, v80);
                v82 = v_shuffle32x4(v80, v80, 3, 3, 7, 7);
                v83 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
                v84 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
                v85 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                v86 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
                v87 = v_fmuladd32x4(v_fneg32x4(v82), v86, v_fmul32x4(v83, v81));
                v88 = v_fmuladd32x4(v_fneg32x4(v86), v84, v_fneg32x4(v_fmuladd32x4(v83, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v89 = (uint32_t)v_fmuladd32x4(v84, v81, v_fmul32x4(v85, v82));
                v62 = local_288;
                v90 = v_fmuladd32x4(v62, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), local_2c8, v_fmul32x4(v49, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
                v91 = (uint32_t)v90;
                v92 = *(uint128_t *)(((char *)(v18)) + 48);
                v93 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), local_208, v_fmuladd32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), local_218, v_fmul32x4(v42, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
                v94 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7)), v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_shuffle32x4(v93, v93, 1, 2, 4, 7)));
                v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                v97 = v_shuffle32x4(v_fmul32x4(v92, v93), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v100 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v101 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
                v102 = rsqrtps(v101);
                v103 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v104 = v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v105 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104);
                v106 = v_fmul32x4(v103, v103);
                v107 = v_fmuladd32x4(v_fmul32x4(v106, v106), v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v108 = rsqrtps(v105);
                v109 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v105);
                v110 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                local_128 = v_fcmp_olt32x4(0, v112) & v_fmul32x4(rsqrtps(v112), v94);
                sub_145058cd0(((struct s_140822e30_0 *)(local_118)), ((struct s_14001b8c0_0 *)(&local_128)), v_select32x4(v103, v_fmuladd32x4(v_fneg32x4(v107), v109, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v109, v107)));
                v113 = *(uint128_t *)local_118;
                v114 = *(uint128_t *)&local_118[16];
                v115 = (uint32_t)v54;
                v116 = *(uint128_t *)&local_118[32];
                v117 = (uint32_t)v57;
                v118 = (uint32_t)v58;
                v17 = *(uint128_t *)v16;
                v15 = *(uint128_t *)v14;
                v42 = *(uint128_t *)a3;
                local_278 = *(uint128_t *)v60;
                v57 = v_fmuladd32x4(v116, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v113, v_shuffle32x4(v117, v117, 0, 0, 0, 0))));
                v58 = v_fmuladd32x4(v116, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v113, v_shuffle32x4(v118, v118, 0, 0, 0, 0))));
                v54 = v_fmuladd32x4(v116, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v113, v_shuffle32x4(v115, v115, 0, 0, 0, 0))));
            }
            v119 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
            v120 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
            v121 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
            v122 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v123 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
            v124 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
            v125 = local_2c8;
            v126 = (struct s_14439b9d0_36 *)local_2a8;
            v127 = v_fmuladd32x4(v_fneg32x4(v122), v121, v_fmul32x4(v120, v119));
            v128 = *(uint8_t *)(v7->f0x38_64 + 48);
            v129 = v_fmuladd32x4(v_fneg32x4(v119), v124, v_fmul32x4(v123, v121));
            v130 = v_fmuladd32x4(v_fneg32x4(v123), v120, v_fmul32x4(v124, v122));
            v131 = v_shuffle32x4(v_fmul32x4(v127, v17), 0, 0, 1, 2, 7);
            v132 = v_shuffle32x4(v129, 0, 0, 4, 1, 5);
            v133 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = rcpps(v134);
            v136 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v135, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135);
            v137 = v_shuffle32x4(v130, v127, 0, 4, 1, 5);
            local_248 = v_fmul32x4(v136, v_shuffle32x4(v137, v132, 0, 4, 1, 5));
            local_238 = v_fmul32x4(v136, v_shuffle32x4(v137, v132, 2, 6, 3, 7));
            local_228 = v_fmul32x4(v136, v_shuffle32x4(v_shuffle32x4(v130, v127, 2, 6, 3, 7), v_shuffle32x4(v129, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            if (v128 != 1) {
                v138 = 0;
            } else {
                v139 = local_298;
                v140 = local_138;
                v141 = v_shuffle32x4(v_shuffle32x4(v125, v62, 4, 5, 2, 3), v139, 2, 0, 5, 4);
                v142 = local_148;
                v143 = v_shuffle32x4(v62, v_shuffle32x4(v139, v125, 0, 5, 2, 3), 4, 5, 2, 3);
                v144 = v_shuffle32x4(v_shuffle32x4(v139, v125, 4, 5, 2, 3), v62, 0, 5, 2, 3);
                v145 = v_shuffle32x4(v144, v144, 1, 2, 4, 4);
                v146 = v_fadd32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 6), v_shuffle32x4(v143, v143, 1, 2, 4, 5));
                v147 = v_fadd32x4(v141, v145);
                v148 = v_fsub32x4(v141, v145);
                v149 = v_fadd32x4(v146, v_shuffle32x4(v143, v143, 0, 1, 6, 4));
                v150 = v_shuffle32x4(v147, v148, 0, 5, 2, 3);
                v151 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v143, v146), v149, 0, 1, 2, 7));
                v152 = (uint32_t)v_fcmp_olt32x4(0, v149);
                v153 = rsqrtps(v151);
                v154 = v_shuffle32x4(v147, v148, 4, 1, 2, 3);
                v155 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153));
                v156 = (uint32_t)v155;
                v157 = local_158;
                v158 = local_248;
                v159 = local_238;
                v160 = v_select32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v155, v155, 3, 3, 7, 7), v_shuffle32x4(v148, v151, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v140, v157) & v_fcmp_olt32x4(v142, v157), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v147, v148, 1, 0, 6, 6), v151, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v140, v142), v_fmul32x4(v_shuffle32x4(v155, v155, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v150, v150, 1, 2), v151, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v154, v154, 0, 2, 5, 4), v151, 4, 1, 2, 3)))));
                v161 = (uint32_t)v58;
                v162 = local_228;
                v163 = v_fmuladd32x4(v162, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v158, v_shuffle32x4(v161, v161, 0, 0, 0, 0))));
                v164 = (uint32_t)v57;
                v165 = (uint32_t)v54;
                v166 = v_fmuladd32x4(v162, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v158, v_shuffle32x4(v164, v164, 0, 0, 0, 0))));
                v167 = v_fmuladd32x4(v162, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v159, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v158, v_shuffle32x4(v165, v165, 0, 0, 0, 0))));
                v168 = v_shuffle32x4(v163, v_shuffle32x4(v167, v166, 0, 5, 2, 3), 4, 5, 2, 3);
                v169 = v_shuffle32x4(v_shuffle32x4(v167, v166, 4, 5, 2, 3), v163, 0, 5, 2, 3);
                v170 = v_shuffle32x4(v169, v169, 1, 2, 4, 4);
                v171 = v_fadd32x4(v_shuffle32x4(v168, v168, 2, 0, 5, 6), v_shuffle32x4(v168, v168, 1, 2, 4, 5));
                v172 = v_fadd32x4(v171, v_shuffle32x4(v168, v168, 0, 1, 6, 4));
                v173 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v168, v171), v172, 0, 1, 2, 7));
                v174 = rsqrtps(v173);
                v175 = v_shuffle32x4(v166, v166, 1, 1, 5, 5);
                v176 = v_shuffle32x4(v163, v163, 2, 2, 6, 6);
                v177 = v_shuffle32x4(v_shuffle32x4(v166, v163, 4, 5, 2, 3), v167, 2, 0, 5, 4);
                v178 = (uint32_t)v167;
                v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
                v180 = v_fadd32x4(v170, v177);
                v181 = v_fsub32x4(v177, v170);
                v182 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174));
                v183 = v_shuffle32x4(v180, v181, 4, 1, 2, 3);
                v184 = v_shuffle32x4(v180, v181, 0, 5, 2, 3);
                v185 = (uint32_t)v182;
                v186 = (uint32_t)v160;
                v187 = (uint32_t)v_fcmp_olt32x4(0, v172);
                v188 = local_258;
                v189 = v_select32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v182, v182, 3, 3, 7, 7), v_shuffle32x4(v181, v173, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v179, v176) & v_fcmp_olt32x4(v175, v176), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v180, v181, 1, 0, 6, 6), v173, 0, 1, 6, 3), v_shuffle32x4(v182, v182, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v179, v175), v_fmul32x4(v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v184, v184, 1, 2), v173, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v183, v183, 0, 2, 5, 4), v173, 4, 1, 2, 3)))));
                v190 = v188 ^ v189;
                v191 = v_shuffle32x4(v190, v189, 0, 5, 2, 7);
                v192 = v_shuffle32x4(v190, v189, 4, 1, 2, 7);
                v193 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_shuffle32x4(v192, v192, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_shuffle64x2(v189, v190, 1, 2), v_fmuladd32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_shuffle32x4(v191, v191, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v189, v_shuffle32x4(v160, v160, 3, 3, 7, 7)))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
                v194 = v_fmul32x4(v193, v193);
                v195 = v_shuffle32x4(v193, v193, 3, 3, 7, 7);
                v196 = v_fmuladd32x4(v193, v195, v_fmul32x4(v_shuffle32x4(v193, v193, 1, 0, 4, 4), v_shuffle32x4(v193, v193, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v197 = (uint32_t)v193;
                v198 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v196, v196)));
                v199 = rsqrtps(v198);
                v200 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v196, v196, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v201 = v_shuffle32x4(0, v200, 4, 1, 2, 3);
                v202 = v_select32x4(v201, v195, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v194, v_shuffle32x4(v194, v194, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v198) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v198), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199), v198), 0, 5, 2, 3));
                v203 = v_select32x4(v201, v_shuffle32x4(v197, v197, 0, 0, 0, 0), v196);
                v204 = rcpps(v202);
                v205 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v202, v204, u128(0xbf800000bf800000, 0xbf800000bf800000))), v204, v204), v203);
                v206 = rcpps(v205);
                v207 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v205 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v208 = v_select32x4(v207, v_fmuladd32x4(v_fmuladd32x4(v205, v206, u128(0xbf800000bf800000, 0xbf800000bf800000)), v206, v_fneg32x4(v206)), v205);
                v209 = v_fmul32x4(v208, v208);
                v210 = v_fmul32x4(v209, v209);
                v211 = v188 ^ v202;
                v212 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v210, v210), v208), v_fmuladd32x4(v209, v_fmuladd32x4(v209, v_fmuladd32x4(v209, v_fmuladd32x4(v209, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v209, v208), v_fmuladd32x4(v209, v_fmuladd32x4(v209, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v207 & ((v188 & v205) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v208)));
                v62 = local_288;
                v138 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v202, v211), v_select32x4(v_fcmp_olt32x4(0, v203), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v202, v211), v_fadd32x4(v212, v_select32x4(v_fcmp_olt32x4(v203, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v212)), v_fmul32x4(u128(0x42652ee142652ee1, 0x42652ee142652ee1), v_select32x4(v200, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))));
            }
            if (v126 == NULL) {
                v213 = local_2c8;
                if (local_2a0 == 0) goto L_b52;
                v214 = (struct s_14439b9d0_39 *)sub_145f0b180(*(uint32_u *)(local_2a0 + 156));
                if (v214 == NULL) {
                    return 0;
                }
                v215 = (struct class_1465ed910 *)v214->f0x220_64;
                if (v215 != NULL) {
                    v216 = local_298;
                } else {
                    v215 = (struct class_1465ed910 *)sub_144f97130(24);
                    if (v215 == NULL) {
                        sub_145d0e3b0(v214, 0);
                        goto L_b52;
                    }
                    v215->vt = ((struct class_1465ed910_vtbl *)((void *)&g_1465ed910));
                    *(uint128_u *)(((char *)((void *)v215)) + 8) = 0;
                    sub_145d0e3b0(v214, v215);
                    v216 = local_298;
                }
            } else {
                v217 = v126->f0x48_32;
                if (v217 != 0) {
                    v218 = 0;
                    do {
                        v219 = *(uint32_u *)(((char *)((void *)v126)) + (v218 << 2) + 40);
                        if ((v219 & 0x3f8000) != 0x10000) goto continue_14439c832;
                        v220 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a0));
                        v221 = v219 & 0x7fff;
                        if ((~*(uint32_u *)(v220->f0x28_64 + ((uint64_t)v221 << 2)) & v220->f0x30_32) != 0) break;
                        v222 = (void *)v220->f0x0_64;
                        if (v222 == NULL) break;
                        v223 = ((char *)(v222)) + v221 * v220->f0x8_32;
                        v213 = local_2c8;
                        goto L_b49;
                    continue_14439c832:
                        v218 = v218 + 1;
                    } while (v217 != v218);
                }
                v224 = ((struct class_146628a10 *)(*(ptr_u *)&g_149ab14b0));
                if (v224->f0xc_32 != v224->f0x10_32) {
                    v213 = local_2c8;
                    v225 = v224->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v225 != 0x7ffe) goto continue_14439c942;
                        __trap("bp");
                    continue_14439c942:
                        v226 = (uint64_t)(uint32_t)v225 << 2;
                        v227 = (*(uint32_u *)(v224->f0x28_64 + v226) & 0x7fff) | (v225 & 0xffffffff00000000);
                        v228 = atomic_cas64((uint64_t)&v224->f0x20_64, v225, v227);
                        v229 = v225 == v228;
                        if (v225 != v228) {
                            v225 = v229 ? v225 : v228;
                        } else {
                            break;
                        }
                    }
                    v230 = atomic_add32((uint64_t)&v224->f0x10_32, 1);
                    v231 = v224->f0x28_64 + v226;
                    *(uint32_u *)v231 = *(uint32_u *)v231 | v224->f0x30_32;
                    v232 = (void *)v224->f0x0_64;
                    if (v232 == NULL) {
                        __trap("bp");
                    }
                    v233 = ((char *)(v232)) + v224->f0x8_32 * (uint32_t)v225;
                    if (v224->f0x18_64 != 0) {
                        sub_14004c030(v224, v233);
                    }
                    sub_1407cc710(v233);
                    v234 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149ab14b0));
                    v126 = (struct s_14439b9d0_36 *)local_2a8;
                    v235 = ((uint64_t)v233 - v234->f0x0_64) / v234->f0x8_32;
                    v236 = v126->f0x48_32;
                    v237 = ((*(uint32_u *)(v234->f0x28_64 + ((uint64_t)(v235 & 0x7fff) << 2)) << 7) & 0xffc00000) | v235 | 0x10000;
                    if (v236 != 0) {
                        v238 = 0;
                        do {
                            v239 = (uint64_t)v126 + (v238 << 2) + 40;
                            v240 = atomic_cas32(v239, 0xffffffff, v237);
                            v241 = v240 == -1;
                            if (v241) goto L_b41;
                            v238 = v238 + 1;
                        } while (v236 != v238);
                    }
                    for (;;) {
                        v242 = atomic_add32((uint64_t)&v126->f0x48_32, 1);
                        v243 = v242 + 1;
                        if (v243 > 8) {
                            __trap("bp");
                        }
                        v244 = (uint64_t)v126 + ((int64_t)v242 << 2) + 40;
                        v245 = atomic_cas32(v244, 0xffffffff, v237);
                        v246 = v245 == -1;
                        if (v246) break;
                    }
                } else {
                    v233 = NULL;
                    v213 = local_2c8;
                }
            L_b41:
                v247 = v126->f0x48_32;
                if (v247 == 0) {
                    v223 = NULL;
                } else {
                    v248 = 0;
                    for (;;) {
                        v249 = *(uint32_u *)(((char *)((void *)v126)) + (v248 << 2) + 40);
                        if ((v249 & 0x3f8000) == 0x10000) break;
                        v248 = v248 + 1;
                        if (v247 == v248) {
                            v223 = NULL;
                            goto L_b47;
                        }
                    }
                    v250 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a0));
                    v251 = v249 & 0x7fff;
                    v223 = (void *)((~*(uint32_u *)(v250->f0x28_64 + ((uint64_t)v251 << 2)) & v250->f0x30_32) != 0 ? 0 : v251 * v250->f0x8_32 + v250->f0x0_64);
                }
            L_b47:
                if (v223 != v233) {
                    v252 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149ab14b0));
                    v253 = ((uint64_t)v233 - v252->f0x0_64) / v252->f0x8_32;
                    v254 = v253 & 0x7fff;
                    v255 = (uint64_t)v254 << 2;
                    v256 = *(uint32_u *)(v252->f0x28_64 + v255);
                    v257 = v126->f0x48_32;
                    if (v257 == 0) {
                        a3 = (void *)local_2b0;
                        v213 = local_2c8;
                    } else {
                        v258 = local_2a8;
                        v259 = ((v256 << 7) & 0xffc00000) | v253 | 0x10000;
                        v260 = v258 + 40;
                        v261 = atomic_cas32(v260, v259, 0xffffffff);
                        v262 = v259 == v261;
                        if (!v262) {
                            v263 = (uint64_t)v257 - 1;
                            v258 = 0;
                            do {
                                if (v263 != v258) goto continue_14439ce08;
                                a3 = (void *)local_2b0;
                                v213 = local_2c8;
                                goto L_b49;
                            continue_14439ce08:
                                v264 = local_2a8 + (v258 << 2) + 44;
                                v265 = atomic_cas32(v264, v259, 0xffffffff);
                                v258 = v258 + 1;
                            } while (v259 != v265);
                        }
                        v266 = (v259 >> 12) & 0x3f8;
                        v267 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14ab7f690 + v266)));
                        v268 = ~*(uint32_u *)(v267->f0x28_64 + v255) & v267->f0x30_32;
                        ((fn_t)*(uint64_u *)(g_14ab7f810 + v266))(v268 != 0 ? 0 : v254 * v267->f0x8_32 + v267->f0x0_64, v266, v268, v258);
                        a3 = (void *)local_2b0;
                        v213 = local_2c8;
                    }
                } else {
                    a3 = (void *)local_2b0;
                }
            L_b49:
                if (v223 == NULL) {
                    return 0;
                }
                v215 = (struct class_1465ed910 *)sub_14201e670(v223);
                if (v215 == NULL) goto L_b52;
                v216 = local_298;
            }
            v269 = local_1b8;
            v270 = v_shuffle32x4(v216, v216, 1, 2, 4, 7);
            v271 = v_shuffle32x4(v213, v213, 2, 0, 5, 7);
            v272 = v_shuffle32x4(v216, v216, 2, 0, 5, 7);
            v273 = v_shuffle32x4(v213, v213, 1, 2, 4, 7);
            v274 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v275 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v276 = local_188;
            v277 = local_198;
            v278 = local_248;
            v279 = (uint32_t)v269;
            v280 = v_fmuladd32x4(v_fneg32x4(v273), v272, v_fmul32x4(v270, v271));
            v281 = v_fmuladd32x4(v_fneg32x4(v270), v275, v_fmul32x4(v274, v272));
            v282 = v_fmuladd32x4(v_fneg32x4(v274), v271, v_fmul32x4(v273, v275));
            v283 = local_1a8;
            v284 = local_1d8;
            v285 = local_218;
            v286 = local_178;
            v287 = local_238;
            v288 = v_fmuladd32x4(v62, v_shuffle32x4(v269, v269, 2, 2, 6, 6), v_fmuladd32x4(v213, v_shuffle32x4(v269, v269, 1, 1, 5, 5), v_fmuladd32x4(v216, v_shuffle32x4(v279, v279, 0, 0, 0, 0), local_168)));
            v289 = (uint32_t)v288;
            v290 = local_208;
            v291 = local_278;
            v292 = v_fadd32x4(v_fsub32x4(local_1c8, v_fmuladd32x4(v290, v_shuffle32x4(v288, v288, 2, 2, 6, 6), v_fmuladd32x4(v285, v_shuffle32x4(v288, v288, 1, 1, 5, 5), v_fmuladd32x4(v283, v_shuffle32x4(v289, v289, 0, 0, 0, 0), v284)))), v_fmuladd32x4(v277, v290, v_fmuladd32x4(v276, v285, v_fmuladd32x4(v286, v283, v284))));
            v293 = (uint32_t)v291;
            v294 = local_228;
            v295 = (uint32_t)v292;
            v296 = v_fmuladd32x4(v294, v_shuffle32x4(v292, v292, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v287), v_shuffle32x4(v292, v292, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v278), v_shuffle32x4(v295, v295, 0, 0, 0, 0), v_fmuladd32x4(v294, v_shuffle32x4(v291, v291, 2, 2, 6, 6), v_fmuladd32x4(v287, v_shuffle32x4(v291, v291, 1, 1, 5, 5), v_fmul32x4(v278, v_shuffle32x4(v293, v293, 0, 0, 0, 0))))))));
            v297 = v_shuffle32x4(v_fmul32x4(v62, v280), 0, 0, 1, 2, 7);
            v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
            v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
            v300 = rcpps(v299);
            v301 = (uint32_t)v296;
            v302 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v300, v299, u128(0xbf800000bf800000, 0xbf800000bf800000))), v300, v300);
            v303 = v_shuffle32x4(v282, v280, 0, 4, 1, 5);
            v304 = v_shuffle32x4(v281, 0, 0, 4, 1, 5);
            v305 = v_fmul32x4(v_shuffle32x4(v303, v304, 0, 4, 1, 5), v302);
            v306 = v_fmul32x4(v_shuffle32x4(v303, v304, 2, 6, 3, 7), v302);
            v307 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v282, v280, 2, 6, 3, 7), v_shuffle32x4(v281, 0, 2, 6, 3, 7), 0, 4, 1, 5), v302);
            v308 = *(uint128_t *)(v7->f0x38_64 + 16);
            v309 = v_fmuladd32x4(v307, v_shuffle32x4(v296, v296, 2, 2, 6, 6), v_fmuladd32x4(v306, v_shuffle32x4(v296, v296, 1, 1, 5, 5), v_fmuladd32x4(v305, v_shuffle32x4(v301, v301, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v307), v277, v_fneg32x4(v_fmuladd32x4(v306, v276, v_fmul32x4(v286, v305)))))));
            v310 = v_shuffle32x4(v_fmul32x4(v308, v308), 0, 0, 1, 2, 7);
            v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
            v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
            v313 = v_fcmp_olt32x4(0, v312) & v_fmul32x4(rsqrtps(v312), v308);
            v314 = f32_round_ceil(as_f32((uint32_t)(v_shuffle32x4(v313, v313, 2, 3, 4, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) * as_f32((uint32_t)v_shuffle64x2(v309, v309, 1, 2));
            v315 = (struct s_14439b9d0_43 *)((struct class_1465ed910 *)(v215))->sub_1441aa1f0(v7->f0x28_32);
            v315->f0x0_64 = v_fmul32x4(v_fround_rup32x4(v313 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v309);
            v315->f0x8_f32 = v314;
            v315->f0xc_32 = v_shuffle32x4(v309, v309, 3, 3, 7, 7);
            *(uint128_t *)(((char *)((void *)v315)) + 16) = v138;
        }
    L_b52:
        sub_1420ccfc0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
        v316 = ((char *)(v4)) + 8;
        memmove(v4, v316, ((uint64_t)(((char *)(v2)) + ((uint64_t)a4->f0x4_32 << 3) - (uint64_t)v316)));
        a4->f0x4_32 = a4->f0x4_32 - 1;
        v3 = v3 - 1;
    continue_b53:
        v317 = a4->f0x4_32;
        v318 = v3 + 1;
        v3 = v318;
    } while (v3 < v317);
    return v317 == 0;
}
