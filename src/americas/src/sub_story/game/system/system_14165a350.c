#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165a350.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_140b06840.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/physics/physics_145180a40.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/peds/peds_1453ae920.h"
#include "americas/src/sub_story/game/peds/peds_1453ae970.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"
#include "americas/src/sub_story/game/peds/peds_1453aea90.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"

void sub_14165a350(struct class_146721410 *a1, struct s_144f64640_0 *a2, struct s_14165a350_2 *a3)
{
    uint128_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v99, v102, v103, v107, v109, v111, v112, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v167, v168, v169, v170, v171, v172, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249, v250, v251, v252, v253, v254, v263, v264, v265, v266, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337,
        v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350;
    float v3, v46, v47, v65, v96, v104;
    void *v4, *v210, *v259, *v261;
    bool v7, v97, v105;
    struct s_14165a350_32 *v8, *v94;
    uint32_t v83, v98, v106;
    struct s_14165a350_33 *v93, *v258;
    struct s_14165a350_34 *v95, *v100;
    struct s_14165a350_35 *v101, *v108;
    uint64_t v110, v113, v165, v173, v255, v260, v262;
    uint16_t v166;
    int32_t v256, v257;
    struct class_146721a30 *v267;
    uint8_t local_4e8[128];
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[160];
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[144];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    *(uint128_t *)(a1->f0x310_64 + 368) = u128(0x3f80000000000000, 0x0);
    if ((*(uint8_t *)(a1->f0x408_64 + 332) & 8) != 0) {
        return;
    }
    if (!(a1->f0x2b0_f32 > 0.0f)) {
        return;
    }
    v1 = a1->f0x178_32;
    v2 = a1->f0x188_32;
    v3 = a1->f0x2c0_f32;
    v4 = (void *)a1 + 368;
    v5 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)a1 + 384), 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v6 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v4, 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    local_458 = u128(0x3f80000000000000, 0x0);
    v7 = !(1.0f > v3);
    if (!v7) {
        local_278 = v5;
        local_288 = v6;
        sub_140b06840(a1, 0, &local_288, &local_278, &local_458);
    }
    sub_144db6f30(a2, &local_298, a1->f0x43c_16);
    v8 = (struct s_14165a350_32 *)a1->f0x310_64;
    *(uint64_u *)&local_4e8[48] = 0x8000000080000000;
    *(uint64_u *)&local_4e8[56] = 0x8000000080000000;
    *(uint128_t *)&local_448[64] = v6;
    *(uint128_t *)&local_388[96] = v5;
    v9 = local_298;
    *(uint128_t *)((void *)v8 + 368) = v_shuffle32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9, 0, 1, 2, 7);
    if (v3 > 0.0f) {
        sub_145281cc0(a2, a1->f0x42a_16, local_268);
        sub_145281cc0(a2, a1->f0x43c_16, local_448);
        v10 = v_fsub32x4(*(uint128_t *)(a1->f0x310_64 + 448), *(uint128_u *)&local_448[48]);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
        v16 = *(uint128_t *)&local_268[16];
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v15);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v23), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v29, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v30 = u128(0x3f80000000000000, 0x0);
        } else {
            v31 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v32 = (uint32_t)v31;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
            v35 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
            v36 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v29, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v33, v34), v_select32x4(v_fcmp_olt32x4(v33, v35), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v34, v35), 0x3f80000000000000, u128(0x3f800000, 0x0))), v26);
            v37 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v29), 0, 1, 2, 4);
            v38 = v_fmul32x4(v37, v37);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
        }
        if (!v7) {
            v42 = local_458;
            local_2c8 = v30;
            local_2b8 = v42;
            if ((uint8_t)sub_145180a40(&local_2b8, &local_2c8) != 0) {
                v43 = v_fmul32x4(v42, v30);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), 0), v30 ^ *(uint128_u *)&local_4e8[48], v30);
                v46 = a1->f0x2c0_f32;
                if (!(v46 > 0.0f)) {
                    v47 = 0.5f;
                } else if (!(1.0f > v46)) {
                    v47 = -0.5f;
                } else {
                    v47 = as_f32((uint32_t)as_u128(cosf(v46 * 3.1415927f))) * 0.5f;
                }
                v48 = v_fmul32x4(v45, v42);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rcpps(v50);
                v52 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v50), v50, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v53 = *(uint128_t *)&local_4e8[48];
                v54 = rsqrtps(v52);
                v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v52) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52);
                v56 = v_fmul32x4(v55, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51));
                v57 = rcpps(v56);
                v58 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v59 = v_select32x4(v58, v_fmuladd32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)), v56);
                v60 = v_fmul32x4(v59, v59);
                v61 = v_fmul32x4(v60, v60);
                v62 = v50 ^ v53;
                v63 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v58 & ((v56 & v53) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v59)));
                v64 = v55 ^ v53;
                v65 = 0.5f - v47;
                v66 = (uint128_t)as_u32(1.0f - v65);
                v67 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v62, v50), v_select32x4(v_fcmp_olt32x4(v64, v55), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v50, v62), v_fadd32x4(v63, v_select32x4(v_fcmp_olt32x4(v55, v64), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v63)), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0), 0, 4, 1, 5));
                v68 = v_fround_rne32x4(v_fmul32x4(v67, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v69 = v_fmuladd32x4(v68, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v67);
                v70 = v_fmul32x4(v69, v69);
                v71 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v72 = rcpps(v55);
                v73 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v68) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v71, v69), v_fmuladd32x4(v_fneg32x4(v69), v71, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72));
                v74 = (uint32_t)v73;
                v75 = v_fmuladd32x4(v45, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v42, v_shuffle32x4(v74, v74, 0, 0, 0, 0)));
                v76 = v_fmul32x4(v75, v75);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = rsqrtps(v78);
                v30 = v_select32x4(v_fcmp_oeq32x4(v55, v64), v42, v_fmul32x4(v75, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79)));
            }
        }
        v80 = *(uint128_t *)&local_4e8[48];
        v6 = *(uint128_t *)&local_448[64];
    } else {
        v30 = local_458;
        v80 = u128(0x8000000080000000, 0x8000000080000000);
    }
    v81 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = *(uint32_u *)(a1->f0x410_64 + 156);
    v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v85 = rsqrtps(v84);
    v86 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_4e8[96] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_4e8[104] = 0x7fffffff7fffffff;
    v87 = v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v88 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v87);
    v89 = rsqrtps(v88);
    v90 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88);
    v91 = v_fmul32x4(v86, v86);
    v92 = v_fmuladd32x4(v_fmul32x4(v91, v91), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v93 = (struct s_14165a350_33 *)sub_145247300(sub_144f12500(v83));
    sub_145281cc0(a2, a1->f0x42c_16, local_268);
    sub_145281cc0(a2, a1->f0x42e_16, local_228);
    sub_145281cc0(a2, a1->f0x430_16, local_1e8);
    sub_145281cc0(a2, a1->f0x432_16, local_1a8);
    sub_145281cc0(a2, a1->f0x434_16, local_168);
    sub_145281cc0(a2, a1->f0x436_16, local_128);
    v94 = (struct s_14165a350_32 *)a1->f0x310_64;
    v95 = (struct s_14165a350_34 *)v94->f0x260_64;
    v96 = v95->f0x5c_f32;
    v97 = f32_unordered(v96, 0.0f);
    if (f32_lessgreater(v96, 0.0f) || v97 || v95->f0x68_32 == 1) {
        v98 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, 2) + 24);
        sub_144f64580(a2, v98, local_448);
        v99 = *(uint128_t *)&local_448[16];
        v100 = *(ptr_u *)(a1->f0x310_64 + 608);
        v100->f0x2c_32 = 1;
        *(uint128_t *)((void *)v100 + 48) = v99;
        *(v256_u *)(*(uint64_u *)(a1->f0x310_64 + 624) + 32) = *(v256_u *)local_448;
        v94 = (struct s_14165a350_32 *)a1->f0x310_64;
    }
    v101 = (struct s_14165a350_35 *)v94->f0x268_64;
    v102 = v_select32x4(v86, v_fmuladd32x4(v_fneg32x4(v92), v90, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v90, v92));
    v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v30) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v84);
    v104 = v101->f0x5c_f32;
    v105 = f32_unordered(v104, 0.0f);
    if (f32_lessgreater(v104, 0.0f) || v105 || v101->f0x68_32 == 1) {
        v106 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, 3) + 24);
        sub_144f64580(a2, v106, local_448);
        v107 = *(uint128_t *)&local_448[16];
        v108 = *(ptr_u *)(a1->f0x310_64 + 616);
        v108->f0x2c_32 = 1;
        *(uint128_t *)((void *)v108 + 48) = v107;
        *(v256_u *)(*(uint64_u *)(a1->f0x310_64 + 632) + 32) = *(v256_u *)local_448;
    }
    *(uint128_t *)&local_388[80] = v_fadd32x4(v102, v102);
    v109 = (uint32_t)v103;
    *(uint128_t *)&local_388[64] = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
    *(uint128_t *)&local_388[48] = v_shuffle32x4(v103, v103, 1, 1, 5, 5);
    *(uint128_t *)&local_388[32] = v_shuffle32x4(v103, v103, 2, 2, 6, 6);
    *(uint64_u *)&local_4e8[112] = 0x3f0000003f000000;
    *(uint64_u *)&local_4e8[120] = 0x3f0000003f000000;
    *(uint64_u *)&local_448[144] = 0x100000001;
    *(uint64_u *)&local_448[152] = 0x100000001;
    *(uint64_u *)&local_448[128] = 0x200000002;
    *(uint64_u *)&local_448[136] = 0x200000002;
    *(uint64_u *)&local_448[112] = 0x8000000000000000;
    *(uint64_u *)&local_448[120] = 0x8000000000000000;
    *(uint64_u *)&local_4e8[80] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_4e8[88] = 0x3fc90fdb3fc90fdb;
    *(uint128_t *)&local_448[96] = 0;
    *(uint128_t *)&local_448[80] = 0;
    v110 = 0;
    do {
        v111 = *(uint32_u *)(a3->f0x2a8_64 + (v110 << 2));
        v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
        v113 = (uint64_t)local_4e8 + (v110 << 6);
        v114 = *(uint128_t *)(v113 + 656);
        v115 = *(uint128_t *)(v113 + 640);
        v116 = *(uint128_t *)(v113 + 672);
        v117 = v_shuffle32x4(v115, v116, 0, 4, 1, 5);
        v118 = v_shuffle32x4(v114, 0, 0, 4, 1, 5);
        v119 = v_fmul32x4(v112, *(uint128_u *)&local_388[80]);
        v120 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v119);
        v121 = (v120 & v80) | *(uint128_u *)&local_4e8[112];
        v122 = v_ftosi_rtz32x4(v_fadd32x4(v120, v121));
        v123 = v_sitof32x4(v122);
        v124 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v123, v_fmuladd32x4(v123, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v119)));
        v125 = v_fmul32x4(v124, v124);
        v126 = v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v127 = *(uint128_t *)&local_448[128];
        v128 = *(uint128_t *)&local_448[144];
        v129 = v_fmuladd32x4(v_fmul32x4(v125, v124), v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v124);
        v130 = v128 & v122;
        v131 = v_select32x4(v_eq32x4(v130, 0), v129, v126);
        v132 = v_select32x4(v_sub32x4(0, v130), v129, v126);
        v133 = v_fmul32x4(v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v127 & v122, 0), v131, v131 ^ v80), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v115, v116, 2, 6, 3, 7), v_shuffle32x4(v114, 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_388[32], v_fmuladd32x4(v_shuffle32x4(v117, v118, 2, 6, 3, 7), *(uint128_u *)&local_388[48], v_fmul32x4(v_shuffle32x4(v117, v118, 0, 4, 1, 5), *(uint128_u *)&local_388[64])))), v_select32x4(v_eq32x4(v127 & v_sub32x4(v122, v_eq32x4(v121, v121)), 0), v132, v132 ^ v80), 0, 1, 2, 7), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v134 = v_fmul32x4(v133, v133);
        v135 = v_shuffle32x4(v133, v133, 3, 3, 7, 7);
        v136 = v_fmuladd32x4(v133, v135, v_fmul32x4(v_shuffle32x4(v133, v133, 1, 0, 4, 4), v_shuffle32x4(v133, v133, 2, 2, 5, 5)) ^ *(uint128_u *)&local_448[112]);
        v137 = (uint32_t)v133;
        v138 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v136, v136)));
        v139 = rsqrtps(v138);
        v140 = *(uint128_t *)&local_4e8[96];
        v141 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v136, v136, 1, 1, 5, 5) & v140);
        v142 = v_shuffle32x4(0, v141, 4, 1, 2, 3);
        v143 = v_select32x4(v142, v135, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v134, v_shuffle32x4(v134, v134, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v138), 0, 5, 2, 3));
        v144 = v_select32x4(v142, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v136);
        v145 = rcpps(v143);
        v146 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))), v145, v145), v144);
        v147 = rcpps(v146);
        v148 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v146 & v140);
        v149 = v_select32x4(v148, v_fmuladd32x4(v_fmuladd32x4(v146, v147, u128(0xbf800000bf800000, 0xbf800000bf800000)), v147, v_fneg32x4(v147)), v146);
        v150 = v_fmul32x4(v149, v149);
        v151 = v_fmul32x4(v150, v150);
        v152 = v143 ^ *(uint128_u *)&local_4e8[48];
        v153 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v151, v151), v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v150, v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v148 & ((v146 & *(uint128_u *)&local_4e8[48]) | *(uint128_u *)&local_4e8[80]), v149)));
        v154 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v141, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v143, v152), v_select32x4(v_fcmp_olt32x4(0, v144), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v143, v152), v_fadd32x4(v153, v_select32x4(v_fcmp_olt32x4(v144, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v153))), v_fmul32x4(v6, v112)), v_fmul32x4(v112, *(uint128_u *)&local_388[96]));
        v155 = v_fmul32x4(v154, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v156 = v_ftosi_rtz32x4(v_fadd32x4(v155, (v155 & *(uint128_u *)&local_4e8[48]) | *(uint128_u *)&local_4e8[112]));
        v157 = v_sitof32x4(v156);
        v158 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v157, v_fmuladd32x4(v157, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v154)));
        v159 = v_fmul32x4(v158, v158);
        v160 = v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v161 = v_fmuladd32x4(v_fmul32x4(v159, v158), v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v158);
        v162 = v128 & v156;
        v163 = v_select32x4(v_eq32x4(v162, 0), v161, v160);
        v164 = v_select32x4(v_sub32x4(0, v162), v161, v160);
        v165 = (uint64_t)a1 + (v110 << 1) + 1068;
        v166 = *(uint16_u *)v165;
        v167 = v_select32x4(v_eq32x4(v127 & v156, 0), v163, v163 ^ *(uint128_u *)&local_4e8[48]);
        v168 = v_select32x4(v_eq32x4(v127 & v_sub32x4(v156, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v164, v164 ^ *(uint128_u *)&local_4e8[48]);
        v169 = (uint32_t)v167;
        v170 = (uint32_t)v168;
        v171 = v_shuffle32x4(v167, v168, 2, 2, 6, 6);
        v172 = v_shuffle32x4(v168, v167, 2, 2, 6, 6);
        v173 = a3->f0x1a0_64 + (v110 << 5);
        *(uint128_t *)&local_4e8[64] = *(uint128_t *)v173;
        v174 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v167, v168, 1, 1, 5, 5), v_shuffle32x4(v170, v170, 0, 0, 0, 0)), v_shuffle32x4(v171, v171, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_shuffle32x4(v168, v167, 1, 1, 5, 5)), v_shuffle32x4(v172, v172, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v175 = v_fmul32x4(v174, v174);
        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
        v178 = rsqrtps(v177);
        v179 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v178, v178), v177), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178);
        *(uint128_t *)&local_388[112] = *(uint128_t *)(v173 + 16);
        v180 = v_fmul32x4(v174, v179);
        sub_14545b7b0(a2, v166, local_448);
        v181 = *(uint128_t *)local_448;
        v182 = *(uint128_t *)&local_448[16];
        v183 = *(uint128_t *)&local_448[32];
        v184 = v_shuffle32x4(v183, v_shuffle32x4(v181, v182, 0, 5, 2, 3), 4, 5, 2, 3);
        v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 6), v_shuffle32x4(v184, v184, 1, 2, 4, 5));
        v186 = v_fadd32x4(v185, v_shuffle32x4(v184, v184, 0, 1, 6, 4));
        v187 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v184, v185), v186, 0, 1, 2, 7));
        v188 = rsqrtps(v187);
        v189 = v_shuffle32x4(v_shuffle32x4(v182, v183, 4, 5, 2, 3), v181, 2, 0, 5, 4);
        v190 = v_shuffle32x4(v_shuffle32x4(v181, v182, 4, 5, 2, 3), v183, 0, 5, 2, 3);
        v191 = v_shuffle32x4(v190, v190, 1, 2, 4, 4);
        v192 = v_fadd32x4(v189, v191);
        v193 = v_fsub32x4(v189, v191);
        v194 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188));
        v195 = *(uint32_u *)&local_448[40];
        v196 = v_shuffle32x4(v195, v195, 0, 0, 0, 0);
        v197 = v_shuffle32x4(v192, v193, 4, 1, 2, 3);
        v198 = v_shuffle32x4(v192, v193, 0, 5, 2, 3);
        v199 = (uint32_t)v194;
        v200 = *(uint32_u *)&local_448[20];
        v201 = v_shuffle32x4(v200, v200, 0, 0, 0, 0);
        v202 = *(uint32_u *)local_448;
        v203 = v_shuffle32x4(v202, v202, 0, 0, 0, 0);
        v204 = (uint32_t)v_fcmp_olt32x4(0, v186);
        v205 = v_select32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v194, v194, 3, 3, 7, 7), v_shuffle32x4(v193, v187, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v203, v196) & v_fcmp_olt32x4(v201, v196), v_fmul32x4(v_shuffle32x4(v194, v194, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v192, v193, 1, 0, 6, 6), v187, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v203, v201), v_fmul32x4(v_shuffle32x4(v194, v194, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v198, v198, 1, 2), v187, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v197, v197, 0, 2, 5, 4), v187, 4, 1, 2, 3)))));
        sub_1453ae970(a1, a2, *(uint16_u *)v165);
        v206 = v_fmuladd32x4(v_fneg32x4(v174), v179, u128(0x8000000080000000, 0x8000000080000000));
        v207 = v_shuffle32x4(v205, v205, 3, 3, 7, 7);
        v208 = (uint32_t)v205;
        v209 = *(uint128_t *)&local_448[112];
        *(uint128_t *)&local_388[128] = v205;
        v210 = *(ptr_u *)&g_14abbef18;
        *(uint128_t *)&local_388[16] = v207;
        v211 = v_shuffle32x4(v206, v180, 0, 5, 2, 7);
        v212 = v_shuffle32x4(v206, v180, 4, 1, 2, 7);
        v213 = *(uint128_t *)&local_4e8[96];
        v214 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_shuffle32x4(v212, v212, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_shuffle64x2(v180, v206, 1, 2), v_fmuladd32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v_shuffle32x4(v211, v211, 3, 2, 5, 4), v_fmul32x4(v180, v207)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v215 = v_fmul32x4(v214, v214);
        v216 = v_shuffle32x4(v214, v214, 3, 3, 7, 7);
        v217 = v_fmuladd32x4(v214, v216, v209 ^ v_fmul32x4(v_shuffle32x4(v214, v214, 1, 0, 4, 4), v_shuffle32x4(v214, v214, 2, 2, 5, 5)));
        v218 = (uint32_t)v214;
        v219 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v217, v217)));
        v220 = rsqrtps(v219);
        v221 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v213 & v_shuffle32x4(v217, v217, 1, 1, 5, 5));
        v222 = v_shuffle32x4(0, v221, 4, 1, 2, 3);
        v223 = *(uint128_t *)&local_4e8[80];
        v224 = v_select32x4(v222, v216, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v215, v_shuffle32x4(v215, v215, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v219) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v220, v220), v219), u128(0x3f0000003f000000, 0x3f0000003f000000)), v220, v220), v219), 0, 5, 2, 3));
        v225 = v_select32x4(v222, v_shuffle32x4(v218, v218, 0, 0, 0, 0), v217);
        v226 = v224 ^ *(uint128_u *)&local_4e8[48];
        v227 = rcpps(v224);
        v228 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v224, v227, u128(0xbf800000bf800000, 0xbf800000bf800000))), v227, v227), v225);
        v229 = rcpps(v228);
        v230 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v213 & v228);
        v231 = v_select32x4(v230, v_fmuladd32x4(v_fmuladd32x4(v228, v229, u128(0xbf800000bf800000, 0xbf800000bf800000)), v229, v_fneg32x4(v229)), v228);
        v232 = v_fmul32x4(v231, v231);
        v233 = v_fmul32x4(v232, v232);
        v234 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v233, v233), v231), v_fmuladd32x4(v232, v_fmuladd32x4(v232, v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v232, v231), v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v230 & ((v228 & *(uint128_u *)&local_4e8[48]) | v223), v231)));
        v235 = v_fmul32x4(v205, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v236 = v_fmul32x4(v235, v235);
        v237 = v_shuffle32x4(v235, v235, 3, 3, 7, 7);
        v238 = v_fmuladd32x4(v235, v237, v209 ^ v_fmul32x4(v_shuffle32x4(v235, v235, 1, 0, 4, 4), v_shuffle32x4(v235, v235, 2, 2, 5, 5)));
        v239 = (uint32_t)v235;
        v240 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v238, v238)));
        v241 = rsqrtps(v240);
        v242 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v238, v238, 1, 1, 5, 5) & v213);
        v80 = *(uint128_t *)&local_4e8[48];
        v243 = v_shuffle32x4(0, v242, 4, 1, 2, 3);
        v244 = v_select32x4(v243, v237, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), v236)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v240) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v241, v241), v240), u128(0x3f0000003f000000, 0x3f0000003f000000)), v241, v241), v240), 0, 5, 2, 3));
        v245 = v_select32x4(v243, v_shuffle32x4(v239, v239, 0, 0, 0, 0), v238);
        v246 = rcpps(v244);
        v247 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v244, v246, u128(0xbf800000bf800000, 0xbf800000bf800000))), v246, v246), v245);
        v248 = rcpps(v247);
        v249 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v247 & v213);
        v250 = v_select32x4(v249, v_fmuladd32x4(v_fmuladd32x4(v247, v248, u128(0xbf800000bf800000, 0xbf800000bf800000)), v248, v_fneg32x4(v248)), v247);
        v251 = v_fmul32x4(v250, v250);
        v252 = v_fmul32x4(v251, v251);
        v253 = v244 ^ v80;
        v254 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v252, v252), v250), v_fmuladd32x4(v251, v_fmuladd32x4(v251, v_fmuladd32x4(v251, v_fmuladd32x4(v251, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v251, v250), v_fmuladd32x4(v251, v_fmuladd32x4(v251, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v249 & ((v247 & *(uint128_u *)&local_4e8[48]) | v223), v250)));
        local_468 = v_fmul32x4(v_select32x4(v221, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v224, v226), v_select32x4(v_fcmp_olt32x4(0, v225), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v224, v226), v_fadd32x4(v234, v_select32x4(v_fcmp_olt32x4(v225, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v234)));
        local_3a8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v253, v244), v_select32x4(v_fcmp_olt32x4(0, v245), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v244, v253), v_fadd32x4(v254, v_select32x4(v_fcmp_olt32x4(v245, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v254)), v_select32x4(v242, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (v210 != v93) {
            v255 = v93->f0x20_64;
            if (v255 == 0) {
                v256 = v93->f0x88_32;
                v257 = 0;
                v258 = v93;
                for (;;) {
                    if (v257 < v256) {
                        v258 = (struct s_14165a350_33 *)v258->f0x80_64;
                        if (v258 != NULL) {
                            v255 = v258->f0x20_64;
                            v257 = v257 + 1;
                            if (v255 == 0) continue;
                            v80 = *(uint128_t *)&local_4e8[48];
                            break;
                        }
                    }
                    v259 = v210 + 32;
                    v80 = *(uint128_t *)&local_4e8[48];
                    v260 = *(uint64_u *)v259;
                    v255 = v260 == 0 ? (uint64_t)&g_14abbe230 : v260;
                    break;
                }
            }
        } else {
            v261 = (void *)v93 + 32;
            v262 = *(uint64_u *)v261;
            v255 = v262 == 0 ? (uint64_t)&g_14abbe230 : v262;
        }
        v263 = *(uint128_t *)&local_388[112];
        v264 = *(uint128_t *)&local_4e8[64];
        v265 = v_shuffle32x4(v_shuffle32x4(v264, *(uint128_u *)&local_448[96], 0, 1, 6, 7), v263 ^ v80, 0, 1, 6, 3);
        v266 = v_shuffle32x4(v_shuffle32x4(v263, *(uint128_u *)&local_448[80], 0, 1, 6, 7), v264 ^ v80, 0, 1, 6, 3);
        sub_1453aea90(a1, 0, &local_3a8, &local_468, v4, v255);
        v267 = (struct class_146721a30 *)a1->f0x408_64;
        v268 = *(uint128_t *)&local_448[144];
        v269 = *(uint128_t *)&local_388[128];
        *(uint128_t *)&local_448[96] = v265;
        *(uint128_t *)&local_448[80] = v266;
        if ((v267->f0x14c_8 & 0x20) != 0) {
            v270 = local_468;
        } else {
            v271 = local_3a8;
            *(uint128_t *)local_388 = v_fmul32x4(v265, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            local_398 = v_fmul32x4(v266, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            local_2d8 = v271;
            sub_1453ae920(a1, &local_2d8, local_388, &local_398);
            v270 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_468, *(uint128_u *)local_388), local_398);
        }
        v272 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v270);
        v273 = v_ftosi_rtz32x4(v_fadd32x4(v272, (v272 & v80) | *(uint128_u *)&local_4e8[112]));
        v274 = v_sitof32x4(v273);
        v275 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v274, v_fmuladd32x4(v274, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v270)));
        v276 = v_fmul32x4(v275, v275);
        v277 = v_fmuladd32x4(v276, v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v278 = v_fmuladd32x4(v_fmul32x4(v276, v275), v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v275);
        v279 = v268 & v273;
        v280 = v_select32x4(v_eq32x4(v279, 0), v278, v277);
        v281 = v_select32x4(v_sub32x4(0, v279), v278, v277);
        v282 = *(uint128_t *)&local_448[128];
        local_2e8 = v269;
        v283 = v_select32x4(v_eq32x4(v273 & v282, 0), v280, v280 ^ v80);
        v284 = v_select32x4(v_eq32x4(v_sub32x4(v273, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v282, 0), v281, v281 ^ v80);
        v285 = (uint32_t)v283;
        v286 = (uint32_t)v284;
        v287 = v_shuffle32x4(v283, v284, 2, 2, 6, 6);
        v288 = v_shuffle32x4(v284, v283, 2, 2, 6, 6);
        v289 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v283, v284, 1, 1, 5, 5), v_shuffle32x4(v286, v286, 0, 0, 0, 0)), v_shuffle32x4(v287, v287, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v285, v285, 0, 0, 0, 0), v_shuffle32x4(v284, v283, 1, 1, 5, 5)), v_shuffle32x4(v288, v288, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v290 = v_fmul32x4(v289, v289);
        v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
        v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
        v293 = rsqrtps(v292);
        v294 = v_fmul32x4(v289, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v293, v293), v292), u128(0x3f0000003f000000, 0x3f0000003f000000)), v293, v293));
        local_2f8 = v294;
        if ((uint8_t)sub_145180a40(&local_2e8, &local_2f8) == 0) {
            v295 = *(uint128_t *)&local_388[16];
        } else {
            v296 = v_fmul32x4(v294, v269);
            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
            v298 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7)), 0), v294 ^ v80, v294);
            v299 = a1->f0x2b0_32;
            *(uint128_t *)&local_4e8[64] = v298;
            v300 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v299, v299, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v301 = v_fround_rdn32x4(v300);
            v302 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v301), v_fmul32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v300));
            v303 = v_fmul32x4(v302, v302);
            v304 = v_fmuladd32x4(v303, v_fmuladd32x4(v303, v_fmuladd32x4(v303, v_fmuladd32x4(v303, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v305 = v_fmul32x4(v298, v269);
            v306 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v268 & v_ftosi_rtz32x4(v301), 0), v_fmuladd32x4(v_fneg32x4(v302), v304, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v304, v302)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v307 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
            v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
            v309 = rcpps(v308);
            v310 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v308), v308, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v311 = rsqrtps(v310);
            v312 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v311, v311), v310), u128(0x3f0000003f000000, 0x3f0000003f000000)), v311, v311), v310) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v310);
            v313 = v_fmul32x4(v312, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v308, v309, u128(0xbf800000bf800000, 0xbf800000bf800000))), v309, v309));
            v314 = rcpps(v313);
            v315 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v313 & *(uint128_u *)&local_4e8[96]);
            v316 = v_select32x4(v315, v_fmuladd32x4(v_fmuladd32x4(v313, v314, u128(0xbf800000bf800000, 0xbf800000bf800000)), v314, v_fneg32x4(v314)), v313);
            v317 = v_fmul32x4(v316, v316);
            v318 = v_fmul32x4(v317, v317);
            v319 = v308 ^ v80;
            v320 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v318, v318), v316), v_fmuladd32x4(v317, v_fmuladd32x4(v317, v_fmuladd32x4(v317, v_fmuladd32x4(v317, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v317, v316), v_fmuladd32x4(v317, v_fmuladd32x4(v317, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v315 & ((v313 & v80) | *(uint128_u *)&local_4e8[80]), v316)));
            v321 = v312 ^ v80;
            v322 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v308, v319), v_select32x4(v_fcmp_olt32x4(v321, v312), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v308, v319), v_fadd32x4(v320, v_select32x4(v_fcmp_olt32x4(v312, v321), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v320)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v306), v306, 0, 4, 1, 5));
            v323 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v322));
            v324 = v_fmuladd32x4(v323, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v322);
            v325 = v_fmul32x4(v324, v324);
            v326 = v_fmuladd32x4(v325, v_fmuladd32x4(v325, v_fmuladd32x4(v325, v_fmuladd32x4(v325, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v327 = rcpps(v312);
            v328 = v_fmul32x4(v_select32x4(v_eq32x4(v268 & v_ftosi_rtz32x4(v323), 0), v_fmul32x4(v326, v324), v_fmuladd32x4(v_fneg32x4(v324), v326, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v312, v327, u128(0xbf800000bf800000, 0xbf800000bf800000))), v327, v327));
            v329 = (uint32_t)v328;
            v330 = v_fmuladd32x4(v_shuffle32x4(v328, v328, 1, 1, 5, 5), *(uint128_u *)&local_4e8[64], v_fmul32x4(v_shuffle32x4(v329, v329, 0, 0, 0, 0), v269));
            v331 = v_fmul32x4(v330, v330);
            v332 = v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7));
            v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
            v334 = rsqrtps(v333);
            v269 = v_select32x4(v_fcmp_oeq32x4(v312, v321), v269, v_fmul32x4(v330, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v334, v334), v333), u128(0x3f0000003f000000, 0x3f0000003f000000)), v334, v334)));
            v295 = v_shuffle32x4(v269, v269, 3, 3, 7, 7);
        }
        v335 = v_fadd32x4(v269, v269);
        v336 = v_shuffle32x4(v269, v269, 1, 2, 4, 7);
        v337 = v_shuffle32x4(v269, v269, 2, 0, 5, 7);
        v338 = v_shuffle32x4(v335, v335, 1, 2, 4, 7);
        v339 = v_shuffle32x4(v335, v335, 2, 0, 5, 7);
        v340 = v_fmuladd32x4(v337, v335, v_fmul32x4(v295, v338));
        v341 = v_fmuladd32x4(v_fneg32x4(v295), v339, v_fmul32x4(v336, v335));
        v342 = v_fmuladd32x4(v_fneg32x4(v339), v337, v_fneg32x4(v_fmuladd32x4(v336, v338, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_448 = v_shuffle32x4(v341, v_shuffle32x4(v342, v340, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_448[16] = v_shuffle32x4(v340, v_shuffle32x4(v341, v342, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_448[32] = v_shuffle32x4(v342, v_shuffle32x4(v340, v341, 0, 5, 2, 3), 4, 5, 2, 3);
        sub_14545b8a0(a2, *(uint16_u *)v165, local_448);
        v110 = v110 + 1;
        v6 = *(uint128_t *)&local_448[64];
    } while (v110 != 6);
    sub_14165c100(a1, a2, a3);
    v343 = *(uint128_t *)(a1->f0x310_64 + 368);
    sub_144db6f30(a2, local_2a8, a1->f0x43c_16);
    v344 = *(uint32_u *)&local_2a8[12];
    v345 = *(uint32_u *)local_2a8;
    v346 = v343 ^ v80;
    v347 = *(uint32_u *)&local_2a8[4];
    v348 = *(uint32_u *)&local_2a8[8];
    v349 = v_shuffle32x4(v346, v343, 0, 5, 2, 7);
    v350 = v_shuffle32x4(v346, v343, 4, 1, 2, 7);
    *(uint128_t *)(a1->f0x310_64 + 368) = v_fmuladd32x4(v_shuffle32x4(v348, v348, 0, 0, 0, 0), v_shuffle32x4(v350, v350, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v347, v347, 0, 0, 0, 0), v_shuffle64x2(v343, v346, 1, 2), v_fmuladd32x4(v_shuffle32x4(v345, v345, 0, 0, 0, 0), v_shuffle32x4(v349, v349, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v344, v344, 0, 0, 0, 0), v343))));
    return;
}

void sub_14165c100(struct class_146721410 *a1, struct s_144f64640_0 *a2, void *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169;
    bool v3;
    float v4;
    uint64_t v108;
    uint8_t v109;
    void *v110, *v125;
    uint128_t local_218;
    uint8_t local_208[112];
    uint8_t local_198[48];
    uint8_t local_158[48];
    uint8_t local_118[32];

    if ((uint8_t)sub_1453aea30(a1->f0x40_64, (uint16_t)*(uint32_u *)(a1->f0x408_64 + 332)) != 0) {
        return;
    }
    v1 = v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + ((uint64_t)a1->f0x2fe_8 << 2) + 696), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)a1->f0x2ff_8 << 2) + 696), 0, 4, 2, 3);
    v2 = v_fmuladd32x4((uint128_t)a1->f0x2d0_64, v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + ((uint64_t)a1->f0x2fc_8 << 2) + 696), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)a1->f0x2fd_8 << 2) + 696), 0, 4, 2, 3), v1), v1);
    v3 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
    local_218 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    if (!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !v3) {
        v4 = as_f32((uint32_t)local_218);
        if (v4 == 0.0f) {
            return;
        }
    }
    sub_145281cc0(a2, a1->f0x436_16, local_118);
    sub_145281cc0(a2, a1->f0x42a_16, local_158);
    sub_14545b7b0(a2, a1->f0x42c_16, local_198);
    v5 = *(uint128_t *)local_158;
    v6 = *(uint32_u *)local_198;
    v7 = *(uint128_t *)&local_158[16];
    v8 = *(uint32_u *)&local_198[4];
    v9 = *(uint32_u *)&local_198[16];
    v10 = *(uint128_t *)&local_158[32];
    v11 = *(uint32_u *)&local_198[8];
    v12 = *(uint32_u *)&local_198[32];
    v13 = *(uint32_u *)&local_198[20];
    v14 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    v15 = *(uint32_u *)&local_198[24];
    v16 = *(uint32_u *)&local_198[36];
    v17 = v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v5)));
    v18 = *(uint32_u *)&local_198[40];
    v19 = v_fmuladd32x4(v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5)));
    sub_14545b7b0(a2, a1->f0x42e_16, local_198);
    v20 = *(uint32_u *)local_198;
    v21 = *(uint32_u *)&local_198[4];
    v22 = *(uint32_u *)&local_198[16];
    v23 = *(uint32_u *)&local_198[8];
    v24 = *(uint32_u *)&local_198[32];
    v25 = *(uint32_u *)&local_198[20];
    v26 = v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v27 = *(uint32_u *)&local_198[24];
    v28 = *(uint32_u *)&local_198[36];
    v29 = v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
    v30 = *(uint32_u *)&local_198[40];
    v31 = v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    sub_14545b7b0(a2, a1->f0x430_16, local_198);
    v32 = *(uint32_u *)local_198;
    v33 = *(uint32_u *)&local_198[4];
    v34 = *(uint32_u *)&local_198[16];
    v35 = *(uint32_u *)&local_198[8];
    v36 = *(uint32_u *)&local_198[32];
    v37 = *(uint32_u *)&local_198[20];
    v38 = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    v39 = *(uint32_u *)&local_198[24];
    v40 = *(uint32_u *)&local_198[36];
    v41 = v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v42 = *(uint32_u *)&local_198[40];
    v43 = v_fmuladd32x4(v31, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    sub_14545b7b0(a2, a1->f0x432_16, local_198);
    v44 = *(uint32_u *)local_198;
    v45 = *(uint32_u *)&local_198[4];
    v46 = *(uint32_u *)&local_198[16];
    v47 = *(uint32_u *)&local_198[8];
    v48 = *(uint32_u *)&local_198[32];
    v49 = *(uint32_u *)&local_198[20];
    v50 = v_fmuladd32x4(v43, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    v51 = *(uint32_u *)&local_198[24];
    v52 = *(uint32_u *)&local_198[36];
    v53 = v_fmuladd32x4(v43, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
    v54 = *(uint32_u *)&local_198[40];
    v55 = v_fmuladd32x4(v43, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    sub_14545b7b0(a2, a1->f0x434_16, local_198);
    v56 = *(uint32_u *)local_198;
    v57 = *(uint32_u *)&local_198[4];
    v58 = *(uint32_u *)&local_198[16];
    v59 = *(uint32_u *)&local_198[8];
    v60 = *(uint32_u *)&local_198[32];
    v61 = *(uint32_u *)&local_198[20];
    v62 = *(uint32_u *)&local_198[24];
    v63 = *(uint32_u *)&local_198[36];
    v64 = *(uint32_u *)&local_198[40];
    sub_14545b7b0(a2, a1->f0x436_16, local_198);
    v65 = *(uint32_u *)&local_198[16];
    v66 = *(uint32_u *)&local_198[20];
    v67 = *(uint128_t *)&local_118[16];
    v68 = *(uint32_u *)&local_198[24];
    v69 = v_fmuladd32x4(v_fmuladd32x4(v55, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v50, v_shuffle32x4(v60, v60, 0, 0, 0, 0)))), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v55, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v50, v_shuffle32x4(v58, v58, 0, 0, 0, 0)))), v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v55, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v50, v_shuffle32x4(v56, v56, 0, 0, 0, 0)))), v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
    v70 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = rsqrtps(v72);
    v74 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v67);
    v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v78 = rsqrtps(v77);
    v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v69);
    v80 = v_shuffle32x4(v_fmul32x4(v79, v76), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v82, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v83 = u128(0x3f80000000000000, 0x0);
    } else {
        v84 = v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v85 = (uint32_t)v84;
        v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
        v87 = v_shuffle32x4(v84, v84, 1, 1, 5, 5);
        v88 = v_shuffle32x4(v84, v84, 2, 2, 6, 6);
        v89 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v86, v87), v_select32x4(v_fcmp_olt32x4(v86, v88), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v87, v88), 0x3f80000000000000, u128(0x3f800000, 0x0))), v79);
        v90 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7)), v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_shuffle32x4(v76, v76, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v82), 0, 1, 2, 4);
        v91 = v_fmul32x4(v90, v90);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = rsqrtps(v93);
        v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v90);
    }
    v95 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = rsqrtps(v97);
    v99 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v100 = v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v101 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v100);
    v102 = rsqrtps(v101);
    v103 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v83);
    v104 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v101) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v101);
    v105 = v_fmul32x4(v99, v99);
    v106 = v_fmuladd32x4(v_fmul32x4(v105, v105), v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v107 = (uint32_t)v103;
    *(uint128_t *)&local_208[96] = v_select32x4(v99, v_fmuladd32x4(v_fneg32x4(v106), v104, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v106, v104));
    *(uint128_t *)&local_208[80] = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
    *(uint128_t *)&local_208[64] = v_shuffle32x4(v103, v103, 1, 1, 5, 5);
    v108 = 0;
    v109 = 1;
    for (;;) {
        if (as_f32((uint32_t)v2) > 0.0f) {
            v110 = (void *)a1 + (v108 << 1);
            sub_145281cc0(a2, *(uint16_u *)(v110 + 1102), local_198);
            v111 = (uint128_t)as_u32(as_f32((uint32_t)v2) * -2.0f);
            v112 = v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)&local_208[96]);
            v113 = v_fmul32x4(v112, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v114 = v_ftosi_rtz32x4(v_fadd32x4(v113, (v113 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v115 = v_sitof32x4(v114);
            v116 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v115, v_fmuladd32x4(v115, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v112)));
            v117 = v_fmul32x4(v116, v116);
            v118 = v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v119 = v_fmuladd32x4(v_fmul32x4(v117, v116), v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v116);
            v120 = v114 & u128(0x100000001, 0x100000001);
            v121 = v_select32x4(v_eq32x4(v120, 0), v119, v118);
            v122 = v_select32x4(v_sub32x4(0, v120), v119, v118);
            v123 = *(uint128_t *)&local_198[16];
            v124 = *(uint128_t *)local_198;
            v125 = v110 + 1098;
            v126 = v_select32x4(v_eq32x4(v_sub32x4(v114, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000));
            v127 = *(uint128_t *)&local_198[32];
            v128 = v_shuffle32x4(v123, 0, 0, 4, 1, 5);
            v129 = v_shuffle32x4(v124, v127, 0, 4, 1, 5);
            v130 = v_fmul32x4(v_select32x4(v_eq32x4(v114 & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v124, v127, 2, 6, 3, 7), v_shuffle32x4(v123, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v129, v128, 2, 6, 3, 7), *(uint128_u *)&local_208[64], v_fmul32x4(v_shuffle32x4(v129, v128, 0, 4, 1, 5), *(uint128_u *)&local_208[80]))));
            sub_14545b7b0(a2, *(uint16_u *)v125, local_208);
            sub_1453ae970(a1, a2, *(uint16_u *)v125);
            v131 = *(uint128_t *)local_208;
            v132 = *(uint128_t *)&local_208[16];
            v133 = *(uint128_t *)&local_208[32];
            v134 = *(uint32_u *)&local_208[40];
            v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
            v136 = v_shuffle32x4(v133, v_shuffle32x4(v131, v132, 0, 5, 2, 3), 4, 5, 2, 3);
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 6), v_shuffle32x4(v136, v136, 1, 2, 4, 5));
            v138 = v_fadd32x4(v137, v_shuffle32x4(v136, v136, 0, 1, 6, 4));
            v139 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v136, v137), v138, 0, 1, 2, 7));
            v140 = (uint32_t)v_fcmp_olt32x4(0, v138);
            v141 = rsqrtps(v139);
            v142 = v_shuffle32x4(v_shuffle32x4(v132, v133, 4, 5, 2, 3), v131, 2, 0, 5, 4);
            v143 = v_shuffle32x4(v_shuffle32x4(v131, v132, 4, 5, 2, 3), v133, 0, 5, 2, 3);
            v144 = v_shuffle32x4(v143, v143, 1, 2, 4, 4);
            v145 = v_fadd32x4(v142, v144);
            v146 = v_fsub32x4(v142, v144);
            v147 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v148 = v_shuffle32x4(v145, v146, 4, 1, 2, 3);
            v149 = v_shuffle32x4(v145, v146, 0, 5, 2, 3);
            v150 = (uint32_t)v147;
            v151 = *(uint32_u *)local_208;
            v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
            v153 = *(uint32_u *)&local_208[20];
            v154 = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
            v155 = (uint32_t)v130;
            v156 = v_select32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v_shuffle32x4(v146, v139, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v152, v135) & v_fcmp_olt32x4(v154, v135), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v145, v146, 1, 0, 6, 6), v139, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v152, v154), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v149, v149, 1, 2), v139, 0, 5, 2, 3), v_shuffle32x4(v147, v147, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v148, v148, 0, 2, 5, 4), v139, 4, 1, 2, 3)))));
            v157 = v156 ^ u128(0x8000000080000000, 0x8000000080000000);
            v158 = v_shuffle32x4(v157, v156, 0, 5, 2, 7);
            v159 = v_shuffle32x4(v157, v156, 4, 1, 2, 7);
            v160 = v_fmuladd32x4(v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_shuffle32x4(v159, v159, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_shuffle64x2(v156, v157, 1, 2), v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_shuffle32x4(v158, v158, 3, 2, 5, 4), v_fmul32x4(v156, v_shuffle32x4(v126, v126, 3, 3, 7, 7)))));
            v161 = v_fadd32x4(v160, v160);
            v162 = v_shuffle32x4(v160, v160, 3, 3, 7, 7);
            v163 = v_shuffle32x4(v160, v160, 1, 2, 4, 7);
            v164 = v_shuffle32x4(v160, v160, 2, 0, 5, 7);
            v165 = v_shuffle32x4(v161, v161, 1, 2, 4, 7);
            v166 = v_shuffle32x4(v161, v161, 2, 0, 5, 7);
            v167 = v_fmuladd32x4(v164, v161, v_fmul32x4(v165, v162));
            v168 = v_fmuladd32x4(v_fneg32x4(v162), v166, v_fmul32x4(v163, v161));
            v169 = v_fmuladd32x4(v_fneg32x4(v166), v164, v_fneg32x4(v_fmuladd32x4(v163, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_208 = v_shuffle32x4(v168, v_shuffle32x4(v169, v167, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_208[16] = v_shuffle32x4(v167, v_shuffle32x4(v168, v169, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_208[32] = v_shuffle32x4(v169, v_shuffle32x4(v167, v168, 0, 5, 2, 3), 4, 5, 2, 3);
            sub_14545b8a0(a2, *(uint16_u *)v125, local_208);
        }
        if ((v109 & 1) != 0) {
            v2 = local_218;
            v108 = 1;
            v109 = 0;
        } else {
            break;
        }
    }
    return;
}
