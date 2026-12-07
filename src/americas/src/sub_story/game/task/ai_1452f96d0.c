#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f96d0.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/task/ai_1452fa2c0.h"
#include "americas/src/sub_story/game/task/ai_1452fa330.h"

void sub_1452f96d0(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint32_t a9)
{
    uint128_t xmm5;
    uint128_t v1, v2, v6, v7, v8, v9, v30, v32, v34, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v105, v107, v109, v111, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v169, v171, v173, v176, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v231, v232, v234, v235,
        v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v252, v266, v267,
        v269, v270, v271, v272, v273;
    struct s_1452f96d0_32 *v3;
    struct s_1452fa2c0_0 *v4;
    void *v5, *v16, *v27, *v28, *v31, *v33, *v35, *v37, *v88, *v91, *v104, *v106, *v108, *v110, *v112,
        *v152, *v155, *v168, *v170, *v172, *v174, *v178, *v209, *v212, *v227, *v228, *v229, *v230, *v233,
        *v249, *v251, *v254, *v255, *v256, *v258, *v263, *v264, *v265, *v268;
    uint64_t v10, v11, v12, v19, v20, v21, v22, v23, v24, v25, v26, v87, v89, v90, v96, v97, v98, v99,
        v100, v101, v102, v103, v153, v154, v158, v161, v162, v163, v164, v165, v166, v167, v177, v210,
        v211, v219, v220, v221, v222, v223, v224, v225, v226, v253, v257, v259, v260, v261, v262;
    uint32_t v13, v29, v86, v132, v156, v175, v213, v218;
    uint16_t v14, v15, v17, v18, v92, v93, v94, v95, v157, v159, v160, v208, v214, v215, v216, v217, v250;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_15c[20];
    uint8_t local_148[40];
    uint8_t local_118[40];

    v1 = a7;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (struct s_1452f96d0_32 *)a6;
    v4 = (struct s_1452fa2c0_0 *)a5;
    v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
    v6 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a8);
    v7 = v_eq32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0);
    sub_1452fa330(v4, local_15c);
    sub_1452fa2c0(v4, a1, local_118);
    sub_1452fa2c0(v4, a2, local_148);
    v8 = a9;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    if (v3->f0x4_16 != 0) {
        v10 = *(uint64_u *)local_148;
        v11 = (uint32_t)*(uint16_u *)local_15c << 2;
        local_168 = *(uint64_u *)local_118;
        local_170 = v10;
        v12 = v11 + (uint64_t)a4;
        *(ptr_u *)local_178 = a3 + v11;
        v13 = 0;
        for (;;) {
            v14 = *(uint16_u *)v5;
            v15 = *(uint16_u *)(v5 + 2);
            v16 = *(ptr_u *)local_178;
            v17 = *(uint16_u *)(v5 + 4);
            v18 = *(uint16_u *)(v5 + 6);
            v5 = v5 + 8;
            v19 = (uint64_t)v14 << 2;
            v20 = (uint64_t)v15 << 2;
            v21 = (uint64_t)v17 << 2;
            v22 = (uint64_t)v18 << 2;
            v23 = (uint32_t)v17 << 4;
            v24 = (uint32_t)v14 << 4;
            v25 = (uint32_t)v18 << 4;
            v26 = (uint32_t)v15 << 4;
            v27 = (void *)local_168;
            v28 = (void *)local_170;
            v29 = v13 + 4;
            v30 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v16 + v19), (uint128_t)*(uint32_u *)(v16 + v20), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v16 + v21), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v16 + v22), 0, 1, 2, 4);
            v31 = v27 + v23;
            v32 = *(uint128_t *)v31;
            v33 = v27 + v24;
            v34 = *(uint128_t *)v33;
            v35 = v27 + v25;
            v36 = *(uint128_t *)v35;
            v37 = v27 + v26;
            v38 = *(uint128_t *)v37;
            v39 = *(uint128_t *)(v28 + v23);
            v40 = *(uint128_t *)(v28 + v24);
            v41 = *(uint128_t *)(v28 + v26);
            v42 = v_shuffle32x4(v34, v32, 0, 4, 1, 5);
            v43 = v_shuffle32x4(v34, v32, 2, 6, 3, 7);
            v44 = *(uint128_t *)(v28 + v25);
            v45 = v_shuffle32x4(v38, v36, 0, 4, 1, 5);
            v46 = v_shuffle32x4(v38, v36, 2, 6, 3, 7);
            v47 = v_shuffle32x4(v40, v39, 0, 4, 1, 5);
            v48 = v_shuffle32x4(v40, v39, 2, 6, 3, 7);
            v49 = v_shuffle32x4(v43, v46, 2, 6, 3, 7);
            v50 = v_shuffle32x4(v43, v46, 0, 4, 1, 5);
            v51 = v_shuffle32x4(v42, v45, 2, 6, 3, 7);
            v52 = v_shuffle32x4(v42, v45, 0, 4, 1, 5);
            v53 = v_shuffle32x4(v41, v44, 0, 4, 1, 5);
            v54 = v_shuffle32x4(v41, v44, 2, 6, 3, 7);
            v55 = v_shuffle32x4(v47, v53, 0, 4, 1, 5);
            v56 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v9, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v12 + v19), (uint128_t)*(uint32_u *)(v12 + v20), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v12 + v21), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v12 + v22), 0, 1, 2, 4), v30), v30), v2), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v57 = v_eq32x4(v55, u128(0xffffffffffffffff, 0xffffffffffffffff)) | v_fcmp_olt32x4(v56, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
            v58 = v_eq32x4(v52, u128(0xffffffffffffffff, 0xffffffffffffffff)) | (v_fcmp_olt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v56) & v7);
            v59 = v_select32x4(v57, v49, v_shuffle32x4(v48, v54, 2, 6, 3, 7));
            v60 = v_select32x4(v57, v51, v_shuffle32x4(v47, v53, 2, 6, 3, 7));
            v61 = v_select32x4(v57, v50, v_shuffle32x4(v48, v54, 0, 4, 1, 5));
            v62 = v_select32x4(v57, v52, v55);
            v63 = v_select32x4(v58, v59, v49);
            v64 = v_select32x4(v58, v60, v51);
            v65 = v_select32x4(v58, v61, v50);
            v66 = v_select32x4(v58, v62, v52);
            v67 = v_shl32x4(v_fcmp_olt32x4(v_fmuladd32x4(v61, v65, v_fmuladd32x4(v62, v66, v_fmuladd32x4(v59, v63, v_fmul32x4(v64, v60)))), 0), 31);
            v68 = v67 ^ v64;
            v69 = v67 ^ v63;
            v70 = v67 ^ v65;
            v71 = v67 ^ v66;
            v72 = v_fmuladd32x4(v56, v_fsub32x4(v60, v68), v68);
            v73 = v_fmuladd32x4(v56, v_fsub32x4(v59, v69), v69);
            v74 = v_fmuladd32x4(v56, v_fsub32x4(v62, v71), v71);
            v75 = v_fmuladd32x4(v56, v_fsub32x4(v61, v70), v70);
            v76 = v_fmuladd32x4(v75, v75, v_fmuladd32x4(v74, v74, v_fmuladd32x4(v73, v73, v_fmul32x4(v72, v72))));
            v77 = rsqrtps(v76);
            v78 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77);
            v79 = v_fmul32x4(v73, v78);
            v80 = v_fmul32x4(v78, v75);
            v81 = v_fmul32x4(v78, v72);
            v82 = v_fmul32x4(v78, v74);
            xmm5 = v_shuffle32x4(v82, v80, 0, 4, 1, 5);
            v83 = v_shuffle32x4(v82, v80, 2, 6, 3, 7);
            v84 = v_shuffle32x4(v81, v79, 0, 4, 1, 5);
            v85 = v_shuffle32x4(v81, v79, 2, 6, 3, 7);
            *(uint128_t *)v33 = v_shuffle32x4(xmm5, v84, 0, 4, 1, 5);
            *(uint128_t *)v37 = v_shuffle32x4(xmm5, v84, 2, 6, 3, 7);
            *(uint128_t *)v31 = v_shuffle32x4(v83, v85, 0, 4, 1, 5);
            *(uint128_t *)v35 = v_shuffle32x4(v83, v85, 2, 6, 3, 7);
            if (v29 >= v3->f0x4_16) break;
            v13 = v29;
        }
    }
    if (v3->f0x6_16 != 0) {
        v86 = *(uint16_u *)&local_15c[2];
        v87 = *(uint64_u *)&local_148[8];
        v88 = *(ptr_u *)&local_118[8];
        xmm5 = v_eq32x4(xmm5, xmm5);
        *(uint32_u *)local_178 = 0;
        v89 = v86 << 2;
        local_168 = v87;
        v90 = v89 + (uint64_t)a4;
        local_170 = (uint64_t)a3 + v89;
        v91 = (void *)local_170;
        for (;;) {
            v92 = *(uint16_u *)v5;
            v93 = *(uint16_u *)(v5 + 2);
            v94 = *(uint16_u *)(v5 + 4);
            v95 = *(uint16_u *)(v5 + 6);
            v5 = v5 + 8;
            v96 = (uint64_t)v92 << 2;
            v97 = (uint64_t)v95 << 2;
            v98 = (uint64_t)v94 << 2;
            v99 = (uint64_t)v93 << 2;
            v100 = (uint32_t)v95 << 4;
            v101 = (uint32_t)v94 << 4;
            v102 = (uint32_t)v93 << 4;
            v103 = (uint32_t)v92 << 4;
            v104 = v88 + v100;
            v105 = *(uint128_t *)v104;
            v106 = v88 + v102;
            v107 = *(uint128_t *)v106;
            v108 = v88 + v101;
            v109 = *(uint128_t *)v108;
            v110 = v88 + v103;
            v111 = *(uint128_t *)v110;
            v112 = (void *)local_168;
            v113 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v91 + v96), (uint128_t)*(uint32_u *)(v91 + v99), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v91 + v98), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v91 + v97), 0, 1, 2, 4);
            v114 = *(uint128_t *)(v112 + v102);
            v115 = *(uint128_t *)(v112 + v103);
            v116 = v_shuffle32x4(v111, v109, 0, 4, 1, 5);
            v117 = v_shuffle32x4(v107, v105, 0, 4, 1, 5);
            v118 = v_shuffle32x4(v111, v109, 2, 6, 3, 7);
            v119 = v_shuffle32x4(v107, v105, 2, 6, 3, 7);
            v120 = v_shuffle32x4(v116, v117, 0, 4, 1, 5);
            v121 = v_shuffle32x4(v116, v117, 2, 6, 3, 7);
            v122 = v_shuffle32x4(v118, v119, 0, 4, 1, 5);
            v123 = v_shuffle32x4(v118, v119, 2, 6, 3, 7);
            v124 = *(uint128_t *)(v112 + v100);
            v125 = *(uint128_t *)(v112 + v101);
            v126 = v_shuffle32x4(v115, v125, 0, 4, 1, 5);
            v127 = v_shuffle32x4(v114, v124, 0, 4, 1, 5);
            v128 = v_shuffle32x4(v114, v124, 2, 6, 3, 7);
            v129 = v_shuffle32x4(v115, v125, 2, 6, 3, 7);
            v130 = v_shuffle32x4(v126, v127, 0, 4, 1, 5);
            v131 = v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v9, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v90 + v96), (uint128_t)*(uint32_u *)(v90 + v99), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v90 + v98), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v90 + v97), 0, 1, 2, 4), v113), v113), v2), 0);
            v132 = *(uint32_u *)local_178 + 4;
            *(uint32_u *)local_178 = v132;
            v133 = v_fmin_x86_32x4(v131, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v134 = v_eq32x4(v130, xmm5) | v_fcmp_olt32x4(v133, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
            v135 = v_eq32x4(v120, xmm5) | (v_fcmp_olt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v133) & v7);
            v136 = v_select32x4(v134, v123, v_shuffle32x4(v129, v128, 2, 6, 3, 7));
            v137 = v_select32x4(v134, v121, v_shuffle32x4(v126, v127, 2, 6, 3, 7));
            v138 = v_select32x4(v134, v122, v_shuffle32x4(v129, v128, 0, 4, 1, 5));
            v139 = v_select32x4(v134, v120, v130);
            v140 = v_select32x4(v135, v136, v123);
            v141 = v_select32x4(v135, v138, v122);
            v142 = v_select32x4(v135, v137, v121);
            v143 = v_select32x4(v135, v139, v120);
            v144 = v_fmuladd32x4(v133, v_fsub32x4(v136, v140), v140);
            v145 = v_fmuladd32x4(v133, v_fsub32x4(v137, v142), v142);
            v146 = v_fmuladd32x4(v133, v_fsub32x4(v138, v141), v141);
            v147 = v_fmuladd32x4(v133, v_fsub32x4(v139, v143), v143);
            v148 = v_shuffle32x4(v147, v146, 0, 4, 1, 5);
            v149 = v_shuffle32x4(v145, v144, 0, 4, 1, 5);
            v150 = v_shuffle32x4(v147, v146, 2, 6, 3, 7);
            v151 = v_shuffle32x4(v145, v144, 2, 6, 3, 7);
            *(uint128_t *)v110 = v_shuffle32x4(v148, v149, 0, 4, 1, 5);
            *(uint128_t *)v106 = v_shuffle32x4(v148, v149, 2, 6, 3, 7);
            *(uint128_t *)v108 = v_shuffle32x4(v150, v151, 0, 4, 1, 5);
            *(uint128_t *)v104 = v_shuffle32x4(v150, v151, 2, 6, 3, 7);
            if (v132 >= v3->f0x6_16) break;
        }
    }
    if (v3->f0x8_16 != 0) {
        v152 = *(ptr_u *)&local_118[16];
        xmm5 = v_eq32x4(xmm5, xmm5);
        v153 = (uint32_t)*(uint16_u *)&local_15c[4] << 2;
        local_170 = *(uint64_u *)&local_148[16];
        v154 = v153 + (uint64_t)a4;
        *(ptr_u *)local_178 = a3 + v153;
        v155 = *(ptr_u *)local_178;
        v156 = 0;
        for (;;) {
            v157 = *(uint16_u *)v5;
            v158 = *(uint16_u *)(v5 + 2);
            v159 = *(uint16_u *)(v5 + 4);
            v160 = *(uint16_u *)(v5 + 6);
            v5 = v5 + 8;
            v161 = (uint64_t)v157 << 2;
            local_168 = v158;
            v162 = v158 << 2;
            v163 = (uint64_t)v159 << 2;
            v164 = (uint64_t)v160 << 2;
            v165 = (uint32_t)v160 << 4;
            v166 = (uint32_t)v159 << 4;
            v167 = (uint32_t)v157 << 4;
            v168 = v152 + v165;
            v169 = *(uint128_t *)v168;
            v170 = v152 + v166;
            v171 = *(uint128_t *)v170;
            v172 = v152 + v167;
            v173 = *(uint128_t *)v172;
            v174 = (void *)local_170;
            v175 = v156 + 4;
            v176 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v155 + v161), (uint128_t)*(uint32_u *)(v155 + v162), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v155 + v163), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v155 + v164), 0, 1, 2, 4);
            v177 = (uint32_t)local_168 << 4;
            v178 = v152 + v177;
            v179 = *(uint128_t *)v178;
            v180 = *(uint128_t *)(v174 + v167);
            v181 = v_shuffle32x4(v173, v171, 0, 4, 1, 5);
            v182 = *(uint128_t *)(v174 + v165);
            v183 = v_shuffle32x4(v179, v169, 0, 4, 1, 5);
            v184 = v_shuffle32x4(v_shuffle32x4(v173, v171, 2, 6, 3, 7), v_shuffle32x4(v179, v169, 2, 6, 3, 7), 0, 4, 1, 5);
            v185 = v_shuffle32x4(v181, v183, 0, 4, 1, 5);
            v186 = v_shuffle32x4(v181, v183, 2, 6, 3, 7);
            v187 = *(uint128_t *)(v174 + v166);
            v188 = *(uint128_t *)(v174 + v177);
            v189 = v_shuffle32x4(v180, v187, 0, 4, 1, 5);
            v190 = v_shuffle32x4(v188, v182, 0, 4, 1, 5);
            v191 = v_shuffle32x4(v189, v190, 0, 4, 1, 5);
            v192 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v9, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v154 + v161), (uint128_t)*(uint32_u *)(v154 + v162), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v154 + v163), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v154 + v164), 0, 1, 2, 4), v176), v176), v2), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v193 = v_eq32x4(v191, xmm5) | v_fcmp_olt32x4(v192, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
            v194 = v_eq32x4(v185, xmm5) | (v_fcmp_olt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v192) & v7);
            v195 = v_select32x4(v193, v184, v_shuffle32x4(v_shuffle32x4(v180, v187, 2, 6, 3, 7), v_shuffle32x4(v188, v182, 2, 6, 3, 7), 0, 4, 1, 5));
            v196 = v_select32x4(v193, v186, v_shuffle32x4(v189, v190, 2, 6, 3, 7));
            v197 = v_select32x4(v193, v185, v191);
            v198 = v_select32x4(v194, v195, v184);
            v199 = v_select32x4(v194, v196, v186);
            v200 = v_select32x4(v194, v197, v185);
            v201 = v_fmuladd32x4(v192, v_fsub32x4(v195, v198), v198);
            v202 = v_fmuladd32x4(v192, v_fsub32x4(v196, v199), v199);
            v203 = v_fmuladd32x4(v192, v_fsub32x4(v197, v200), v200);
            v204 = v_shuffle32x4(v203, v201, 0, 4, 1, 5);
            v205 = v_shuffle32x4(v202, 0, 0, 4, 1, 5);
            v206 = v_shuffle32x4(v203, v201, 2, 6, 3, 7);
            v207 = v_shuffle32x4(v202, 0, 2, 6, 3, 7);
            *(uint128_t *)v172 = v_shuffle32x4(v204, v205, 0, 4, 1, 5);
            *(uint128_t *)v178 = v_shuffle32x4(v204, v205, 2, 6, 3, 7);
            *(uint128_t *)v170 = v_shuffle32x4(v206, v207, 0, 4, 1, 5);
            *(uint128_t *)v168 = v_shuffle32x4(v206, v207, 2, 6, 3, 7);
            if (v175 >= v3->f0x8_16) break;
            v156 = v175;
        }
    }
    v208 = v3->f0xa_16;
    *(ptr_u *)&local_15c[12] = a4;
    if (v208 != 0) {
        v209 = *(ptr_u *)&local_118[24];
        xmm5 = v_eq32x4(xmm5, xmm5);
        v210 = (uint32_t)*(uint16_u *)&local_15c[6] << 2;
        local_170 = *(uint64_u *)&local_148[24];
        v211 = v210 + (uint64_t)a4;
        *(ptr_u *)local_178 = a3 + v210;
        v212 = *(ptr_u *)local_178;
        v213 = 0;
        do {
            v214 = *(uint16_u *)v5;
            v215 = *(uint16_u *)(v5 + 4);
            v216 = *(uint16_u *)(v5 + 2);
            v217 = *(uint16_u *)(v5 + 6);
            v218 = v213 + 4;
            v5 = v5 + 8;
            v219 = (uint64_t)v214 << 2;
            v220 = (uint64_t)v215 << 2;
            v221 = (uint32_t)v215 << 3;
            v222 = (uint32_t)v214 << 3;
            v223 = (uint64_t)v217 << 2;
            v224 = (uint64_t)v216 << 2;
            v225 = (uint32_t)v216 << 3;
            v226 = (uint32_t)v217 << 3;
            v227 = v209 + v221;
            v228 = v209 + v222;
            v229 = v209 + v225;
            v230 = (void *)local_170;
            v231 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v212 + v219), (uint128_t)*(uint32_u *)(v212 + v224), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v212 + v220), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v212 + v223), 0, 1, 2, 4);
            v232 = v_shuffle32x4((uint128_t)*(uint64_u *)v228, (uint128_t)*(uint64_u *)v227, 0, 4, 1, 5);
            v233 = v209 + v226;
            v234 = v_shuffle32x4((uint128_t)*(uint64_u *)v229, (uint128_t)*(uint64_u *)v233, 0, 4, 1, 5);
            v235 = v_shuffle32x4(v232, v234, 0, 4, 1, 5);
            v236 = v_shuffle32x4(v232, v234, 2, 6, 3, 7);
            v237 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v9, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v211 + v219), (uint128_t)*(uint32_u *)(v211 + v224), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v211 + v220), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v211 + v223), 0, 1, 2, 4), v231), v231), v2), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v238 = v_shuffle32x4((uint128_t)*(uint64_u *)(v230 + v222), (uint128_t)*(uint64_u *)(v230 + v221), 0, 4, 1, 5);
            v239 = v_shuffle32x4((uint128_t)*(uint64_u *)(v230 + v225), (uint128_t)*(uint64_u *)(v230 + v226), 0, 4, 1, 5);
            v240 = v_shuffle32x4(v238, v239, 0, 4, 1, 5);
            v241 = v_eq32x4(v240, xmm5) | v_fcmp_olt32x4(v237, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
            v242 = v_select32x4(v241, v236, v_shuffle32x4(v238, v239, 2, 6, 3, 7));
            v243 = v_eq32x4(v235, xmm5) | (v_fcmp_olt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v237) & v7);
            v244 = v_select32x4(v241, v235, v240);
            v245 = v_select32x4(v243, v242, v236);
            v246 = v_select32x4(v243, v244, v235);
            v247 = v_fmuladd32x4(v237, v_fsub32x4(v242, v245), v245);
            v248 = v_fmuladd32x4(v237, v_fsub32x4(v244, v246), v246);
            *(uint32_u *)v228 = v248;
            *(uint32_u *)(v228 + 4) = v247;
            *(uint64_u *)v229 = v_shuffle32x4(v247, v248, 5, 1, -1, -1);
            *(uint64_u *)v227 = v_shuffle32x4(v248, v247, 2, 6, 3, 7);
            *(uint64_u *)v233 = v_shuffle32x4(v_shuffle64x2(v247, v247, 1, 2), v248, 7, 1, -1, -1);
            v213 = v218;
        } while (v213 < v208);
    }
    v249 = *(ptr_u *)&local_15c[12];
    v250 = *(uint16_u *)(a6 + 12);
    if (v250 != 0) {
        v251 = *(ptr_u *)&local_148[32];
        v252 = v_eq32x4(xmm5, xmm5);
        v253 = (uint32_t)*(uint16_u *)&local_15c[8] << 2;
        v254 = a3 + v253;
        v255 = v249 + v253;
        v256 = *(ptr_u *)&local_118[32];
        v257 = 0;
        do {
            v258 = v5 + (v257 << 1);
            v257 = v257 + 4;
            v259 = (uint32_t)*(uint16_u *)v258 << 2;
            v260 = (uint32_t)*(uint16_u *)(v258 + 2) << 2;
            v261 = (uint32_t)*(uint16_u *)(v258 + 4) << 2;
            v262 = (uint32_t)*(uint16_u *)(v258 + 6) << 2;
            v263 = v256 + v259;
            v264 = v256 + v260;
            v265 = v256 + v261;
            v266 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v254 + v259), (uint128_t)*(uint32_u *)(v254 + v260), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v254 + v261), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v254 + v262), 0, 1, 2, 4);
            v267 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v251 + v259), (uint128_t)*(uint32_u *)(v251 + v260), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v251 + v261), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v251 + v262), 0, 1, 2, 4);
            v268 = v256 + v262;
            v269 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v263, (uint128_t)*(uint32_u *)v264, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v265, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v268, 0, 1, 2, 4);
            v270 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v9, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v255 + v259), (uint128_t)*(uint32_u *)(v255 + v260), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v255 + v261), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v255 + v262), 0, 1, 2, 4), v266), v266), v2), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v271 = v_select32x4(v_fcmp_olt32x4(v270, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) | v_eq32x4(v267, v252), v269, v267);
            v272 = v_select32x4(v_eq32x4(v269, v252) | (v_fcmp_olt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v270) & v7), v271, v269);
            v273 = v_fmuladd32x4(v270, v_fsub32x4(v271, v272), v272);
            *(uint32_u *)v263 = v273;
            *(uint32_u *)v264 = (uint32_t)(v273 >> 32);
            *(uint32_u *)v265 = (uint32_t)(v273 >> 64);
            *(uint32_u *)v268 = (uint32_t)(v273 >> 96);
        } while ((uint32_t)v257 < v250);
    }
    return;
}
