#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d7f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/scene/scene_141d2b7d0.h"

void sub_1447d7f80(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v9, v63, v94, v95, v101, v106, v122, v128, v129, v159, v160, v188, v190, v199, v204, v207,
        v223, v229, v230, v248, v249, v250, v251, v264, v265;
    int32_t v2, v7, v291;
    void *v3, *v4, *v5, *v6, *v10, *v12, *v16, *v18, *v30, *v31, *v33, *v54, *v56, *v90, *v112, *v144,
        *v146, *v194, *v214, *v240, *v275, *v285, *v288;
    uint64_t v8, v11, v14, v17, v47, v55, v226, v278, v280, v281, v282, v283, v284;
    struct s_1447d7f80_32 *v13;
    uint16_t v15, v36;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v34, v37, v38, v39, v41, v42,
        v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v57, v58, v59, v60, v61, v62, v64, v65, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v91, v92, v93, v96, v97, v98, v99, v100, v102, v103, v104, v105, v107, v108, v109,
        v110, v111, v113, v114, v115, v116, v117, v118, v119, v120, v121, v123, v124, v125, v126, v127,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v145, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v189, v191, v192, v193, v195, v196, v197, v198, v200, v201,
        v202, v203, v205, v206, v208, v209, v210, v211, v212, v213, v215, v216, v217, v218, v219, v220,
        v221, v222, v224, v225, v227, v228, v231, v232, v233, v234, v235, v236, v237, v238, v239, v241,
        v242, v243, v244, v245, v246, v247, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v266, v267, v268, v269, v270, v271, v272, v273, v274, v276, v277, v279, v286, v287,
        v289, v290;
    uint8_t v35;
    bool v40, v66;
    uint8_t local_238[16];
    uint8_t local_228[16];

    v1 = as_f32(a7);
    v2 = a6;
    v3 = (void *)a10;
    v4 = (void *)a5;
    v5 = (void *)a8;
    v6 = (void *)a9;
    v7 = 0;
    do {
        v8 = 0;
        v9 = 0.0f;
        do {
            v10 = a2 + v8 * 80;
            v11 = *(uint8_t *)(v10 + 13);
            v12 = (void *)(*(uint64_u *)(v10 + 16) + v11 * 24);
            v13 = (struct s_1447d7f80_32 *)(*(uint64_u *)(v10 + 32) + ((uint32_t)(v11 * 5) << 5));
            v14 = *(uint16_u *)(v12 + 2);
            if (((uint8_t)~v13->f0xc_32 & 7) != 0) {
                v15 = *(uint16_u *)(v10 + 14);
                v16 = *(ptr_u *)(v10 + 24);
                *(uint64_u *)local_228 = v14;
                *(ptr_u *)local_238 = v13;
                v17 = (uint32_t)v15 << 4;
                sub_141d2b7d0(v13, v12, v16, v4 + ((uint64_t)v15 << 2), v5 + v17, v6 + v17, 7);
                v13 = *(ptr_u *)local_238;
                v14 = *(uint64_u *)local_228;
            }
            v18 = v10 + 12;
            if ((*(uint8_t *)v18 & 1) != 0) {
                v19 = *(uint128_t *)v10;
                v20 = *(uint128_t *)((void *)v13 + 16);
                v21 = v_fsub32x4(v19, *(uint128_u *)v13);
                v22 = v_shuffle32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20, 0, 1, 2, 7);
                v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                v24 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
                v25 = v_fmuladd32x4(v24, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
                v26 = v_fadd32x4(v25, v25);
                v27 = v13->f0x1c_32;
                *(uint128_t *)v10 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23))), v19, 0, 1, 2, 7);
                *(uint8_t *)v18 = (uint8_t)(v19 >> 96) & 0xfe;
            }
            v28 = *(uint32_u *)(v10 + 52);
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = (void *)v13 + 32;
            v31 = (void *)v13 + 48;
            v32 = *(uint128_t *)v31;
            v33 = (void *)v13 + 16;
            v34 = *(uint128_t *)v33;
            v35 = *(uint16_u *)(v10 + 74);
            v36 = *(uint16_u *)(v10 + 48);
            v37 = v_fmul32x4(v29, *(uint128_u *)((void *)v13 + 64));
            v38 = v_fmul32x4(v29, *(uint128_u *)((void *)v13 + 80));
            v39 = *(uint128_t *)v13;
            *(uint128_t *)local_228 = *(uint128_t *)v30;
            *(uint128_t *)local_238 = v32;
            v40 = (v35 & 1) != 0;
            if (v40) {
                v41 = 0;
            } else {
                v42 = *(uint128_t *)v10;
                v43 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                v44 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
                v45 = v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v43));
                v46 = v_fadd32x4(v45, v45);
                v41 = v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v34, v34, 3, 3, 7, 7), v42), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43)));
            }
            v47 = (uint32_t)v36 << 5;
            v48 = v_fadd32x4(v41, v39);
            v49 = (uint32_t)v37;
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
            v52 = v_shuffle32x4(v37, v37, 1, 1, 5, 5);
            v53 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
            v54 = a3 + v47;
            v55 = v47 + (uint64_t)a4;
            v56 = (void *)(v55 + 16);
            v57 = *(uint128_t *)v56;
            v58 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v48, *(uint128_u *)v54), v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_shuffle32x4(v38, v37, 0, 5, 2, 3);
            v61 = (uint32_t)v38;
            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
            v64 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
            v65 = v_shuffle32x4(v37, v37, 3, 3, 7, 7);
            v66 = !(0.0f > v63);
            if (v66) {
                v67 = *(uint128_t *)local_228;
                v68 = 0;
                v69 = v39;
            } else {
                v70 = v_shuffle64x2(v41, v41, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                v71 = v_shuffle32x4(v41, v41, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v72 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
                v73 = v_shuffle32x4(v_shuffle32x4(v62, v41, -1, 6, -1, -1), v71, 0, 1, 4, 3);
                v74 = (uint32_t)v71;
                v75 = (uint32_t)v72;
                v76 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v62, v41, 5, -1, -1, -1), v72, 0, 4, 2, 3), v41, 0, 1, 2, 5);
                v77 = v_shuffle32x4(insert128(v_shuffle32x4(v70, 0, 0, 5, 6, 7), (uint64_t)v41, 64, 64), v70, 0, 1, 2, 4);
                v78 = v_fmuladd32x4(v64, v76, v_fmuladd32x4(v51, v77, v_fmul32x4(v50, v73)));
                v79 = v_fmuladd32x4(v62, v76, v_fmuladd32x4(v52, v77, v_fmul32x4(v51, v73)));
                v80 = v_fmuladd32x4(v53, v76, v_fmuladd32x4(v62, v77, v_fmul32x4(v73, v64)));
                v81 = (uint32_t)v41;
                v82 = v_fneg32x4(v80);
                v83 = v_fmuladd32x4(v82, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v79, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmul32x4(v78, 0))));
                v84 = (uint32_t)v70;
                v85 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v80, v_fneg32x4(v_fmuladd32x4(v79, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v78, v_shuffle32x4(v41, v41, 1, 1, 5, 5)))));
                v86 = v_fmuladd32x4(v82, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v79, 0, v_fmul32x4(v78, v_shuffle32x4(v84, v84, 0, 0, 0, 0)))));
                v87 = v_shuffle32x4(v86, v86, 1, 1, 3, 3);
                v88 = v_shuffle64x2(v85, v85, 1, 2);
                v89 = (uint32_t)v57;
                v90 = (void *)v13 + 96;
                v91 = *(uint128_t *)v90;
                v92 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v85, insert128(v88, as_u32(as_f32((uint32_t)v88) + as_f32((uint32_t)v65)), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v86, insert128(v87, as_u32(as_f32((uint32_t)v87) + as_f32((uint32_t)v65)), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), insert128(v83, as_u32(as_f32((uint32_t)v83) + as_f32((uint32_t)v65)), 0, 32)))), v57), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
                v95 = as_f32((uint32_t)-(int32_t)(0.0f != v94) & as_u32(1.0f / v94)) * as_f32(as_u32(v63) ^ 0x80000000);
                v96 = v_shuffle32x4((uint128_t)as_u32(v95), (uint128_t)as_u32(v95), 0, 0, 0, 0);
                v97 = v_fmul32x4(v_fmul32x4(v57, v65), v96);
                v98 = v_fadd32x4(v97, v91);
                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
                if (!(0.0004f >= v101)) {
                    v102 = (uint128_t)as_u32(f32_sqrt(0.0004f / v101));
                    v98 = v_fmul32x4(v98, v_shuffle32x4(v102, v102, 0, 0, 0, 0));
                }
                v103 = v_fsub32x4(v98, v91);
                *(uint128_t *)v90 = v98;
                v104 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                if (v106 > 0.0f) {
                    v107 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    v109 = (uint128_t)as_u32(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))) / v106) * v95);
                    v96 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                }
                v110 = v_fmul32x4(v96, v57);
                v111 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                v112 = (void *)v13 + 112;
                v113 = *(uint128_t *)v112;
                v114 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
                v115 = v_shuffle32x4(v38, v37, 4, 1, 2, 3);
                v116 = v_shuffle32x4(v37, v38, 4, 5, 2, 3);
                v117 = v_fmuladd32x4(v_fneg32x4(v114), v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v111));
                v118 = (uint32_t)v117;
                v119 = v_fmuladd32x4(v_shuffle32x4(v116, v116, 1, 0, 6, 5), v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 1, 0, 2), v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 2, 5, 4), v_shuffle32x4(v118, v118, 0, 0, 0, 0), v113)));
                v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)));
                if (!(0.010000001f >= v122)) {
                    v123 = (uint128_t)as_u32(f32_sqrt(0.010000001f / v122));
                    v119 = v_fmul32x4(v119, v_shuffle32x4(v123, v123, 0, 0, 0, 0));
                    v124 = *(uint128_t *)local_238;
                } else {
                    v124 = *(uint128_t *)local_238;
                }
                v68 = v_fsub32x4(v119, v113);
                *(uint128_t *)v112 = v119;
                v125 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                v128 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))) * 0.0625f;
                v129 = v128 + 1.0f;
                v130 = (uint128_t)as_u32(v129 + v129);
                v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
                v132 = rcpps(v131);
                v133 = (uint128_t)as_u32((1.0f - v128) / v129);
                v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
                v135 = v_fmul32x4(v68, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v132, v131, u128(0xbf800000bf800000, 0xbf800000bf800000))), v132, v132));
                v136 = v_shuffle32x4(v127, v34, 0, 5, 2, 7);
                v137 = (uint32_t)v135;
                v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
                v139 = v124 ^ u128(0x8000000080000000, 0x8000000080000000);
                v140 = v_shuffle32x4(v139, v124, 0, 5, 2, 7);
                v141 = v_shuffle32x4(v135, v135, 1, 1, 5, 5);
                v142 = v_shuffle32x4(v135, v135, 2, 2, 6, 6);
                v143 = v_shuffle32x4(v139, v124, 4, 1, 2, 7);
                v144 = (void *)v13 + 128;
                v145 = v_shuffle32x4(v127, v34, 4, 1, 2, 7);
                *(uint128_t *)v144 = v_fadd32x4(v103, *(uint128_u *)v144);
                v146 = (void *)v13 + 144;
                v147 = v_fadd32x4(v68, *(uint128_u *)v146);
                v67 = v_fadd32x4(v103, *(uint128_u *)local_228);
                *(uint128_t *)local_238 = v_fmuladd32x4(v142, v_shuffle32x4(v143, v143, 1, 0, 7, 6), v_fmuladd32x4(v141, v_shuffle64x2(v124, v139, 1, 2), v_fmuladd32x4(v138, v_shuffle32x4(v140, v140, 3, 2, 5, 4), v_fmul32x4(v124, v134))));
                *(uint128_t *)v146 = v147;
                v34 = v_fmuladd32x4(v142, v_shuffle32x4(v145, v145, 1, 0, 7, 6), v_fmuladd32x4(v141, v_shuffle64x2(v34, v127, 1, 2), v_fmuladd32x4(v138, v_shuffle32x4(v136, v136, 3, 2, 5, 4), v_fmul32x4(v34, v134))));
                v48 = v_fadd32x4(v_fadd32x4(v103, v48), v_fmuladd32x4(v_fneg32x4(v111), v_shuffle32x4(v68, v68, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 1, 2, 4, 7), v114)));
                v69 = v_fadd32x4(v103, v39);
            }
            if (v40) {
                v148 = 0;
            } else {
                v149 = *(uint128_t *)local_238;
                v150 = *(uint128_t *)v10;
                v151 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
                v152 = v_fneg32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7));
                v153 = v_fmuladd32x4(v152, v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 7), v151));
                v154 = v_fadd32x4(v153, v153);
                v148 = v_fadd32x4(v_fmuladd32x4(v154, v_shuffle32x4(v149, v149, 3, 3, 7, 7), v150), v_fmuladd32x4(v152, v_shuffle32x4(v154, v154, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v154, v154, 2, 0, 5, 7), v151)));
            }
            v155 = v_fadd32x4(v148, v67);
            v156 = *(uint128_t *)v56;
            v157 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v155, *(uint128_u *)v55), v156), 0, 0, 1, 2, 7);
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)));
            v160 = as_f32(as_u32(v159) ^ 0x80000000);
            if (!(v160 > v159)) {
                if (v66) goto continue_b30;
                v161 = v39;
                v162 = *(uint128_t *)local_228;
                v163 = 0;
                v164 = 0;
            } else {
                v165 = v_shuffle64x2(v148, v148, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                v166 = v_shuffle32x4(v148, v148, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v167 = v148 ^ u128(0x8000000080000000, 0x8000000080000000);
                v168 = v_shuffle32x4(v_shuffle32x4(v39, v148, -1, 6, -1, -1), v166, 0, 1, 4, 3);
                v169 = (uint32_t)v166;
                v170 = v_shuffle32x4(insert128(v_shuffle32x4(0, v165, 4, 1, 2, 3), (uint64_t)v148, 64, 64), v165, 0, 1, 2, 4);
                v171 = (uint32_t)v167;
                v172 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v51, v148, 5, -1, -1, -1), v167, 0, 4, 2, 3), v148, 0, 1, 2, 5);
                v173 = v_fmuladd32x4(v64, v172, v_fmuladd32x4(v51, v170, v_fmul32x4(v168, v50)));
                v174 = v_fmuladd32x4(v62, v172, v_fmuladd32x4(v170, v52, v_fmul32x4(v168, v51)));
                v175 = v_fmuladd32x4(v172, v53, v_fmuladd32x4(v62, v170, v_fmul32x4(v168, v64)));
                v176 = (uint32_t)v148;
                v177 = v_fneg32x4(v175);
                v178 = v_fmuladd32x4(v177, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v174, v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmul32x4(v173, 0))));
                v179 = (uint32_t)v165;
                v180 = v_fmuladd32x4(v177, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v174, 0, v_fmul32x4(v173, v_shuffle32x4(v179, v179, 0, 0, 0, 0)))));
                v181 = insert128(v178, as_u32(as_f32((uint32_t)v178) + as_f32((uint32_t)v65)), 0, 32);
                v182 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v175, v_fneg32x4(v_fmuladd32x4(v174, v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_fmul32x4(v173, v_shuffle32x4(v148, v148, 1, 1, 5, 5)))));
                v183 = v_shuffle32x4(v180, insert128(v65, as_u32(as_f32((uint32_t)v65) + as_f32((uint32_t)v_shuffle32x4(v180, v180, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3);
                v184 = v_shuffle32x4(v182, insert128(v65, as_u32(as_f32((uint32_t)v65) + as_f32((uint32_t)v_shuffle64x2(v182, v182, 1, 2))), 0, 32), 0, 1, 4, 3);
                v185 = (uint32_t)v156;
                v186 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v184, v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_fmuladd32x4(v183, v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_fmul32x4(v181, v_shuffle32x4(v185, v185, 0, 0, 0, 0)))), v156), 0, 0, 1, 2, 7);
                v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                v188 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7)));
                v189 = (uint128_t)(uint32_t)-(int32_t)(0.0f != v188) & insert128(0x3f800000, as_u32(1.0f / v188), 0, 32);
                v190 = as_f32((uint32_t)v189) * v160;
                v191 = insert128(v189, as_u32(v190), 0, 32);
                v192 = v_shuffle32x4((uint128_t)as_u32(v190), (uint128_t)as_u32(v190), 0, 0, 0, 0);
                v193 = v_fmul32x4(v_fmul32x4(v65, v156), v192);
                v194 = (void *)v13 + 128;
                v195 = *(uint128_t *)v194;
                v196 = v_fadd32x4(v193, v195);
                v197 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                v199 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7)));
                if (!(0.0004f >= v199)) {
                    v200 = (uint128_t)as_u32(f32_sqrt(0.0004f / v199));
                    v196 = v_fmul32x4(v196, v_shuffle32x4(v200, v200, 0, 0, 0, 0));
                }
                v201 = v_fsub32x4(v196, v195);
                *(uint128_t *)v194 = v196;
                v202 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                v204 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7)));
                if (v204 > 0.0f) {
                    v205 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
                    v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                    v207 = v190 * f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7))) / v204);
                    v192 = v_shuffle32x4((uint128_t)as_u32(v207), (uint128_t)as_u32(v207), 0, 0, 0, 0);
                    v191 = insert128(v189, as_u32(v207), 0, 32);
                }
                v208 = v_fmul32x4(v192, v156);
                v209 = v_shuffle32x4(v60, v60, 2, 1, 0, 2);
                v210 = v_shuffle32x4(v38, v37, 4, 1, 2, 3);
                v211 = v_shuffle32x4(v210, v210, 0, 2, 5, 4);
                v212 = v_shuffle32x4(v37, v38, 4, 5, 2, 3);
                v213 = v_shuffle32x4(v148, v148, 1, 2, 4, 7);
                v214 = (void *)v13 + 144;
                v215 = *(uint128_t *)v214;
                v216 = v_shuffle32x4(v148, v148, 2, 0, 5, 7);
                v217 = v_shuffle32x4(v212, v212, 1, 0, 6, 5);
                v218 = v_fmuladd32x4(v_fneg32x4(v216), v_shuffle32x4(v208, v208, 1, 2, 4, 7), v_fmul32x4(v213, v_shuffle32x4(v208, v208, 2, 0, 5, 7)));
                v219 = (uint32_t)v218;
                v220 = v_fmuladd32x4(v217, v_shuffle32x4(v218, v218, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v218, v218, 1, 1, 5, 5), v_fmuladd32x4(v211, v_shuffle32x4(v219, v219, 0, 0, 0, 0), v215)));
                v221 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
                v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                v223 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)));
                if (!(0.010000001f >= v223)) {
                    v224 = (uint128_t)as_u32(f32_sqrt(0.010000001f / v223));
                    v220 = v_fmul32x4(v220, v_shuffle32x4(v224, v224, 0, 0, 0, 0));
                }
                v163 = v_fsub32x4(v220, v215);
                v225 = *(uint128_t *)local_238;
                *(uint128_t *)v214 = v220;
                v226 = (v8 << 5) + (uint64_t)v3;
                v227 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                v229 = 0.0625f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7)));
                v230 = 1.0f + v229;
                v231 = (uint128_t)as_u32(v230 + v230);
                v232 = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
                v233 = rcpps(v232);
                v234 = (uint128_t)as_u32((1.0f - v229) / v230);
                v235 = v225 ^ u128(0x8000000080000000, 0x8000000080000000);
                v236 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v233, v232, u128(0xbf800000bf800000, 0xbf800000bf800000))), v233, v233), v163);
                v237 = v_shuffle32x4(v235, v225, 0, 5, 2, 7);
                v238 = (uint32_t)v236;
                v239 = v_shuffle32x4(v235, v225, 4, 1, 2, 7);
                *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v236, v236, 2, 2, 6, 6), v_shuffle32x4(v239, v239, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), v_shuffle64x2(v225, v235, 1, 2), v_fmuladd32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_shuffle32x4(v237, v237, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v234, v234, 0, 0, 0, 0), v225))));
                v67 = v_fadd32x4(v67, v201);
                v240 = (void *)(v226 + 28);
                *(float_u *)v240 = as_f32((uint32_t)v191) + *(float_u *)v240;
                v241 = v_fsub32x4(*(uint128_t *)v55, *(uint128_u *)v54);
                v242 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v_fsub32x4(v155, v48), v201), v_fmuladd32x4(v_fneg32x4(v213), v_shuffle32x4(v163, v163, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v163, v163, 1, 2, 4, 7), v216))), v241);
                v243 = v_shuffle32x4(v_fmul32x4(v242, v156), 0, 0, 1, 2, 7);
                v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                v245 = v_fmuladd32x4(v_fneg32x4(v156), v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7)), v242);
                v246 = v_shuffle32x4(v_fmul32x4(v245, v245), 0, 0, 1, 2, 7);
                v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                v248 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7)));
                if (!(v248 > 1e-12f)) {
                    v164 = 0;
                } else {
                    v249 = as_f32(rsqrtss(as_u32(v248)));
                    v250 = v249 * -0.5f * f32_fma(v249, v248 * v249, -3.0f);
                    v251 = as_f32((uint32_t)v191) * v250 * *(float_u *)(v10 + 60);
                    v252 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v250), (uint128_t)as_u32(v250), 0, 0, 0, 0), v245);
                    v253 = (uint32_t)v252;
                    v254 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v252, v252, 2, 2, 6, 6), v184, v_fmuladd32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5), v183, v_fmul32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), v181))), v252), 0, 0, 1, 2, 7);
                    v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                    v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                    v257 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v256) != 0.0f) & as_u32(1.0f / as_f32((uint32_t)v256))) * as_f32((uint32_t)v_select32x4(insert128(v191, (uint32_t)-(int32_t)(v251 * as_f32((uint32_t)v256) < 1.0f), 0, 32), insert128(v256, as_u32(f32_fma(-v251, as_f32((uint32_t)v256), -0.0f)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v258 = v_fmul32x4(v_shuffle32x4(v257, v257, 0, 0, 0, 0), v245);
                    v259 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v258, v258, 1, 2, 4, 7)), v216, v_fmul32x4(v213, v_shuffle32x4(v258, v258, 2, 0, 5, 7)));
                    v260 = (uint32_t)v259;
                    v164 = v_fmuladd32x4(v_shuffle32x4(v259, v259, 2, 2, 6, 6), v217, v_fmuladd32x4(v_shuffle32x4(v259, v259, 1, 1, 5, 5), v209, v_fmul32x4(v_shuffle32x4(v260, v260, 0, 0, 0, 0), v211)));
                    v261 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                    v262 = *(uint128_t *)local_238;
                    v263 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                    v264 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7))) * 0.0625f;
                    v265 = 1.0f + v264;
                    v266 = (uint128_t)as_u32(v265 + v265);
                    v267 = v_shuffle32x4(v266, v266, 0, 0, 0, 0);
                    v268 = rcpps(v267);
                    v269 = v262 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v270 = (uint128_t)as_u32((1.0f - v264) / v265);
                    v271 = v_shuffle32x4(v269, v262, 0, 5, 2, 7);
                    v272 = v_fmul32x4(v164, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v268, v267, u128(0xbf800000bf800000, 0xbf800000bf800000))), v268, v268));
                    v273 = (uint32_t)v272;
                    v274 = v_shuffle32x4(v269, v262, 4, 1, 2, 7);
                    *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v272, v272, 2, 2, 6, 6), v_shuffle32x4(v274, v274, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v272, v272, 1, 1, 5, 5), v_shuffle64x2(v262, v269, 1, 2), v_fmuladd32x4(v_shuffle32x4(v273, v273, 0, 0, 0, 0), v_shuffle32x4(v271, v271, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), v262))));
                    v67 = v_fmuladd32x4(v258, v65, v67);
                }
                *(uint128_t *)v226 = v_shuffle32x4(v156, *(uint128_u *)v226, 0, 1, 2, 7);
                *(float_u *)(v226 + 12) = v160;
                v275 = (void *)(v226 + 16);
                *(uint128_t *)v275 = v_shuffle32x4(v241, *(uint128_u *)v275, 0, 1, 2, 7);
                v161 = *(uint128_t *)v13;
                v162 = *(uint128_t *)v30;
                v9 = f32_fma(as_f32((uint32_t)v191), as_f32((uint32_t)v191), v9);
            }
            v276 = *(uint128_t *)local_238;
            *(uint128_t *)v13 = v_shuffle32x4(v69, v161, 0, 1, 2, 7);
            *(uint128_t *)v33 = v34;
            *(uint128_t *)v30 = v_shuffle32x4(v67, v162, 0, 1, 2, 7);
            *(uint128_t *)v31 = v276;
            v13->f0xc_32 = (uint32_t)(v161 >> 96) | 3;
            if (v14 == 0) goto continue_b30;
            v277 = v_fsub32x4(v67, *(uint128_u *)local_228);
            v278 = *(uint16_u *)(v10 + 14);
            v279 = v_fadd32x4(v163, v164);
            v280 = (uint32_t)v14 << 4;
            v281 = ((uint32_t)*(uint16_u *)v12 << 4) + *(uint64_u *)(v10 + 24);
            v282 = 0;
            do {
                v283 = v282 + 16;
                v284 = (*(int32_u *)(v281 + v282 + 12) + v278) << 4;
                v285 = v5 + v284;
                v286 = *(uint128_t *)v285;
                v287 = v_fsub32x4(v286, v39);
                *(uint128_t *)v285 = v_fadd32x4(v_fadd32x4(v286, v_fsub32x4(v69, v39)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7)), v_shuffle32x4(v287, v287, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v287, v287, 2, 0, 5, 7), v_shuffle32x4(v68, v68, 1, 2, 4, 7))));
                v288 = v6 + v284;
                v289 = *(uint128_t *)v288;
                v290 = v_fsub32x4(v289, *(uint128_u *)local_228);
                *(uint128_t *)v288 = v_fadd32x4(v_fadd32x4(v289, v277), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v279, v279, 2, 0, 5, 7)), v_shuffle32x4(v290, v290, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v290, v290, 2, 0, 5, 7), v_shuffle32x4(v279, v279, 1, 2, 4, 7))));
                v282 = v283;
            } while (v280 != v282);
        continue_b30:
            v8 = v8 + 1;
        } while (v8 != a1);
        v291 = v7 + 1;
        v7 = v291;
    } while (v7 < v2 && v9 > v1);
    return;
}
