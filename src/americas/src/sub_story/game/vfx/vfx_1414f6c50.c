#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f6c50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140d2c420.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/peds/peds_145293910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454baae0.h"

void sub_1414f6c50(void *a1, struct s_1414f6c50_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v403;
    uint64_t v3, v6, v7, v8, v10, v17, v146, v147, v192, v204, v260, v338;
    uint16_t v4;
    struct s_1414f6c50_32 *v5;
    struct s_144f64b10_0 *v9;
    void *v11, *v14, *v23, *v101, *v190, *v259, *v337, *v347;
    int32_t v12, v13;
    uint128_t v15, v16, v18, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v102, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v191, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303,
        v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335,
        v336, v339, v340, v341, v342, v343, v344, v345, v346, v348, v349, v350, v351, v352, v353, v354,
        v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370,
        v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386,
        v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402;
    struct s_1414f6c50_43 *v19;
    struct s_1414f6c50_41 *v20;
    int64_t v21, v105;
    struct s_1414f6c50_42 *v22;
    struct s_1414f6c50_36 *v62;
    uint8_t v99, v100;
    struct s_1414f6c50_40 *v103;
    struct s_1414f6c50_38 *v104;
    struct s_1414f6c50_39 *v106;
    struct s_1414f6c50_34 *v145;
    uint64_t local_270;
    uint8_t local_268[16];
    uint8_t local_258[112];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a5;
    *(uint64_u *)&local_258[96] = a3;
    if (a4 >= v1) {
        return;
    }
    local_270 = (uint64_t)a1;
    *(ptr_u *)&local_1e8[56] = (void *)a2 + 1408;
    *(ptr_u *)&local_258[104] = (void *)a2 + 2272;
    *(ptr_u *)&local_258[88] = (void *)a2 + 448;
    v2 = a4;
    for (;;) {
        v3 = v2;
        v4 = *(uint16_u *)(a1 + (v3 << 1) + 2192);
        v5 = (struct s_1414f6c50_32 *)a2->f0x17c0_64;
        v6 = sub_1452958d0(v5->f0x8_64, v4);
        sub_144f64580(v5, (uint32_t)v6, a2);
        sub_144f64ac0(a2->f0x17c0_64, v4, local_1e8);
        v7 = (int32_t)v2;
        v8 = v7 << 4;
        if ((v_fcmp_uge32x4(0, *(uint128_u *)(*(uint64_u *)&local_1e8[56] + v8)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = (struct s_144f64b10_0 *)a2->f0x17c8_64;
            *(uint64_u *)&local_258[48] = *(uint64_u *)&local_1e8[56] + v8;
            sub_144f64ac0(v9, v4, local_128);
            if ((v_fcmp_uge32x4(0, *(uint128_u *)(*(uint64_u *)&local_258[104] + v8)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v10 = (uint64_t)a2 + v3 + 6660;
                v11 = (void *)a2 + (v3 << 3);
                v12 = *(uint32_u *)(v11 + 6264);
                v13 = *(uint32_u *)(v11 + 6268);
                v14 = (void *)a2 + (v7 << 5);
                v15 = *(uint128_t *)(v14 + 4000);
                v16 = *(uint128_t *)(v14 + 4016);
                if (*(uint8_t *)v10 == 0) {
                    a1 = (void *)local_270;
                    if (v12 != v13) {
                        v17 = (uint64_t)a2 + v8 + 3136;
                        v18 = *(uint128_t *)v17;
                        if ((v_fcmp_une32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v19 = *(ptr_u *)((void *)a2 + ((int64_t)v13 << 3) + 6096);
                                sub_1454baae0(v19->f0x0_64, v19->f0xc_8, (v3 << 32) | v4, local_258);
                            } else {
                                v20 = *(ptr_u *)((void *)a2 + ((int64_t)v12 << 3) + 6096);
                                *(uint64_u *)&local_258[64] = v17;
                                v21 = (v3 << 32) | v4;
                                sub_1454baae0(v20->f0x0_64, v20->f0xc_8, v21, local_168);
                                v22 = *(ptr_u *)((void *)a2 + ((int64_t)v13 << 3) + 6096);
                                sub_1454baae0(v22->f0x0_64, v22->f0xc_8, v21, local_148);
                                v23 = *(ptr_u *)&local_258[64];
                                v24 = *(uint128_t *)local_168;
                                v25 = *(uint128_t *)local_148;
                                v26 = v_fmul32x4(v24, v25);
                                *(uint128_t *)&local_258[32] = v24;
                                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                v28 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
                                v29 = v_fmul32x4(v28, v24);
                                *(uint128_t *)local_268 = v28;
                                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                v32 = rcpps(v31);
                                v33 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v34 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v31), v31, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                v35 = rsqrtps(v34);
                                v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                                v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v36);
                                v38 = rcpps(v37);
                                v39 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                v40 = v_select32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v37);
                                v41 = v_fmul32x4(v40, v40);
                                v42 = v_fmul32x4(v41, v41);
                                v43 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v44 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v39 & ((v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v40)));
                                v45 = *(uint128_t *)v23;
                                v46 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v31, v33), v_select32x4(v_fcmp_olt32x4(v43, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fadd32x4(v44, v_select32x4(v_fcmp_olt32x4(v36, v43), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v44)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45), v45, 0, 4, 1, 5));
                                v47 = v_fround_rne32x4(v_fmul32x4(v46, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                                v48 = v_fmuladd32x4(v47, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v46);
                                v49 = v_fmul32x4(v48, v48);
                                v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v51 = rcpps(v36);
                                v52 = *(uint128_t *)&local_258[32];
                                v53 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v47) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v50, v48), v_fmuladd32x4(v_fneg32x4(v48), v50, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51));
                                v54 = (uint32_t)v53;
                                v55 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), *(uint128_u *)local_268, v_fmul32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0)));
                                v56 = v_fmul32x4(v55, v55);
                                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                v59 = rsqrtps(v58);
                                v60 = *(uint128_t *)&local_148[16];
                                v61 = *(uint128_t *)&local_168[16];
                                *(uint128_t *)local_258 = v_select32x4(v_fcmp_oeq32x4(v36, v43), v52, v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59)));
                                *(uint128_t *)&local_258[16] = v_fmuladd32x4(v45, v_fsub32x4(v60, v61), v61);
                            }
                            a1 = (void *)local_270;
                            goto L_b30;
                        }
                    }
                    v62 = *(ptr_u *)((void *)a2 + ((int64_t)v12 << 3) + 6096);
                    sub_1454baae0(v62->f0x0_64, v62->f0xc_8, (v3 << 32) | v4, local_258);
                L_b30:
                    v63 = *(uint128_t *)*(uint64_u *)&local_258[48];
                    *(uint128_t *)local_268 = v63;
                    v64 = *(uint128_t *)local_258;
                    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v65 = *(uint128_t *)&local_258[16];
                    } else {
                        v66 = v_fmul32x4(v15, v64);
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v68 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), 0), v64 ^ u128(0x8000000080000000, 0x8000000080000000), v64);
                        v69 = v_fmul32x4(v15, v68);
                        *(uint128_t *)&local_258[64] = v68;
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = rcpps(v71);
                        v73 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v74 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v71), v71, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v75 = rsqrtps(v74);
                        v76 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v74);
                        v77 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72), v76);
                        v78 = rcpps(v77);
                        v79 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v80 = v_select32x4(v79, v_fmuladd32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000)), v78, v_fneg32x4(v78)), v77);
                        v81 = v_fmul32x4(v80, v80);
                        v82 = v_fmul32x4(v81, v81);
                        v83 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v84 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v81, v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v77 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v79, v80)));
                        v85 = *(uint128_t *)local_268;
                        v86 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v71, v73), v_select32x4(v_fcmp_olt32x4(v83, v76), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v71, v73), v_fadd32x4(v84, v_select32x4(v_fcmp_olt32x4(v76, v83), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v84)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85), v85, 0, 4, 1, 5));
                        v87 = v_fround_rne32x4(v_fmul32x4(v86, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v88 = v_fmuladd32x4(v87, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v86);
                        v89 = v_fmul32x4(v88, v88);
                        v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v91 = rcpps(v76);
                        v92 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v87) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v88, v90), v_fmuladd32x4(v_fneg32x4(v88), v90, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91));
                        v93 = (uint32_t)v92;
                        v94 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), *(uint128_u *)&local_258[64], v_fmul32x4(v15, v_shuffle32x4(v93, v93, 0, 0, 0, 0)));
                        v95 = v_fmul32x4(v94, v94);
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v98 = rsqrtps(v97);
                        v65 = v_fmuladd32x4(v85, v_fsub32x4(*(uint128_t *)&local_258[16], v16), v16);
                        v64 = v_select32x4(v_fcmp_oeq32x4(v83, v76), v15, v_fmul32x4(v94, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98)));
                    }
                } else {
                    a1 = (void *)local_270;
                    *(uint64_u *)&local_258[64] = v12;
                    *(uint64_u *)local_268 = v13;
                    v99 = *(uint8_t *)(a1 + 2690);
                    v100 = *(uint8_t *)(a1 + 2691);
                    if (v99 != v100) {
                        v101 = (void *)a2 + 5872;
                        v102 = *(uint128_t *)v101;
                        if ((v_fcmp_une32x4(v102, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v102) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v103 = *(ptr_u *)((void *)a2 + ((uint64_t)v100 << 3) + 6096);
                                sub_1454baae0(v103->f0x0_64, v103->f0xc_8, (v3 << 32) | v4, local_258);
                                a1 = (void *)local_270;
                                goto L_b17;
                            }
                            v104 = *(ptr_u *)((void *)a2 + ((uint64_t)v99 << 3) + 6096);
                            v105 = v4 | (v3 << 32);
                            *(uint64_u *)&local_258[32] = v105;
                            sub_1454baae0(v104->f0x0_64, v104->f0xc_8, v105, local_168);
                            a1 = (void *)local_270;
                            v106 = *(ptr_u *)((void *)a2 + ((uint64_t)*(uint8_t *)(a1 + 2691) << 3) + 6096);
                            sub_1454baae0(v106->f0x0_64, v106->f0xc_8, *(uint64_u *)&local_258[32], local_148);
                            v107 = *(uint128_t *)local_168;
                            v108 = *(uint128_t *)local_148;
                            v109 = v_fmul32x4(v107, v108);
                            *(uint128_t *)&local_1e8[32] = v107;
                            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                            v111 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), 0), v108 ^ u128(0x8000000080000000, 0x8000000080000000), v108);
                            v112 = v_fmul32x4(v111, v107);
                            *(uint128_t *)&local_258[32] = v111;
                            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                            v115 = rcpps(v114);
                            v116 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v117 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v114), v114, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v118 = rsqrtps(v117);
                            v119 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v117) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v117);
                            v120 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115), v119);
                            v121 = rcpps(v120);
                            v122 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v120 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v123 = v_select32x4(v122, v_fmuladd32x4(v_fmuladd32x4(v120, v121, u128(0xbf800000bf800000, 0xbf800000bf800000)), v121, v_fneg32x4(v121)), v120);
                            v124 = v_fmul32x4(v123, v123);
                            v125 = v_fmul32x4(v124, v124);
                            v126 = v119 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v127 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v125, v125), v123), v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v124, v123), v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v122 & ((v120 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v123)));
                            v128 = *(uint128_t *)v101;
                            v129 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v114, v116), v_select32x4(v_fcmp_olt32x4(v126, v119), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v114, v116), v_fadd32x4(v127, v_select32x4(v_fcmp_olt32x4(v119, v126), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v127)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v128), v128, 0, 4, 1, 5));
                            v130 = v_fround_rne32x4(v_fmul32x4(v129, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                            v131 = v_fmuladd32x4(v130, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v129);
                            v132 = v_fmul32x4(v131, v131);
                            v133 = v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v134 = rcpps(v119);
                            v135 = *(uint128_t *)&local_1e8[32];
                            v136 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v130) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v133, v131), v_fmuladd32x4(v_fneg32x4(v131), v133, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v119, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134));
                            v137 = (uint32_t)v136;
                            v138 = v_fmuladd32x4(v_shuffle32x4(v136, v136, 1, 1, 5, 5), *(uint128_u *)&local_258[32], v_fmul32x4(v135, v_shuffle32x4(v137, v137, 0, 0, 0, 0)));
                            v139 = v_fmul32x4(v138, v138);
                            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                            v142 = rsqrtps(v141);
                            v143 = *(uint128_t *)&local_148[16];
                            v144 = *(uint128_t *)&local_168[16];
                            *(uint128_t *)local_258 = v_select32x4(v_fcmp_oeq32x4(v119, v126), v135, v_fmul32x4(v138, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142)));
                            *(uint128_t *)&local_258[16] = v_fmuladd32x4(v128, v_fsub32x4(v143, v144), v144);
                            goto L_b17;
                        }
                    }
                    v145 = *(ptr_u *)((void *)a2 + ((uint64_t)v99 << 3) + 6096);
                    sub_1454baae0(v145->f0x0_64, v145->f0xc_8, (v3 << 32) | v4, local_258);
                L_b17:
                    v146 = *(uint64_u *)local_268;
                    v147 = *(uint64_u *)&local_258[64];
                    if ((uint32_t)v147 != (uint32_t)v146) {
                        v148 = *(uint128_t *)((void *)a2 + v8 + 3136);
                        *(uint128_t *)&local_258[32] = v148;
                        if ((v_fcmp_une32x4(v148, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v149 = *(uint128_t *)(*(uint64_u *)&local_258[88] + (v147 << 4));
                        } else {
                            v149 = *(uint128_t *)(*(uint64_u *)&local_258[88] + (v146 << 4));
                            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_258[32]) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v150 = *(uint128_t *)(*(uint64_u *)&local_258[88] + (*(uint64_u *)&local_258[64] << 4));
                                v151 = v_fmul32x4(v150, v149);
                                *(uint128_t *)&local_258[64] = v150;
                                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                                v153 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)), 0), v149 ^ u128(0x8000000080000000, 0x8000000080000000), v149);
                                v154 = v_fmul32x4(v153, v150);
                                *(uint128_t *)local_268 = v153;
                                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                                v157 = rcpps(v156);
                                *(uint128_t *)&local_1e8[32] = v156 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v158 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v156), v156, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                v159 = rsqrtps(v158);
                                v160 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v158) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v158);
                                v161 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v156, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))), v157, v157), v160);
                                v162 = rcpps(v161);
                                v163 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v161 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                v164 = v_select32x4(v163, v_fmuladd32x4(v_fmuladd32x4(v161, v162, u128(0xbf800000bf800000, 0xbf800000bf800000)), v162, v_fneg32x4(v162)), v161);
                                v165 = v_fmul32x4(v164, v164);
                                v166 = v_fmul32x4(v165, v165);
                                v167 = v160 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v168 = *(uint128_t *)&local_1e8[32];
                                v169 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v166, v166), v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v165, v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v163 & ((v161 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v164)));
                                v170 = *(uint128_t *)&local_258[32];
                                v171 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v156, v168), v_select32x4(v_fcmp_olt32x4(v167, v160), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v156, v168), v_fadd32x4(v169, v_select32x4(v_fcmp_olt32x4(v160, v167), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v169)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v170), v170, 0, 4, 1, 5));
                                v172 = v_fround_rne32x4(v_fmul32x4(v171, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                                v173 = v_fmuladd32x4(v172, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v171);
                                v174 = v_fmul32x4(v173, v173);
                                v175 = v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v176 = *(uint128_t *)&local_258[64];
                                v177 = rcpps(v160);
                                v178 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v172) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v173, v175), v_fmuladd32x4(v_fneg32x4(v173), v175, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v160, v177, u128(0xbf800000bf800000, 0xbf800000bf800000))), v177, v177));
                                v179 = (uint32_t)v178;
                                v180 = v_fmuladd32x4(v_shuffle32x4(v178, v178, 1, 1, 5, 5), *(uint128_u *)local_268, v_fmul32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v176));
                                v181 = v_fmul32x4(v180, v180);
                                v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                                v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                                v184 = rsqrtps(v183);
                                v149 = v_select32x4(v_fcmp_oeq32x4(v167, v160), v176, v_fmul32x4(v180, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184)));
                            }
                            a1 = (void *)local_270;
                        }
                    } else {
                        v149 = *(uint128_t *)(*(uint64_u *)&local_258[88] + (v147 << 4));
                    }
                    v185 = a2->f0x16ec_32;
                    v186 = a2->f0x16e0_32;
                    v187 = v149 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v188 = a2->f0x16e4_32;
                    v189 = a2->f0x16e8_32;
                    v190 = *(ptr_u *)&local_258[48];
                    v191 = v_shuffle32x4(v187, v149, 0, 5, 2, 7);
                    v192 = *(uint64_u *)(*(uint64_u *)&local_258[96] + 16);
                    v193 = v_shuffle32x4(v187, v149, 4, 1, 2, 7);
                    local_178 = v_fmuladd32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_shuffle32x4(v193, v193, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_shuffle64x2(v149, v187, 1, 2), v_fmuladd32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_shuffle32x4(v191, v191, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v149))));
                    local_188 = *(uint128_t *)v190;
                    ((fn_t)v192)(a2, v3, v4, local_258, &local_188, &local_178);
                    v194 = *(uint32_u *)&local_258[12];
                    v195 = *(uint32_u *)local_258;
                    v196 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v197 = *(uint32_u *)&local_258[4];
                    v198 = *(uint32_u *)&local_258[8];
                    v199 = v_shuffle32x4(v196, v15, 0, 5, 2, 7);
                    v200 = v_shuffle32x4(v196, v15, 4, 1, 2, 7);
                    v65 = v_fadd32x4(v16, *(uint128_u *)&local_258[16]);
                    v64 = v_fmuladd32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_shuffle32x4(v200, v200, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_shuffle64x2(v15, v196, 1, 2), v_fmuladd32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_shuffle32x4(v199, v199, 3, 2, 5, 4), v_fmul32x4(v15, v_shuffle32x4(v194, v194, 0, 0, 0, 0)))));
                }
                v201 = v_fsub32x4(v65, *(uint128_u *)((void *)a2 + 16));
                v202 = *(uint128_t *)a2;
                v203 = a2->f0x0_32;
                v204 = v8 + *(uint64_u *)&local_258[104];
                v205 = v_shuffle32x4(v202 ^ u128(0x8000000080000000, 0x8000000080000000), v202, 0, 1, 2, 7);
                v206 = v_shuffle32x4(v205, v205, 1, 2, 4, 7);
                v207 = v_fneg32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 7));
                v208 = v_fmuladd32x4(v207, v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7), v206));
                v209 = v_fadd32x4(v208, v208);
                v210 = a2->f0x8_32;
                v211 = a2->f0xc_32;
                v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
                v213 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                v214 = v_shuffle32x4(v213, v64, 0, 5, 2, 7);
                v215 = v_shuffle32x4(v213, v64, 4, 1, 2, 7);
                v216 = v_fadd32x4(v_fmuladd32x4(v212, v209, v201), v_fmuladd32x4(v207, v_shuffle32x4(v209, v209, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 7), v206)));
                v217 = a2->f0x4_32;
                v218 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0)), v_shuffle32x4(v215, v215, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_shuffle64x2(v64, v213, 1, 2), v_fmuladd32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v_shuffle32x4(v214, v214, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v212, v64))))));
                if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v204) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v219 = *(uint128_t *)&local_1e8[16];
                    v220 = *(uint128_t *)local_1e8;
                    *(v256_u *)local_258 = *(v256_u *)local_128;
                    *(uint128_t *)local_268 = v219;
                    if (*(uint8_t *)v10 == 0) {
                        v221 = *(uint128_t *)local_258;
                        v222 = *(uint128_t *)*(uint64_u *)&local_258[48];
                        *(uint128_t *)&local_258[48] = v222;
                        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v222) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v223 = *(uint128_t *)&local_258[16];
                        } else {
                            v224 = v_fmul32x4(v221, v220);
                            *(uint128_t *)&local_258[32] = v220;
                            v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                            v226 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7)), 0), v221 ^ u128(0x8000000080000000, 0x8000000080000000), v221);
                            *(uint128_t *)&local_258[64] = v226;
                            v227 = v_fmul32x4(v220, v226);
                            v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                            v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                            v230 = rcpps(v229);
                            v231 = v229 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v232 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v229), v229, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v233 = rsqrtps(v232);
                            v234 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v232) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v233, v233), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v233, v233), v232);
                            v235 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v229, v230, u128(0xbf800000bf800000, 0xbf800000bf800000))), v230, v230), v234);
                            v236 = rcpps(v235);
                            v237 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v235 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v238 = v_select32x4(v237, v_fmuladd32x4(v_fmuladd32x4(v235, v236, u128(0xbf800000bf800000, 0xbf800000bf800000)), v236, v_fneg32x4(v236)), v235);
                            v239 = v_fmul32x4(v238, v238);
                            v240 = v_fmul32x4(v239, v239);
                            v241 = v234 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v242 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v240, v240), v238), v_fmuladd32x4(v239, v_fmuladd32x4(v239, v_fmuladd32x4(v239, v_fmuladd32x4(v239, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v239, v238), v_fmuladd32x4(v239, v_fmuladd32x4(v239, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v237 & ((v235 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v238)));
                            v243 = *(uint128_t *)&local_258[48];
                            v244 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v231, v229), v_select32x4(v_fcmp_olt32x4(v241, v234), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v229, v231), v_fadd32x4(v242, v_select32x4(v_fcmp_olt32x4(v234, v241), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v242)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v243), v243, 0, 4, 1, 5));
                            v245 = v_fround_rne32x4(v_fmul32x4(v244, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                            v246 = v_fmuladd32x4(v245, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v244);
                            v247 = v_fmul32x4(v246, v246);
                            v248 = v_fmuladd32x4(v247, v_fmuladd32x4(v247, v_fmuladd32x4(v247, v_fmuladd32x4(v247, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v249 = rcpps(v234);
                            v250 = *(uint128_t *)&local_258[32];
                            v251 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v245) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v248, v246), v_fmuladd32x4(v_fneg32x4(v246), v248, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v234, v249, u128(0xbf800000bf800000, 0xbf800000bf800000))), v249, v249));
                            v252 = (uint32_t)v251;
                            v253 = v_fmuladd32x4(v_shuffle32x4(v251, v251, 1, 1, 5, 5), *(uint128_u *)&local_258[64], v_fmul32x4(v_shuffle32x4(v252, v252, 0, 0, 0, 0), v250));
                            v254 = v_fmul32x4(v253, v253);
                            v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                            v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                            v257 = rsqrtps(v256);
                            v258 = *(uint128_t *)local_268;
                            v221 = v_select32x4(v_fcmp_oeq32x4(v241, v234), v250, v_fmul32x4(v253, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v257, v257), v256), u128(0x3f0000003f000000, 0x3f0000003f000000)), v257, v257)));
                            v223 = v_fmuladd32x4(v243, v_fsub32x4(*(uint128_t *)&local_258[16], v258), v258);
                        }
                    } else {
                        v259 = *(ptr_u *)&local_258[48];
                        v260 = *(uint64_u *)(*(uint64_u *)&local_258[96] + 24);
                        local_f8 = u128(0x3f80000000000000, 0x0);
                        local_108 = *(uint128_t *)v259;
                        ((fn_t)v260)(a2, v3, v4, local_258, &local_108, &local_f8);
                        v261 = *(uint128_t *)local_258;
                        v262 = (uint32_t)v220;
                        v263 = v261 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v264 = v_shuffle32x4(v263, v261, 0, 5, 2, 7);
                        v265 = v_shuffle32x4(v263, v261, 4, 1, 2, 7);
                        v221 = v_fmuladd32x4(v_shuffle32x4(v220, v220, 2, 2, 6, 6), v_shuffle32x4(v265, v265, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v220, v220, 1, 1, 5, 5), v_shuffle64x2(v261, v263, 1, 2), v_fmuladd32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_shuffle32x4(v264, v264, 3, 2, 5, 4), v_fmul32x4(v261, v_shuffle32x4(v220, v220, 3, 3, 7, 7)))));
                        v223 = v_fadd32x4(*(uint128_t *)local_268, *(uint128_u *)&local_258[16]);
                    }
                    v266 = v_fmul32x4(v221, v218);
                    *(uint128_t *)local_268 = v223;
                    *(uint128_t *)local_258 = v218;
                    *(uint128_t *)&local_258[16] = v216;
                    v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
                    v268 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7)), 0), v218 ^ u128(0x8000000080000000, 0x8000000080000000), v218);
                    v269 = v_fmul32x4(v221, v268);
                    *(uint128_t *)&local_258[48] = v268;
                    v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                    v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                    v272 = rcpps(v271);
                    v273 = v271 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v274 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v271), v271, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v275 = rsqrtps(v274);
                    v276 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v274) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v275, v275), v274), u128(0x3f0000003f000000, 0x3f0000003f000000)), v275, v275), v274);
                    v277 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v271, v272, u128(0xbf800000bf800000, 0xbf800000bf800000))), v272, v272), v276);
                    v278 = rcpps(v277);
                    v279 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v277 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v280 = v_select32x4(v279, v_fmuladd32x4(v_fmuladd32x4(v277, v278, u128(0xbf800000bf800000, 0xbf800000bf800000)), v278, v_fneg32x4(v278)), v277);
                    v281 = v_fmul32x4(v280, v280);
                    v282 = v_fmul32x4(v281, v281);
                    v283 = v276 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v284 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v282, v282), v280), v_fmuladd32x4(v281, v_fmuladd32x4(v281, v_fmuladd32x4(v281, v_fmuladd32x4(v281, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v281, v280), v_fmuladd32x4(v281, v_fmuladd32x4(v281, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v279 & ((v277 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v280)));
                    v285 = *(uint128_t *)v204;
                    v286 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v271, v273), v_select32x4(v_fcmp_olt32x4(v283, v276), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v271, v273), v_fadd32x4(v284, v_select32x4(v_fcmp_olt32x4(v276, v283), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v284)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v285), v285, 0, 4, 1, 5));
                    v287 = v_fround_rne32x4(v_fmul32x4(v286, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v288 = v_fmuladd32x4(v287, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v286);
                    v289 = v_fmul32x4(v288, v288);
                    v290 = v_fmuladd32x4(v289, v_fmuladd32x4(v289, v_fmuladd32x4(v289, v_fmuladd32x4(v289, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v291 = rcpps(v276);
                    v292 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v287) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v288, v290), v_fmuladd32x4(v_fneg32x4(v288), v290, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v276, v291, u128(0xbf800000bf800000, 0xbf800000bf800000))), v291, v291));
                    v293 = (uint32_t)v292;
                    v294 = v_fmuladd32x4(v_shuffle32x4(v292, v292, 1, 1, 5, 5), *(uint128_u *)&local_258[48], v_fmul32x4(v221, v_shuffle32x4(v293, v293, 0, 0, 0, 0)));
                    v295 = v_fmul32x4(v294, v294);
                    v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
                    v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
                    v298 = rsqrtps(v297);
                    v299 = *(uint128_t *)local_268;
                    *(uint128_t *)&local_1e8[16] = v_fmuladd32x4(v285, v_fsub32x4(v216, v299), v299);
                    v218 = v_select32x4(v_fcmp_oeq32x4(v276, v283), v221, v_fmul32x4(v294, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v298, v298), v297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v298, v298)));
                    a1 = (void *)local_270;
                } else {
                    *(uint128_t *)&local_1e8[16] = v216;
                }
            } else {
                v300 = *(uint128_t *)local_1e8;
                v301 = *(uint128_t *)&local_1e8[16];
                *(v256_u *)local_258 = *(v256_u *)local_128;
                if (*(uint8_t *)((void *)a2 + v3 + 6660) == 0) {
                    v218 = *(uint128_t *)local_258;
                    a1 = (void *)local_270;
                    v302 = *(uint128_t *)*(uint64_u *)&local_258[48];
                    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v302) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v303 = v_fmul32x4(v218, v300);
                        *(uint128_t *)local_268 = v302;
                        v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                        v305 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7)), 0), v218 ^ u128(0x8000000080000000, 0x8000000080000000), v218);
                        v306 = v_fmul32x4(v300, v305);
                        *(uint128_t *)&local_258[48] = v305;
                        v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
                        v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
                        v309 = rcpps(v308);
                        v310 = v308 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v311 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v308), v308, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v312 = rsqrtps(v311);
                        v313 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v311) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v312, v312), v311), u128(0x3f0000003f000000, 0x3f0000003f000000)), v312, v312), v311);
                        v314 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v308, v309, u128(0xbf800000bf800000, 0xbf800000bf800000))), v309, v309), v313);
                        v315 = rcpps(v314);
                        v316 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v314 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v317 = v_select32x4(v316, v_fmuladd32x4(v_fmuladd32x4(v314, v315, u128(0xbf800000bf800000, 0xbf800000bf800000)), v315, v_fneg32x4(v315)), v314);
                        v318 = v_fmul32x4(v317, v317);
                        v319 = v_fmul32x4(v318, v318);
                        v320 = v313 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v321 = *(uint128_t *)local_268;
                        v322 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v319, v319), v317), v_fmuladd32x4(v318, v_fmuladd32x4(v318, v_fmuladd32x4(v318, v_fmuladd32x4(v318, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v318, v317), v_fmuladd32x4(v318, v_fmuladd32x4(v318, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v314 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v316, v317)));
                        v323 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v308, v310), v_select32x4(v_fcmp_olt32x4(v320, v313), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v308, v310), v_fadd32x4(v322, v_select32x4(v_fcmp_olt32x4(v313, v320), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v322)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v321), v321, 0, 4, 1, 5));
                        v324 = v_fround_rne32x4(v_fmul32x4(v323, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v325 = v_fmuladd32x4(v324, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v323);
                        v326 = v_fmul32x4(v325, v325);
                        v327 = v_fmuladd32x4(v326, v_fmuladd32x4(v326, v_fmuladd32x4(v326, v_fmuladd32x4(v326, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v328 = rcpps(v313);
                        v329 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v324) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v325, v327), v_fmuladd32x4(v_fneg32x4(v325), v327, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v313, v328, u128(0xbf800000bf800000, 0xbf800000bf800000))), v328, v328));
                        v330 = (uint32_t)v329;
                        v331 = v_fmuladd32x4(v_shuffle32x4(v329, v329, 1, 1, 5, 5), *(uint128_u *)&local_258[48], v_fmul32x4(v300, v_shuffle32x4(v330, v330, 0, 0, 0, 0)));
                        v332 = v_fmul32x4(v331, v331);
                        v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
                        v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
                        v335 = rsqrtps(v334);
                        v336 = v_fmuladd32x4(v321, v_fsub32x4(*(uint128_t *)&local_258[16], v301), v301);
                        v218 = v_select32x4(v_fcmp_oeq32x4(v320, v313), v300, v_fmul32x4(v331, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v335, v335), v334), u128(0x3f0000003f000000, 0x3f0000003f000000)), v335, v335)));
                    } else {
                        v336 = *(uint128_t *)&local_258[16];
                    }
                } else {
                    v337 = *(ptr_u *)&local_258[48];
                    v338 = *(uint64_u *)(*(uint64_u *)&local_258[96] + 24);
                    local_198 = u128(0x3f80000000000000, 0x0);
                    local_1a8 = *(uint128_t *)v337;
                    ((fn_t)v338)(a2, v3, v4, local_258, &local_1a8, &local_198);
                    v339 = *(uint128_t *)local_258;
                    v340 = (uint32_t)v300;
                    v341 = v339 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v342 = v_shuffle32x4(v341, v339, 0, 5, 2, 7);
                    v343 = v_shuffle32x4(v341, v339, 4, 1, 2, 7);
                    v336 = v_fadd32x4(v301, *(uint128_u *)&local_258[16]);
                    v218 = v_fmuladd32x4(v_shuffle32x4(v300, v300, 2, 2, 6, 6), v_shuffle32x4(v343, v343, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v300, v300, 1, 1, 5, 5), v_shuffle64x2(v339, v341, 1, 2), v_fmuladd32x4(v_shuffle32x4(v340, v340, 0, 0, 0, 0), v_shuffle32x4(v342, v342, 3, 2, 5, 4), v_fmul32x4(v339, v_shuffle32x4(v300, v300, 3, 3, 7, 7)))));
                    a1 = (void *)local_270;
                }
                *(uint128_t *)&local_1e8[16] = v336;
            }
        } else {
            v344 = *(uint128_t *)(*(uint64_u *)&local_258[104] + v8);
            if ((v_fcmp_uge32x4(0, v344) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v345 = *(uint128_t *)a2;
                v346 = a2->f0x8_32;
                v347 = (void *)a2 + (v7 << 5);
                v348 = v_fsub32x4(*(uint128_t *)(v347 + 4016), *(uint128_u *)((void *)a2 + 16));
                v349 = v_shuffle32x4(v345 ^ u128(0x8000000080000000, 0x8000000080000000), v345, 0, 1, 2, 7);
                v350 = *(uint128_t *)(v347 + 4000);
                v351 = v_shuffle32x4(v349, v349, 1, 2, 4, 7);
                v352 = v_fneg32x4(v_shuffle32x4(v349, v349, 2, 0, 5, 7));
                v353 = v_fmuladd32x4(v352, v_shuffle32x4(v348, v348, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v348, v348, 2, 0, 5, 7), v351));
                v354 = v_fadd32x4(v353, v353);
                v355 = a2->f0xc_32;
                v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
                v357 = v350 ^ u128(0x8000000080000000, 0x8000000080000000);
                v358 = v_shuffle32x4(v357, v350, 0, 5, 2, 7);
                v359 = v_fadd32x4(v_fmuladd32x4(v356, v354, v348), v_fmuladd32x4(v352, v_shuffle32x4(v354, v354, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v354, v354, 2, 0, 5, 7), v351)));
                v360 = a2->f0x0_32;
                v361 = a2->f0x4_32;
                v362 = v_shuffle32x4(v357, v350, 4, 1, 2, 7);
                v218 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v346, v346, 0, 0, 0, 0)), v_shuffle32x4(v362, v362, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v361, v361, 0, 0, 0, 0), v_shuffle64x2(v350, v357, 1, 2), v_fmuladd32x4(v_shuffle32x4(v360, v360, 0, 0, 0, 0), v_shuffle32x4(v358, v358, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v356, v350))))));
                if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v344) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v363 = *(uint128_t *)local_1e8;
                    *(uint128_t *)local_258 = v218;
                    *(uint128_t *)&local_258[16] = v359;
                    v364 = v_fmul32x4(v218, v363);
                    *(uint128_t *)local_268 = v363;
                    v365 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
                    v366 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7)), 0), v218 ^ u128(0x8000000080000000, 0x8000000080000000), v218);
                    v367 = v_fmul32x4(v366, v363);
                    *(uint128_t *)&local_258[48] = v366;
                    v368 = v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7));
                    v369 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
                    v370 = rcpps(v369);
                    *(uint128_t *)&local_258[64] = v369 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v371 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v369), v369, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v372 = rsqrtps(v371);
                    v373 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v371) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v372, v372), v371), u128(0x3f0000003f000000, 0x3f0000003f000000)), v372, v372), v371);
                    v374 = v_fmul32x4(v373, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v369, v370, u128(0xbf800000bf800000, 0xbf800000bf800000))), v370, v370));
                    v375 = rcpps(v374);
                    v376 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v374 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v377 = v_select32x4(v376, v_fmuladd32x4(v_fmuladd32x4(v374, v375, u128(0xbf800000bf800000, 0xbf800000bf800000)), v375, v_fneg32x4(v375)), v374);
                    v378 = *(uint128_t *)&local_258[64];
                    v379 = v_fmul32x4(v377, v377);
                    *(uint128_t *)&local_258[32] = v_fadd32x4(v376 & ((v374 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v377);
                    v380 = v_fmuladd32x4(v_fmul32x4(v379, v377), v_fmuladd32x4(v379, v_fmuladd32x4(v379, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), *(uint128_u *)&local_258[32]);
                    v381 = v_fmul32x4(v379, v379);
                    *(uint128_t *)&local_1e8[32] = v_fcmp_olt32x4(v369, v378);
                    v382 = v373 ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)&local_258[32] = v382;
                    v383 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v381, v381), v377), v_fmuladd32x4(v379, v_fmuladd32x4(v379, v_fmuladd32x4(v379, v_fmuladd32x4(v379, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v380);
                    v384 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v369, v378), v_select32x4(v_fcmp_olt32x4(v382, v373), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(*(uint128_t *)&local_1e8[32], v_fadd32x4(v383, v_select32x4(v_fcmp_olt32x4(v373, v382), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v383)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v344), v344, 0, 4, 1, 5));
                    v385 = v_fround_rne32x4(v_fmul32x4(v384, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v386 = v_fmuladd32x4(v385, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v384);
                    v387 = v_fmul32x4(v386, v386);
                    v388 = v_fmuladd32x4(v387, v_fmuladd32x4(v387, v_fmuladd32x4(v387, v_fmuladd32x4(v387, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v389 = rcpps(v373);
                    v390 = *(uint128_t *)local_268;
                    v391 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v385) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v388, v386), v_fmuladd32x4(v_fneg32x4(v386), v388, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v373, v389, u128(0xbf800000bf800000, 0xbf800000bf800000))), v389, v389));
                    v392 = (uint32_t)v391;
                    v393 = v_fmuladd32x4(v_shuffle32x4(v391, v391, 1, 1, 5, 5), *(uint128_u *)&local_258[48], v_fmul32x4(v390, v_shuffle32x4(v392, v392, 0, 0, 0, 0)));
                    v394 = v_fmul32x4(v393, v393);
                    v395 = v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7));
                    v396 = v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7));
                    v397 = rsqrtps(v396);
                    v398 = *(uint128_t *)&local_1e8[16];
                    v218 = v_select32x4(v_fcmp_oeq32x4(v373, *(uint128_u *)&local_258[32]), v390, v_fmul32x4(v393, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v397, v397), v396), u128(0x3f0000003f000000, 0x3f0000003f000000)), v397, v397)));
                    *(uint128_t *)&local_1e8[16] = v_fmuladd32x4(v344, v_fsub32x4(v359, v398), v398);
                } else {
                    *(uint128_t *)&local_1e8[16] = v359;
                }
                a1 = (void *)local_270;
            } else {
                v218 = *(uint128_t *)local_1e8;
                a1 = (void *)local_270;
            }
        }
        v399 = v_fmul32x4(v218, v218);
        v400 = v_fadd32x4(v_shuffle32x4(v399, v399, 0, 2, 4, 6), v_shuffle32x4(v399, v399, 1, 3, 5, 7));
        v401 = v_fadd32x4(v_shuffle32x4(v400, v400, 0, 2, 4, 6), v_shuffle32x4(v400, v400, 1, 3, 5, 7));
        v402 = rsqrtps(v401);
        *(uint128_t *)local_1e8 = v_fmul32x4(v218, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v402, v402), v401), u128(0x3f0000003f000000, 0x3f0000003f000000)), v402, v402));
        sub_145233d50(a2->f0x17c0_64, v4, local_1e8);
        v403 = v2 + 1;
        if (v1 == v403) break;
        v2 = v403;
    }
    return;
}
