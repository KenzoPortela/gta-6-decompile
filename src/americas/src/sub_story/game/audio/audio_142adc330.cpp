#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142adc330.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void *class_146324a90::vf14(void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v25, *v30;
    uint128_t v2, v3, v6, v8, v10, v12, v14, v15, v16, v18, v19, v20, v23, v24, v26, v27, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268,
        v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284,
        v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v332, v333,
        v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v351, v353,
        v354;
    float v4, v11, v13, v17, v29, v331, v348, v349;
    uint16_t v5;
    uint64_t v7, v9, v22, v31, v352;
    bool v21, v350;
    uint32_t v28;
    uint32_t local_2d0;
    uint8_t local_2cc[468];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a5;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this, a3, a4, local_2cc)   == 0) {
        v2 = this->f0x28_32;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = this->f0x2c_f32;
        v5 = this->f0x10_16;
        *(uint128_t *)a2 = *(uint128_t *)a3;
        v6 = *(uint128_t *)a3;
        *(uint128_t *)&local_2cc[68] = v6;
        local_e8 = v6;
        v7 = sub_144ea88a0(this, &local_e8);
        v8 = *(uint128_t *)a4;
        *(uint128_t *)&local_2cc[308] = v8;
        local_f8 = v8;
        v9 = ((int32_t (*)(FD_ANYARGS))sub_144ea88a0)(this, &local_f8,   &v10);
        if (((uint8_t)v7 | (uint8_t)v9) != 1) {
            v11 = 3.4028235e38f;
        } else {
            v12 = (uint128_t)as_u32(v4 + as_f32((uint32_t)v3));
            if ((uint8_t)v7 == 0) {
                v13 = 3.4028235e38f;
            } else {
                v14 = *(uint128_u *)&local_2cc[68];
                v15 = v_fsub32x4(v_shuffle32x4(v14, v14, 2, 2, 2, 2), v_shuffle32x4(v3, v12, 0, 4, 2, 3));
                v16 = v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
                v13 = f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)));
            }
            if ((uint8_t)v9 == 0) {
                v17 = 3.4028235e38f;
            } else {
                v18 = *(uint128_u *)&local_2cc[68];
                v19 = v_fsub32x4(v_shuffle32x4(v18, v18, 2, 2, 2, 2), v_shuffle32x4(v3, v12, 0, 4, 2, 3));
                v20 = v_fmax_x86_32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
                v17 = f32_min_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)));
            }
            v21 = v17 > v13;
            v22 = v21 ? (uint64_t)a3 : (uint64_t)a4;
            if (v21) {
                v11 = v13 * v13;
            } else {
                v11 = v17 * v17;
            }
            v10 = *(uint128_t *)v22;
            *(uint128_t *)a2 = v10;
        }
        v23 = *(uint128_t *)a2;
        if (v5 != 0) {
            v24 = v_shuffle32x4(v10, (uint128_t)as_u32(v4), -1, -1, 4, -1);
            v25 = (void *)this->f0x8_64;
            *(uint128_t *)&local_2cc[292] = v3;
            *(uint128_t *)&local_2cc[148] = v24;
            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            *(uint64_u *)&local_2cc[212] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_2cc[220] = 0x7fffffff7fffffff;
            *(uint128_t *)&local_2cc[132] = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            *(uint128_t *)&local_2cc[276] = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            *(uint64_u *)&local_2cc[228] = 0x8000000080000000;
            *(uint64_u *)&local_2cc[236] = 0x8000000080000000;
            *(uint128_t *)&local_2cc[260] = v_shuffle32x4(v24, v24, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_2cc[196] = 0;
            v28 = (uint64_t)v5 + 0xffffffff;
            v29 = v11;
            v30 = v25;
            v31 = 0;
            do {
                local_2d0 = as_u32(v29);
                v32 = *(uint128_t *)&local_2cc[148];
                v33 = v_shuffle32x4(v3, *(uint128_u *)v30, 4, 5, 2, 3);
                *(uint128_t *)&local_2cc[324] = v23;
                v34 = v_shuffle32x4(v3, *(uint128_u *)(((char *)(v25)) + ((uint64_t)v28 << 4)), 4, 5, 2, 3);
                v35 = v_fsub32x4(v33, v34);
                *(uint128_t *)&local_2cc[452] = v34;
                v36 = v_fadd32x4(v_fsub32x4(v32, v34), v33);
                v37 = v_fsub32x4(v36, v35);
                v38 = v_fsub32x4(*(uint128_t *)&local_2cc[68], v34);
                v39 = *(uint128_t *)&local_2cc[308];
                v40 = v_fsub32x4(v38, v35);
                *(uint128_t *)&local_2cc[244] = v38;
                v41 = v_fsub32x4(v39, v34);
                v42 = v_fsub32x4(v41, v38);
                *(uint128_t *)&local_2cc[180] = v41;
                *(uint128_t *)&local_2cc[52] = v42;
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_shuffle32x4(v_fmul32x4(v36, v42), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[436] = v44;
                v46 = v_shuffle32x4(v_fmul32x4(v42, v38), 0, 0, 1, 2, 7);
                v47 = v_shuffle32x4(v_fmul32x4(v35, v42), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v44, 0, 2, 4, 6), v_shuffle32x4(v47, v44, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v50 = v_shuffle32x4(v_fmul32x4(v37, v42), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v44, 0, 2, 4, 6), v_shuffle32x4(v50, v44, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v48, v51, 0, 2, 4, 6), v_shuffle32x4(v48, v51, 1, 3, 5, 7));
                v53 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v54 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[4] = v53;
                *(uint128_t *)&local_2cc[100] = v54;
                v56 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v53, 0, 2, 4, 6), v_shuffle32x4(v56, v53, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v55, v57, 0, 2, 4, 6), v_shuffle32x4(v55, v57, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[404] = v58;
                *(uint128_t *)&local_2cc[372] = v49;
                v60 = v_shuffle32x4(v_fmul32x4(v40, v42), 0, 0, 1, 2, 7);
                v61 = v_shuffle32x4(v_fmul32x4(v37, v40), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v58, v62, 0, 2, 4, 6), v_shuffle32x4(v58, v62, 1, 3, 5, 7));
                v64 = v_shuffle32x4(v_fmul32x4(v36, v38), 0, 0, 1, 2, 7);
                *(uint128_t *)&local_2cc[36] = v64;
                v65 = v_fadd32x4(v_shuffle32x4(v61, v64, 0, 2, 4, 6), v_shuffle32x4(v61, v64, 1, 3, 5, 7));
                v66 = v_shuffle32x4(v_fmul32x4(v35, v38), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v64, 0, 2, 4, 6), v_shuffle32x4(v66, v64, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[20] = v66;
                v68 = v_fmul32x4(v49, v59);
                v69 = v_fadd32x4(v_shuffle32x4(v67, v65, 0, 2, 4, 6), v_shuffle32x4(v67, v65, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[116] = v67;
                v70 = v_fneg32x4(v52);
                v71 = v_fmuladd32x4(v70, v52, v68);
                v72 = v_fmuladd32x4(v_fneg32x4(v59), v63, v_fmul32x4(v69, v52));
                v73 = v_fcmp_olt32x4(v71, v72);
                v74 = v_fcmp_olt32x4(v68, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) | v_fcmp_olt32x4(v71, v_fmul32x4(v68, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
                v75 = v_fcmp_olt32x4(v72, 0) | v74;
                v76 = v_select32x4(v75, v69, v_select32x4(v73, v_fadd32x4(v69, v52), v_fmuladd32x4(v70, v63, v_fmul32x4(v69, v49))));
                v77 = v_select32x4(v75 | v73, v59, v71);
                v78 = v_select32x4(v74, u128(0x3f8000003f800000, 0x3f8000003f800000), v71);
                v79 = v_fsub32x4(v52, v63);
                v80 = v_fcmp_olt32x4(v77, v76);
                v81 = v_fcmp_olt32x4(v76, 0);
                v82 = v_fcmp_uge32x4(v49, v79);
                v83 = v_fcmp_uge32x4(v79, 0);
                v84 = v63 ^ *(uint128_u *)&local_2cc[228];
                v85 = v_fcmp_uge32x4(v49, v84);
                v86 = v_fcmp_uge32x4(v84, v63);
                v87 = v_select32x4(v81, v_select32x4(v85, v84, v78) & v86, v_select32x4(v80, v83 & v_select32x4(v82, v79, v78), ~v75 & v_fmin_x86_32x4(v71, v72)));
                v88 = v_select32x4((v80 & (v82 & v83)) | (v85 & v86 & v81), v49, v78);
                v89 = *(uint128_t *)&local_2cc[52];
                v90 = rcpps(v88);
                v91 = *(uint128_t *)&local_2cc[212];
                v92 = rcpps(v77);
                v93 = v_fcmp_uge32x4(v87 & v91, u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90), v87);
                v94 = v_fmin_x86_32x4(v77, v76);
                v95 = (uint32_t)v93;
                v96 = *(uint128_t *)&local_2cc[244];
                v97 = ~(v81 | v_fcmp_olt32x4(v94 & v91, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fmul32x4(~v81 & v94, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92));
                v98 = (uint32_t)v97;
                v99 = v_fmul32x4(v35, v_shuffle32x4(v98, v98, 0, 0, 0, 0));
                v100 = v_fmuladd32x4(v89, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v96);
                v101 = v_fmuladd32x4(v89, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v96);
                v102 = v_fmul32x4(v36, v_shuffle32x4(v97, v97, 1, 1, 5, 5));
                v103 = v_fmuladd32x4(v37, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v35);
                v104 = v_fmuladd32x4(v89, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v96);
                v105 = v_fsub32x4(v100, v99);
                v106 = v_fsub32x4(v101, v102);
                v107 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v108 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v110 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v113 = v_fcmp_olt32x4(v112, v111);
                v114 = v_fsub32x4(v104, v103);
                v115 = v_fmin_x86_32x4(v112, v111);
                v116 = *(uint128_t *)&local_2cc[4];
                v117 = *(uint128_t *)&local_2cc[100];
                v118 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = v_fcmp_olt32x4(v120, v115);
                v122 = v_fmin_x86_32x4(v120, v115);
                *(uint128_t *)&local_2cc[84] = v_select32x4(v121, v103, v_select32x4(v113, v102, v99));
                v123 = *(uint128_t *)&local_2cc[180];
                *(uint128_t *)&local_2cc[356] = v_select32x4(v121, v104, v_select32x4(v113, v101, v100));
                *(uint128_t *)&local_2cc[164] = v36;
                v124 = v_shuffle32x4(v_fmul32x4(v36, v123), 0, 0, 1, 2, 7);
                v125 = v_shuffle32x4(v_fmul32x4(v35, v123), 0, 0, 1, 2, 7);
                v126 = *(uint128_t *)&local_2cc[116];
                v127 = v_fadd32x4(v_shuffle32x4(v125, v124, 0, 2, 4, 6), v_shuffle32x4(v125, v124, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[388] = v124;
                v128 = v_fadd32x4(v_shuffle32x4(v124, v125, 0, 2, 4, 6), v_shuffle32x4(v124, v125, 1, 3, 5, 7));
                v129 = *(uint128_t *)&local_2cc[36];
                v130 = *(uint128_u *)&local_2cc[20];
                v131 = v_fadd32x4(v_shuffle32x4(v129, v130, 0, 2, 4, 6), v_shuffle32x4(v129, v130, 1, 3, 5, 7));
                v132 = v_fadd32x4(v_shuffle32x4(v116, v117, 0, 2, 4, 6), v_shuffle32x4(v116, v117, 1, 3, 5, 7));
                v133 = v_shuffle32x4(v_fmul32x4(v35, v36), 0, 0, 1, 2, 7);
                v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                v136 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
                v137 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                *(uint128_t *)&local_2cc[116] = v136;
                *(uint128_t *)&local_2cc[420] = v137;
                v138 = v_fmuladd32x4(v_fneg32x4(v137), v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v136));
                v139 = v_shuffle32x4(v_fmul32x4(v138, v89), 0, 0, 1, 2, 7);
                v140 = v_shuffle32x4(v_fmul32x4(v96, v138), 0, 0, 1, 2, 7);
                v141 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v144 = rcpps(v143);
                v145 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v146 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v144, v143, u128(0xbf800000bf800000, 0xbf800000bf800000)), v144, v_fneg32x4(v144)), v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)));
                v147 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[340] = v146;
                v149 = v_fmuladd32x4(v89, v146, v96);
                v150 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                v151 = v_shuffle32x4(v_fmul32x4(v35, v149), 0, 0, 1, 2, 7);
                v152 = v_shuffle32x4(v_fmul32x4(v149, v36), 0, 0, 1, 2, 7);
                v153 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[20] = v150;
                v155 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                v156 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                v157 = v_fneg32x4(v135);
                v158 = (uint128_t)as_u32(as_f32((uint32_t)v148) * as_f32((uint32_t)v150));
                v159 = v_fmuladd32x4(v157, v135, v_shuffle32x4(v158, v158, 0, 0, 0, 0));
                v160 = rcpps(v159);
                v161 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v160, v159, u128(0xbf800000bf800000, 0xbf800000bf800000))), v160, v160);
                v162 = v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v126, v127, 0, 2, 4, 6), v_shuffle32x4(v126, v127, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v131, v128, 0, 2, 4, 6), v_shuffle32x4(v131, v128, 1, 3, 5, 7)), v135))), v161);
                v163 = (uint32_t)v162;
                v164 = v_fmuladd32x4(v36, v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v163, v163, 0, 0, 0, 0)));
                v165 = v_fmuladd32x4(v36, v_shuffle32x4(v162, v162, 3, 3, 7, 7), v_fmul32x4(v35, v_shuffle32x4(v162, v162, 2, 2, 6, 6)));
                v166 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                v167 = *(uint128_t *)&local_2cc[196];
                v168 = v_shuffle32x4(v162, v166, 0, 1, 6, 6);
                v169 = v_shuffle32x4(v162, v166, 2, 3, 7, 7);
                v170 = v_fsub32x4(v96, v164);
                v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                v172 = v_fadd32x4(v_shuffle32x4(0, v171, 0, 2, 4, 6), v_shuffle32x4(0, v171, 1, 3, 5, 7));
                v173 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                v175 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v167, v172, 0, 2, 4, 6), v_shuffle32x4(v167, v172, 1, 3, 5, 7)), v_shuffle32x4(v168, v122, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v168, v174, 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v122, 0, 1, 2, 7));
                v176 = (uint32_t)v175;
                v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0) & v_shuffle32x4(v175, v175, 1, 1, 5, 5) & (v_shuffle32x4(v175, v175, 2, 2, 6, 6) & v_shuffle32x4(v175, v175, 3, 3, 7, 7));
                v178 = v_select32x4(v177, v174, v122);
                v179 = *(uint128_t *)&local_2cc[180];
                v180 = v_fsub32x4(v179, v165);
                v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                v182 = v_fadd32x4(v_shuffle32x4(0, v181, 0, 2, 4, 6), v_shuffle32x4(0, v181, 1, 3, 5, 7));
                v183 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                v184 = v_fmul32x4(v_fmuladd32x4(v157, v156, v_fmul32x4(v155, v150)), v161);
                v185 = v_fmul32x4(v_fmuladd32x4(v157, v155, v_fmul32x4(v156, v148)), v161);
                v186 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v167, v182, 0, 2, 4, 6), v_shuffle32x4(v167, v182, 1, 3, 5, 7)), v_shuffle32x4(v169, v178, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v169, v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)), 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v178, 0, 1, 2, 7));
                v187 = (uint32_t)v186;
                v188 = v_shuffle32x4(v187, v187, 0, 0, 0, 0) & v_shuffle32x4(v186, v186, 1, 1, 5, 5) & (v_shuffle32x4(v186, v186, 2, 2, 6, 6) & v_shuffle32x4(v186, v186, 3, 3, 7, 7));
                v189 = v_select32x4(v188, v179, v_select32x4(v177, v96, *(uint128_t *)&local_2cc[356]));
                v190 = *(uint128_t *)&local_2cc[164];
                v191 = *(uint128_t *)&local_2cc[52];
                v192 = *(uint128_t *)&local_2cc[148];
                v193 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v184, v_fadd32x4(v185, v184), 0, 4, 1, 5), v185, 0, 4, 1, 5), *(uint128_u *)&local_2cc[340], 0, 1, 2, 7);
                v194 = v_fmuladd32x4(v190, v185, v_fmul32x4(v35, v184));
                v195 = v_fcmp_olt32x4(0, v193) & v_fcmp_olt32x4(v193, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v196 = (uint32_t)v195;
                v197 = v_shuffle32x4(v196, v196, 0, 0, 0, 0) & v_shuffle32x4(v195, v195, 1, 1, 5, 5) & (v_shuffle32x4(v195, v195, 2, 2, 6, 6) & v_shuffle32x4(v195, v195, 3, 3, 7, 7));
                v198 = v_fsub32x4(v192, v190);
                *(uint128_t *)&local_2cc[100] = v_select32x4(v197, v194, v_select32x4(v188, v165, v_select32x4(v177, v164, *(uint128_t *)&local_2cc[84])));
                v199 = *(uint128_t *)&local_2cc[436];
                *(uint128_t *)&local_2cc[84] = v_select32x4(v197, v194, v189);
                v200 = v_shuffle32x4(v_fmul32x4(v192, v191), 0, 0, 1, 2, 7);
                v201 = v_shuffle32x4(v_fmul32x4(v191, v198), 0, 0, 1, 2, 7);
                v202 = v_fadd32x4(v_shuffle32x4(v201, v200, 0, 2, 4, 6), v_shuffle32x4(v201, v200, 1, 3, 5, 7));
                v203 = v_fadd32x4(v_shuffle32x4(v199, v200, 0, 2, 4, 6), v_shuffle32x4(v199, v200, 1, 3, 5, 7));
                v204 = *(uint128_t *)&local_2cc[4];
                v205 = v_fadd32x4(v_shuffle32x4(v203, v202, 0, 2, 4, 6), v_shuffle32x4(v203, v202, 1, 3, 5, 7));
                v206 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                v207 = v_fadd32x4(v_shuffle32x4(v204, v206, 0, 2, 4, 6), v_shuffle32x4(v204, v206, 1, 3, 5, 7));
                v208 = v_fsub32x4(v96, v190);
                v209 = *(uint128_t *)&local_2cc[404];
                v210 = v_shuffle32x4(v_fmul32x4(v191, v208), 0, 0, 1, 2, 7);
                v211 = v_shuffle32x4(v_fmul32x4(v198, v208), 0, 0, 1, 2, 7);
                v212 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v213 = v_fadd32x4(v_shuffle32x4(v209, v212, 0, 2, 4, 6), v_shuffle32x4(v209, v212, 1, 3, 5, 7));
                v214 = v_shuffle32x4(v_fmul32x4(v96, v192), 0, 0, 1, 2, 7);
                v215 = v_fadd32x4(v_shuffle32x4(v211, v214, 0, 2, 4, 6), v_shuffle32x4(v211, v214, 1, 3, 5, 7));
                v216 = *(uint128_t *)&local_2cc[36];
                v217 = v_fadd32x4(v_shuffle32x4(v216, v214, 0, 2, 4, 6), v_shuffle32x4(v216, v214, 1, 3, 5, 7));
                v218 = v_fadd32x4(v_shuffle32x4(v217, v215, 0, 2, 4, 6), v_shuffle32x4(v217, v215, 1, 3, 5, 7));
                *(uint128_t *)&local_2cc[36] = v217;
                v219 = *(uint128_t *)&local_2cc[372];
                v220 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v207, v217, 0, 2, 4, 6), v_shuffle32x4(v207, v217, 1, 3, 5, 7)), *(uint128_u *)&local_2cc[132], 0, 4, 1, 5);
                v221 = v_fmul32x4(v220, v219);
                v222 = v_fmuladd32x4(v_fneg32x4(v220), v213, v_fmul32x4(v218, v205));
                v223 = v_fneg32x4(v205);
                v224 = v_fmuladd32x4(v223, v205, v221);
                v225 = v_fsub32x4(v205, v213);
                v226 = v_fcmp_olt32x4(v224, v222);
                v227 = v_fcmp_olt32x4(v224, v_fmul32x4(v221, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) | v_fcmp_olt32x4(v221, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                v228 = v_fcmp_olt32x4(v222, 0) | v227;
                v229 = v_select32x4(v228, v218, v_select32x4(v226, v_fadd32x4(v218, v205), v_fmuladd32x4(v223, v213, v_fmul32x4(v218, v219))));
                v230 = v_fcmp_uge32x4(v219, v225);
                v231 = v_select32x4(v228 | v226, v220, v224);
                v232 = v_select32x4(v227, u128(0x3f8000003f800000, 0x3f8000003f800000), v224);
                v233 = v_fcmp_uge32x4(v225, 0);
                v234 = *(uint128_t *)&local_2cc[244];
                v235 = v_fcmp_olt32x4(v231, v229);
                v236 = v213 ^ *(uint128_u *)&local_2cc[228];
                v237 = v_fcmp_olt32x4(v229, 0);
                v238 = v_fcmp_uge32x4(v236, v213);
                v239 = v_fcmp_uge32x4(v219, v236);
                v240 = v_select32x4(v237, v_select32x4(v239, v236, v232) & v238, v_select32x4(v235, v233 & v_select32x4(v230, v225, v232), ~v228 & v_fmin_x86_32x4(v224, v222)));
                v241 = v_select32x4((v239 & v238 & v237) | (v235 & (v230 & v233)), v219, v232);
                v242 = *(uint128_t *)&local_2cc[212];
                v243 = rcpps(v241);
                v244 = rcpps(v231);
                v245 = v_fcmp_uge32x4(v240 & v242, u128(0x358637bd358637bd, 0x358637bd358637bd)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v243, v241, u128(0xbf800000bf800000, 0xbf800000bf800000))), v243, v243), v240);
                v246 = v_fmin_x86_32x4(v231, v229);
                v247 = *(uint128_t *)&local_2cc[52];
                v248 = *(uint128_t *)&local_2cc[164];
                v249 = v_fmuladd32x4(v247, v_shuffle32x4(v245, v245, 1, 1, 5, 5), v234);
                v250 = ~(v237 | v_fcmp_olt32x4(v246 & v242, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fmul32x4(~v237 & v246, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v244, v231, u128(0xbf800000bf800000, 0xbf800000bf800000))), v244, v244));
                v251 = (uint32_t)v245;
                v252 = v_fmuladd32x4(v247, v_shuffle32x4(v251, v251, 0, 0, 0, 0), v234);
                v253 = (uint32_t)v250;
                v254 = v_fmul32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), v248);
                v255 = v_fmul32x4(v_shuffle32x4(v250, v250, 1, 1, 5, 5), v192);
                v256 = v_fsub32x4(v249, v255);
                v257 = v_fsub32x4(v252, v254);
                v258 = v_shuffle32x4(v_fmul32x4(v256, v256), 0, 0, 1, 2, 7);
                v259 = v_shuffle32x4(v_fmul32x4(v257, v257), 0, 0, 1, 2, 7);
                v260 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                v261 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                v262 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
                v263 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                v264 = v_fcmp_olt32x4(v262, v263);
                v265 = v_fmin_x86_32x4(v262, v263);
                v266 = v_fmuladd32x4(v198, v_shuffle32x4(v250, v250, 2, 2, 6, 6), v248);
                v267 = v_fmuladd32x4(v247, v_shuffle32x4(v245, v245, 2, 2, 6, 6), v234);
                v268 = *(uint128_t *)&local_2cc[180];
                v269 = v_fsub32x4(v267, v266);
                v270 = v_shuffle32x4(v_fmul32x4(v269, v269), 0, 0, 1, 2, 7);
                v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
                v273 = *(uint128_t *)&local_2cc[20];
                v274 = v_fcmp_olt32x4(v272, v265);
                v275 = v_fmin_x86_32x4(v272, v265);
                v276 = *(uint128_t *)&local_2cc[132];
                *(uint128_t *)&local_2cc[4] = v_select32x4(v274, v266, v_select32x4(v264, v255, v254));
                v277 = *(uint128_t *)&local_2cc[388];
                v278 = v_shuffle32x4(v_fmul32x4(v268, v192), 0, 0, 1, 2, 7);
                v279 = v_fadd32x4(v_shuffle32x4(v277, v278, 0, 2, 4, 6), v_shuffle32x4(v277, v278, 1, 3, 5, 7));
                v280 = *(uint128_t *)&local_2cc[36];
                v281 = v_fadd32x4(v_shuffle32x4(v280, v279, 0, 2, 4, 6), v_shuffle32x4(v280, v279, 1, 3, 5, 7));
                v282 = v_shuffle32x4(v_fmul32x4(v248, v192), 0, 0, 1, 2, 7);
                v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                v285 = v_fneg32x4(v284);
                v286 = v_fmuladd32x4(v285, v284, v_fmul32x4(v276, v273));
                v287 = rcpps(v286);
                v288 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v287, v286, u128(0xbf800000bf800000, 0xbf800000bf800000))), v287, v287);
                v289 = v_fmul32x4(v_fmuladd32x4(v281, v_shuffle32x4(v276, v273, 0, 4, 1, 5), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v281, v281, 1, 0, 7, 6), v284))), v288);
                v290 = (uint32_t)v289;
                v291 = v_fmuladd32x4(v192, v_shuffle32x4(v289, v289, 1, 1, 5, 5), v_fmul32x4(v248, v_shuffle32x4(v290, v290, 0, 0, 0, 0)));
                v292 = v_fmuladd32x4(v192, v_shuffle32x4(v289, v289, 3, 3, 7, 7), v_fmul32x4(v248, v_shuffle32x4(v289, v289, 2, 2, 6, 6)));
                v293 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
                v294 = *(uint128_t *)&local_2cc[196];
                v295 = v_shuffle32x4(v289, v293, 0, 1, 6, 6);
                v296 = v_shuffle32x4(v289, v293, 2, 3, 7, 7);
                v297 = v_fsub32x4(v234, v291);
                v298 = v_shuffle32x4(v_fmul32x4(v297, v297), 0, 0, 1, 2, 7);
                v299 = v_fadd32x4(v_shuffle32x4(0, v298, 0, 2, 4, 6), v_shuffle32x4(0, v298, 1, 3, 5, 7));
                v300 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
                v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                v302 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v294, v299, 0, 2, 4, 6), v_shuffle32x4(v294, v299, 1, 3, 5, 7)), v_shuffle32x4(v295, v275, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v295, v301, 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v275, 0, 1, 2, 7));
                v303 = (uint32_t)v302;
                v304 = v_shuffle32x4(v303, v303, 0, 0, 0, 0) & v_shuffle32x4(v302, v302, 1, 1, 5, 5) & (v_shuffle32x4(v302, v302, 2, 2, 6, 6) & v_shuffle32x4(v302, v302, 3, 3, 7, 7));
                v305 = v_select32x4(v304, v301, v275);
                v306 = v_fsub32x4(v268, v292);
                v307 = v_shuffle32x4(v_fmul32x4(v306, v306), 0, 0, 1, 2, 7);
                v308 = v_fadd32x4(v_shuffle32x4(0, v307, 0, 2, 4, 6), v_shuffle32x4(0, v307, 1, 3, 5, 7));
                v309 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
                v310 = *(uint128_t *)&local_2cc[52];
                v311 = *(uint128_t *)&local_2cc[164];
                v312 = *(uint128_t *)&local_2cc[148];
                v313 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v294, v308, 0, 2, 4, 6), v_shuffle32x4(v294, v308, 1, 3, 5, 7)), v_shuffle32x4(v296, v305, 0, 1, 2, 7)) & v_fcmp_olt32x4(v_shuffle32x4(v296, v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7)), 0, 1, 2, 7), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v305, 0, 1, 2, 7));
                v314 = (uint32_t)v313;
                v315 = v_shuffle32x4(v314, v314, 0, 0, 0, 0) & v_shuffle32x4(v313, v313, 1, 1, 5, 5) & (v_shuffle32x4(v313, v313, 2, 2, 6, 6) & v_shuffle32x4(v313, v313, 3, 3, 7, 7));
                v316 = v_fmuladd32x4(*(uint128_t *)&local_2cc[116], *(uint128_u *)&local_2cc[260], v_fmul32x4(*(uint128_t *)&local_2cc[420], *(uint128_u *)&local_2cc[276]));
                v317 = v_shuffle32x4(v_fmul32x4(v316, v310), 0, 0, 1, 2, 7);
                v318 = v_shuffle32x4(v_fmul32x4(v234, v316), 0, 0, 1, 2, 7);
                v319 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                v320 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                v321 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
                v322 = rcpps(v321);
                v323 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v322, v321, u128(0xbf800000bf800000, 0xbf800000bf800000)), v322, v_fneg32x4(v322)), v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7)));
                v324 = v_fmuladd32x4(v323, v310, v234);
                v325 = v_shuffle32x4(v_fmul32x4(v311, v324), 0, 0, 1, 2, 7);
                v326 = v_shuffle32x4(v_fmul32x4(v312, v324), 0, 0, 1, 2, 7);
                v327 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                v328 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
                v329 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
                v330 = v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7));
                v331 = as_f32(local_2d0);
                v332 = v_fmul32x4(v_fmuladd32x4(v285, v330, v_fmul32x4(v329, *(uint128_u *)&local_2cc[132])), v288);
                v333 = v_fmul32x4(v_fmuladd32x4(v285, v329, v_fmul32x4(v330, *(uint128_u *)&local_2cc[20])), v288);
                v334 = v_fmuladd32x4(v312, v333, v_fmul32x4(v311, v332));
                v335 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v332, v_fadd32x4(v333, v332), 0, 4, 1, 5), v333, 0, 4, 1, 5), v323, 0, 1, 2, 7);
                v336 = v_fcmp_olt32x4(0, v335) & v_fcmp_olt32x4(v335, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v337 = (uint32_t)v336;
                v338 = *(uint128_t *)&local_2cc[84];
                v339 = v_shuffle32x4(v337, v337, 0, 0, 0, 0) & v_shuffle32x4(v336, v336, 1, 1, 5, 5) & (v_shuffle32x4(v336, v336, 2, 2, 6, 6) & v_shuffle32x4(v336, v336, 3, 3, 7, 7));
                v340 = v_select32x4(v339, v334, v_select32x4(v315, v268, v_select32x4(v304, v234, v_select32x4(v274, v267, v_select32x4(v264, v249, v252)))));
                v341 = v_fsub32x4(v_select32x4(v339, v334, v_select32x4(v315, v292, v_select32x4(v304, v291, *(uint128_t *)&local_2cc[4]))), v340);
                v342 = v_shuffle32x4(v_fmul32x4(v341, v341), 0, 0, 1, 2, 7);
                v343 = v_fsub32x4(*(uint128_t *)&local_2cc[100], v338);
                v344 = v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7));
                v345 = v_shuffle32x4(v_fmul32x4(v343, v343), 0, 0, 1, 2, 7);
                v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
                v347 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
                v348 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7)));
                v349 = f32_min_x86(v348, v331);
                v350 = v349 > as_f32((uint32_t)v347);
                if (!v350) {
                    v340 = v338;
                }
                v23 = v_fadd32x4(v340, *(uint128_u *)&local_2cc[452]);
                if (v350) {
                    v351 = v23;
                } else {
                    v351 = *(uint128_t *)&local_2cc[324];
                }
                v3 = *(uint128_t *)&local_2cc[292];
                if (!(v331 > v348)) {
                    v23 = v351;
                }
                v29 = f32_min_x86(as_f32((uint32_t)v347), v349);
                v11 = v29;
                v352 = v31 + 1;
                v28 = v31;
                v30 = ((char *)(v30)) + 16;
                v31 = v352;
            } while (v5 != v31);
        }
        *(uint128_t *)a2 = v23;
        *(float_u *)v1 = f32_sqrt(v11);
    } else {
        *(uint32_u *)v1 = 0;
        v353 = *(uint128_t *)a3;
        v354 = *(uint32_u *)local_2cc;
        *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v353), v_shuffle32x4(v354, v354, 0, 0, 0, 0), v353);
    }
    return a2;
}
