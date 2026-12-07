#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cdb40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/frontend/frontend_1416998d0.h"

void sub_1437cdb40(struct s_1437cdb40_0 *a1, struct s_1437cdb40_1 *a2, void *a3, struct s_1437cdb40_3 *a4)
{
    void *v1, *v4, *v5, *v6, *v15, *v17, *v19, *v25, *v27, *v36, *v38, *v44, *v45, *v52, *v54, *v56, *v62,
        *v64, *v66, *v75, *v77, *v78, *v82, *v83, *v89, *v91, *v93, *v100, *v102, *v104, *v113, *v115,
        *v116, *v117, *v119, *v120, *v126, *v128, *v130, *v136, *v138, *v149, *v157, *v159, *v166, *v168,
        *v177, *v179, *v180, *v182, *v190, *v191, *v201, *v202, *v203, *v205, *v214, *v216, *v218, *v219,
        *v221, *v229, *v231, *v233, *v236, *v238, *v241, *v243, *v245, *v247, *v249, *v252, *v253, *v255,
        *v258, *v260;
    uint64_t v2, v42, v43, v47, v80, v81, v95;
    int64_t v3;
    float v7, v8, v11, v20, v21, v29, v30, v31, v39, v46, v48, v57, v58, v67, v68, v70, v79, v84, v85,
        v94, v96, v105, v106, v108, v118, v121, v122, v131, v132, v140, v141, v144, v151, v152, v153,
        v161, v162, v170, v171, v172, v181, v183, v184, v187, v192, v193, v194, v195, v198, v204, v206,
        v207, v210, v220, v222, v223, v226;
    uint8_t v9, v10, v40, v41, v69, v107, v142, v143;
    uint128_t v12, v13, v22, v23, v32, v33, v49, v50, v59, v60, v71, v72, v86, v87, v97, v98, v109, v110,
        v123, v124, v133, v134, v145, v146, v154, v155, v163, v164, v173, v174, v185, v186, v188, v189,
        v196, v197, v199, v200, v208, v209, v211, v212, v224, v225, v227, v228;
    v256_t v14, v16, v18, v24, v26, v28, v34, v35, v37, v51, v53, v55, v61, v63, v65, v73, v74, v76, v88,
        v90, v92, v99, v101, v103, v111, v112, v114, v125, v127, v129, v135, v137, v139, v147, v148, v150,
        v156, v158, v160, v165, v167, v169, v175, v176, v178, v213, v215, v217, v230, v232, v234, v235,
        v237, v239, v240, v242, v244, v246, v248, v250, v251, v254, v256, v257, v259, v261;
    uint8_t local_98[48];

    v1 = a3 - 48;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205) >> 1;
    v4 = (void *)a2 + v3 * 48;
    if (!((int64_t)v2 < 1921)) {
        v38 = (void *)a4->f0x0_64;
        v39 = a2->f0x8_f32;
        v40 = *(uint8_t *)v38;
        v41 = v40;
        v42 = ((v2 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v43 = v42 * 48;
        v44 = (void *)a2 + v43;
        v45 = v44 + 8;
        v46 = *(float_u *)v45;
        v47 = v42 * 96 + (uint64_t)a2;
        if (v40 != 1 || (v48 = v46 - v39, !(0.25f > f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48)))) {
            if (!(v46 > v39)) goto L_b12;
        } else {
            v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v44), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 0.0f)) {
                v46 = *(float_u *)v45;
                goto L_b12;
            }
        }
        v51 = *(v256_u *)v44;
        v52 = v44 + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v52;
        *(v256_u *)local_98 = v51;
        v53 = *(v256_u *)a2;
        v54 = (void *)a2 + 16;
        *(v256_u *)v52 = *(v256_u *)v54;
        *(v256_u *)v44 = v53;
        v55 = *(v256_u *)local_98;
        *(v256_u *)v54 = *(v256_u *)&local_98[16];
        *(v256_u *)a2 = v55;
        v56 = (void *)a4->f0x0_64;
        v41 = *(uint8_t *)v56;
        v46 = *(float_u *)v45;
    L_b12:
        v57 = *(float_u *)(v47 + 8);
        if ((v41 & 1) == 0 || (v58 = v57 - v46, !(0.25f > f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58)))) {
            if (!(v57 > v46)) goto L_b28;
        } else {
            v59 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v44, *(uint128_u *)v47), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 0.0f)) goto L_b28;
        }
        v61 = *(v256_u *)v47;
        v62 = (void *)(v47 + 16);
        *(v256_u *)&local_98[16] = *(v256_u *)v62;
        *(v256_u *)local_98 = v61;
        v63 = *(v256_u *)v44;
        v64 = v44 + 16;
        *(v256_u *)v62 = *(v256_u *)v64;
        *(v256_u *)v47 = v63;
        v65 = *(v256_u *)local_98;
        *(v256_u *)v64 = *(v256_u *)&local_98[16];
        *(v256_u *)v44 = v65;
        v66 = (void *)a4->f0x0_64;
        v67 = *(float_u *)v45;
        v68 = a2->f0x8_f32;
        v69 = *(uint8_t *)v66;
        v41 = v69;
        if (v69 == 1 && (v70 = v67 - v68, 0.25f > f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70))) {
            v71 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v44), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
            v68 = 0.0f;
        }
        if (v67 > v68) {
            v73 = *(v256_u *)v44;
            *(v256_u *)&local_98[16] = *(v256_u *)v64;
            *(v256_u *)local_98 = v73;
            v74 = *(v256_u *)a2;
            v75 = (void *)a2 + 16;
            *(v256_u *)v64 = *(v256_u *)v75;
            *(v256_u *)v44 = v74;
            v76 = *(v256_u *)local_98;
            *(v256_u *)v75 = *(v256_u *)&local_98[16];
            *(v256_u *)a2 = v76;
            v77 = (void *)a4->f0x0_64;
            v41 = *(uint8_t *)v77;
        }
    L_b28:
        v78 = v4 + 8;
        v79 = *(float_u *)v78;
        v80 = v43 + (uint64_t)v4;
        v81 = ((-v42 << 1) - v42) << 4;
        v82 = v4 + v81;
        v83 = v82 + 8;
        v84 = *(float_u *)v83;
        if ((v41 & 1) == 0 || (v85 = v79 - v84, !(0.25f > f32_max_x86(as_f32(as_u32(v85) ^ 0x80000000), v85)))) {
            if (!(v79 > v84)) goto L_b41;
        } else {
            v86 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v82, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) > 0.0f)) {
                v79 = *(float_u *)v78;
                goto L_b41;
            }
        }
        v88 = *(v256_u *)v4;
        v89 = v4 + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v89;
        *(v256_u *)local_98 = v88;
        v90 = *(v256_u *)v82;
        v91 = v82 + 16;
        *(v256_u *)v89 = *(v256_u *)v91;
        *(v256_u *)v4 = v90;
        v92 = *(v256_u *)local_98;
        *(v256_u *)v91 = *(v256_u *)&local_98[16];
        *(v256_u *)v82 = v92;
        v93 = (void *)a4->f0x0_64;
        v41 = *(uint8_t *)v93;
        v79 = *(float_u *)v78;
    L_b41:
        v94 = *(float_u *)(v80 + 8);
        v95 = v42 << 1;
        if ((v41 & 1) == 0 || (v96 = v94 - v79, !(0.25f > f32_max_x86(as_f32(as_u32(v96) ^ 0x80000000), v96)))) {
            if (!(v94 > v79)) goto L_b51;
        } else {
            v97 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)v80), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) > 0.0f)) goto L_b51;
        }
        v99 = *(v256_u *)v80;
        v100 = (void *)(v80 + 16);
        *(v256_u *)&local_98[16] = *(v256_u *)v100;
        *(v256_u *)local_98 = v99;
        v101 = *(v256_u *)v4;
        v102 = v4 + 16;
        *(v256_u *)v100 = *(v256_u *)v102;
        *(v256_u *)v80 = v101;
        v103 = *(v256_u *)local_98;
        *(v256_u *)v102 = *(v256_u *)&local_98[16];
        *(v256_u *)v4 = v103;
        v104 = (void *)a4->f0x0_64;
        v105 = *(float_u *)v78;
        v106 = *(float_u *)v83;
        v107 = *(uint8_t *)v104;
        v41 = v107;
        if (v107 == 1 && (v108 = v105 - v106, 0.25f > f32_max_x86(as_f32(as_u32(v108) ^ 0x80000000), v108))) {
            v109 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v82, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
            v106 = 0.0f;
        }
        if (v105 > v106) {
            v111 = *(v256_u *)v4;
            *(v256_u *)&local_98[16] = *(v256_u *)v102;
            *(v256_u *)local_98 = v111;
            v112 = *(v256_u *)v82;
            v113 = v82 + 16;
            *(v256_u *)v102 = *(v256_u *)v113;
            *(v256_u *)v4 = v112;
            v114 = *(v256_u *)local_98;
            *(v256_u *)v113 = *(v256_u *)&local_98[16];
            *(v256_u *)v82 = v114;
            v115 = (void *)a4->f0x0_64;
            v41 = *(uint8_t *)v115;
        }
    L_b51:
        v116 = v1 + v81;
        v117 = v116 + 8;
        v118 = *(float_u *)v117;
        v119 = v1 + (((-v95 << 1) - v95) << 4);
        v120 = v119 + 8;
        v121 = *(float_u *)v120;
        if ((v41 & 1) == 0 || (v122 = v118 - v121, !(0.25f > f32_max_x86(as_f32(as_u32(v122) ^ 0x80000000), v122)))) {
            if (!(v118 > v121)) goto L_b58;
        } else {
            v123 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v119, *(uint128_u *)v116), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) > 0.0f)) {
                v118 = *(float_u *)v117;
                goto L_b58;
            }
        }
        v125 = *(v256_u *)v116;
        v126 = v116 + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v126;
        *(v256_u *)local_98 = v125;
        v127 = *(v256_u *)v119;
        v128 = v119 + 16;
        *(v256_u *)v126 = *(v256_u *)v128;
        *(v256_u *)v116 = v127;
        v129 = *(v256_u *)local_98;
        *(v256_u *)v128 = *(v256_u *)&local_98[16];
        *(v256_u *)v119 = v129;
        v130 = (void *)a4->f0x0_64;
        v41 = *(uint8_t *)v130;
        v118 = *(float_u *)v117;
    L_b58:
        v131 = *(float_u *)(a3 - 40);
        if ((v41 & 1) == 0 || (v132 = v131 - v118, !(0.25f > f32_max_x86(as_f32(as_u32(v132) ^ 0x80000000), v132)))) {
            if (!(v131 > v118)) goto L_b68;
        } else {
            v133 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v116, *(uint128_u *)v1), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) > 0.0f)) goto L_b68;
        }
        v135 = *(v256_u *)v1;
        v136 = a3 - 32;
        *(v256_u *)&local_98[16] = *(v256_u *)v136;
        *(v256_u *)local_98 = v135;
        v137 = *(v256_u *)v116;
        v138 = v116 + 16;
        *(v256_u *)v136 = *(v256_u *)v138;
        *(v256_u *)v1 = v137;
        v139 = *(v256_u *)local_98;
        *(v256_u *)v138 = *(v256_u *)&local_98[16];
        *(v256_u *)v116 = v139;
        v140 = *(float_u *)v117;
        v141 = *(float_u *)v120;
        v142 = *(uint8_t *)a4->f0x0_64;
        v143 = v142;
        if (v142 == 1 && (v144 = v140 - v141, 0.25f > f32_max_x86(as_f32(as_u32(v144) ^ 0x80000000), v144))) {
            v145 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v119, *(uint128_u *)v116), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
            v140 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)));
            v141 = 0.0f;
        }
        if (!(v140 > v141)) {
            v41 = v143;
        } else {
            v147 = *(v256_u *)v116;
            *(v256_u *)&local_98[16] = *(v256_u *)v138;
            *(v256_u *)local_98 = v147;
            v148 = *(v256_u *)v119;
            v149 = v119 + 16;
            *(v256_u *)v138 = *(v256_u *)v149;
            *(v256_u *)v116 = v148;
            v150 = *(v256_u *)local_98;
            *(v256_u *)v149 = *(v256_u *)&local_98[16];
            *(v256_u *)v119 = v150;
            v41 = *(uint8_t *)a4->f0x0_64;
        }
    L_b68:
        v151 = *(float_u *)v78;
        v152 = *(float_u *)v45;
        if ((v41 & 1) == 0 || (v153 = v151 - v152, !(0.25f > f32_max_x86(as_f32(as_u32(v153) ^ 0x80000000), v153)))) {
            if (!(v151 > v152)) goto L_b75;
        } else {
            v154 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v44, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))) > 0.0f)) {
                v151 = *(float_u *)v78;
                goto L_b75;
            }
        }
        v156 = *(v256_u *)v4;
        v157 = v4 + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v157;
        *(v256_u *)local_98 = v156;
        v158 = *(v256_u *)v44;
        v159 = v44 + 16;
        *(v256_u *)v157 = *(v256_u *)v159;
        *(v256_u *)v4 = v158;
        v160 = *(v256_u *)local_98;
        *(v256_u *)v159 = *(v256_u *)&local_98[16];
        *(v256_u *)v44 = v160;
        v41 = *(uint8_t *)a4->f0x0_64;
        v151 = *(float_u *)v78;
    L_b75:
        v161 = *(float_u *)v117;
        if ((v41 & 1) != 0 && (v162 = v161 - v151, 0.25f > f32_max_x86(as_f32(as_u32(v162) ^ 0x80000000), v162))) {
            v163 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)v116), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            v161 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)));
            v151 = 0.0f;
        }
        if (v161 > v151) {
            v165 = *(v256_u *)v116;
            v166 = v116 + 16;
            *(v256_u *)&local_98[16] = *(v256_u *)v166;
            *(v256_u *)local_98 = v165;
            v167 = *(v256_u *)v4;
            v168 = v4 + 16;
            *(v256_u *)v166 = *(v256_u *)v168;
            *(v256_u *)v116 = v167;
            v169 = *(v256_u *)local_98;
            *(v256_u *)v168 = *(v256_u *)&local_98[16];
            *(v256_u *)v4 = v169;
            v170 = *(float_u *)v78;
            v171 = *(float_u *)v45;
            if (*(uint8_t *)a4->f0x0_64 == 1 && (v172 = v170 - v171, 0.25f > f32_max_x86(as_f32(as_u32(v172) ^ 0x80000000), v172))) {
                v173 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v44, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                v170 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)));
                v171 = 0.0f;
            }
            if (v170 > v171) {
                v175 = *(v256_u *)v4;
                *(v256_u *)&local_98[16] = *(v256_u *)v168;
                *(v256_u *)local_98 = v175;
                v176 = *(v256_u *)v44;
                v177 = v44 + 16;
                *(v256_u *)v168 = *(v256_u *)v177;
                *(v256_u *)v4 = v176;
                v178 = *(v256_u *)local_98;
                *(v256_u *)v177 = *(v256_u *)&local_98[16];
                *(v256_u *)v44 = v178;
            }
        }
    } else {
        v5 = (void *)a4->f0x0_64;
        v6 = v4 + 8;
        v7 = *(float_u *)v6;
        v8 = a2->f0x8_f32;
        v9 = *(uint8_t *)v5;
        v10 = v9;
        if (v9 != 1 || (v11 = v7 - v8, !(0.25f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))) {
            if (!(v7 > v8)) goto L_b19;
        } else {
            v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f)) {
                v7 = *(float_u *)v6;
                goto L_b19;
            }
        }
        v14 = *(v256_u *)v4;
        v15 = v4 + 16;
        *(v256_u *)&local_98[16] = *(v256_u *)v15;
        *(v256_u *)local_98 = v14;
        v16 = *(v256_u *)a2;
        v17 = (void *)a2 + 16;
        *(v256_u *)v15 = *(v256_u *)v17;
        *(v256_u *)v4 = v16;
        v18 = *(v256_u *)local_98;
        *(v256_u *)v17 = *(v256_u *)&local_98[16];
        *(v256_u *)a2 = v18;
        v19 = (void *)a4->f0x0_64;
        v10 = *(uint8_t *)v19;
        v7 = *(float_u *)v6;
    L_b19:
        v20 = *(float_u *)(a3 - 40);
        if (__builtin_expect(!!((v41 & 1) != 0 && (v162 = v161 - v151, 0.25f > f32_max_x86(as_f32(as_u32(v162) ^ 0x80000000), v162))), 0)) {
            v22 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)v1), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v7 = 0.0f;
        }
        if (__builtin_expect(!!(v161 > v151), 0)) {
            v24 = *(v256_u *)v1;
            v25 = a3 - 32;
            *(v256_u *)&local_98[16] = *(v256_u *)v25;
            *(v256_u *)local_98 = v24;
            v26 = *(v256_u *)v4;
            v27 = v4 + 16;
            *(v256_u *)v25 = *(v256_u *)v27;
            *(v256_u *)v1 = v26;
            v28 = *(v256_u *)local_98;
            *(v256_u *)v27 = *(v256_u *)&local_98[16];
            *(v256_u *)v4 = v28;
            v29 = *(float_u *)v6;
            v30 = a2->f0x8_f32;
            if (*(uint8_t *)a4->f0x0_64 == 1 && (v31 = v29 - v30, 0.25f > f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31))) {
                v32 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v4), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                v30 = 0.0f;
            }
            if (v29 > v30) {
                v34 = *(v256_u *)v4;
                *(v256_u *)&local_98[16] = *(v256_u *)v27;
                *(v256_u *)local_98 = v34;
                v35 = *(v256_u *)a2;
                v36 = (void *)a2 + 16;
                *(v256_u *)v27 = *(v256_u *)v36;
                *(v256_u *)v4 = v35;
                v37 = *(v256_u *)local_98;
                *(v256_u *)v36 = *(v256_u *)&local_98[16];
                *(v256_u *)a2 = v37;
            }
        }
    }
    if (v3 < 1) {
        v179 = v4;
    } else if (*(uint8_t *)a4->f0x0_64 == 0) {
        v179 = v4;
        while (!f32_lessgreater(*(float_u *)(v179 - 40), *(float_u *)(v179 + 8))) {
            v179 = v179 - 48;
            if ((uint64_t)v179 <= (uint64_t)a2) break;
        }
    } else {
        v179 = v4;
        for (;;) {
            v180 = v179 - 40;
            v181 = *(float_u *)v180;
            v182 = v179 + 8;
            v183 = *(float_u *)v182;
            v184 = v181 - v183;
            if (!(0.25f > f32_max_x86(as_f32(as_u32(v184) ^ 0x80000000), v184))) {
                if (v181 > v183) break;
            } else {
                v185 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v179, *(uint128_u *)(v179 - 48)), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))) > 0.0f) break;
                v183 = *(float_u *)v182;
                v181 = *(float_u *)v180;
            }
            v187 = v183 - v181;
            if (!(0.25f > f32_max_x86(as_f32(as_u32(v187) ^ 0x80000000), v187))) {
                if (v183 > v181) break;
            } else {
                v188 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v179 - 48), *(uint128_u *)v179), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7))) > 0.0f) break;
            }
            v179 = v179 - 48;
            if ((uint64_t)v179 <= (uint64_t)a2) break;
        }
    }
    v190 = v4 + 48;
    if ((uint64_t)v190 < (uint64_t)a3) {
        v191 = v179 + 8;
        v192 = *(float_u *)v191;
        if (*(uint8_t *)a4->f0x0_64 == 0) {
            while (!f32_lessgreater(v192, *(float_u *)(v190 + 8))) {
                v190 = v190 + 48;
                if ((uint64_t)v190 >= (uint64_t)a3) break;
            }
        } else {
            v193 = v192;
            for (;;) {
                v194 = *(float_u *)(v190 + 8);
                v195 = v194 - v192;
                if (!(0.25f > f32_max_x86(as_f32(as_u32(v195) ^ 0x80000000), v195))) {
                    if (v194 > v193) break;
                } else {
                    v196 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v179, *(uint128_u *)v190), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                    v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7))) > 0.0f) break;
                    v193 = *(float_u *)v191;
                }
                v198 = v193 - v194;
                if (!(0.25f > f32_max_x86(as_f32(as_u32(v198) ^ 0x80000000), v198))) {
                    if (v193 > v194) break;
                } else {
                    v199 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v190, *(uint128_u *)v179), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7))) > 0.0f) break;
                    v193 = *(float_u *)v191;
                }
                v190 = v190 + 48;
                if ((uint64_t)v190 >= (uint64_t)a3) break;
            }
        }
    }
    v201 = v190;
    v202 = v179;
    for (;;) {
        if ((uint64_t)v190 < (uint64_t)a3) {
            v203 = v179 + 8;
            v204 = *(float_u *)v203;
            v205 = v190 + 8;
            v206 = *(float_u *)v205;
            if (__builtin_expect(!!(*(uint8_t *)a4->f0x0_64 != 1), 1)) {
                if (v204 > v206) {
                    v190 = v190 + 48;
                    continue;
                }
            } else {
                v207 = v204 - v206;
                if (!(0.25f > f32_max_x86(as_f32(as_u32(v207) ^ 0x80000000), v207))) {
                    if (v204 > v206) {
                        v190 = v190 + 48;
                        continue;
                    }
                } else {
                    v208 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v190, *(uint128_u *)v179), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))) > 0.0f) {
                        v190 = v190 + 48;
                        continue;
                    }
                    v206 = *(float_u *)v205;
                    v204 = *(float_u *)v203;
                }
                v210 = v206 - v204;
                if (0.25f > f32_max_x86(as_f32(as_u32(v210) ^ 0x80000000), v210)) {
                    v211 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v179, *(uint128_u *)v190), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                    v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                    v206 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7)));
                    v204 = 0.0f;
                }
            }
            if (!(v206 > v204)) {
                if (v190 == v201) {
                    v201 = v201 + 48;
                    v190 = v190 + 48;
                    continue;
                }
                v213 = *(v256_u *)v201;
                v214 = v201 + 16;
                *(v256_u *)&local_98[16] = *(v256_u *)v214;
                *(v256_u *)local_98 = v213;
                v215 = *(v256_u *)v190;
                v216 = v190 + 16;
                *(v256_u *)v214 = *(v256_u *)v216;
                *(v256_u *)v201 = v215;
                v217 = *(v256_u *)local_98;
                *(v256_u *)v216 = *(v256_u *)&local_98[16];
                *(v256_u *)v190 = v217;
                v201 = v201 + 48;
                v190 = v190 + 48;
                continue;
            }
        }
        if ((uint64_t)v202 <= (uint64_t)a2) {
            v218 = v202;
        } else {
            do {
                v219 = v179 + 8;
                v220 = *(float_u *)v219;
                v218 = v202 - 48;
                v221 = v202 - 40;
                v222 = *(float_u *)v221;
                if (*(uint8_t *)a4->f0x0_64 != 1) {
                    if (v222 > v220) goto continue_b140;
                } else {
                    v223 = v222 - v220;
                    if (!(0.25f > f32_max_x86(as_f32(as_u32(v223) ^ 0x80000000), v223))) {
                        if (v222 > v220) goto continue_b140;
                    } else {
                        v224 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v179, *(uint128_u *)v218), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                        v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7))) > 0.0f) goto continue_b140;
                        v220 = *(float_u *)v219;
                        v222 = *(float_u *)v221;
                    }
                    v226 = v220 - v222;
                    if (0.25f > f32_max_x86(as_f32(as_u32(v226) ^ 0x80000000), v226)) {
                        v227 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v218, *(uint128_u *)v179), *(uint128_u *)a4->f0x10_64), 0, 0, 1, 2, 7);
                        v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                        v220 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7)));
                        v222 = 0.0f;
                    }
                }
                if (v220 > v222) {
                    v218 = v202;
                    goto L_b149;
                }
                v229 = v179 - 48;
                if (v202 == v179) {
                    v179 = v229;
                } else {
                    v230 = *(v256_u *)v229;
                    v231 = v179 - 32;
                    *(v256_u *)&local_98[16] = *(v256_u *)v231;
                    *(v256_u *)local_98 = v230;
                    v232 = *(v256_u *)v218;
                    v233 = v202 - 32;
                    *(v256_u *)v231 = *(v256_u *)v233;
                    *(v256_u *)v229 = v232;
                    v234 = *(v256_u *)local_98;
                    *(v256_u *)v233 = *(v256_u *)&local_98[16];
                    *(v256_u *)v218 = v234;
                    v179 = v229;
                }
            continue_b140:
                v202 = v218;
            } while ((uint64_t)v202 > (uint64_t)a2);
        }
    L_b149:
        if (v190 == a3 && v218 == a2) {
            a1->f0x0_64 = (uint64_t)v179;
            a1->f0x8_64 = (uint64_t)v201;
            return;
        }
        if (v218 == a2) {
            if (v201 != v190) {
                v235 = *(v256_u *)v179;
                v236 = v179 + 16;
                *(v256_u *)&local_98[16] = *(v256_u *)v236;
                *(v256_u *)local_98 = v235;
                v237 = *(v256_u *)v201;
                v238 = v201 + 16;
                *(v256_u *)v236 = *(v256_u *)v238;
                *(v256_u *)v179 = v237;
                v239 = *(v256_u *)local_98;
                *(v256_u *)v238 = *(v256_u *)&local_98[16];
                *(v256_u *)v201 = v239;
            }
            v240 = *(v256_u *)v179;
            v241 = v179 + 16;
            *(v256_u *)&local_98[16] = *(v256_u *)v241;
            *(v256_u *)local_98 = v240;
            v242 = *(v256_u *)v190;
            v243 = v190 + 16;
            *(v256_u *)v241 = *(v256_u *)v243;
            *(v256_u *)v179 = v242;
            v244 = *(v256_u *)local_98;
            *(v256_u *)v243 = *(v256_u *)&local_98[16];
            *(v256_u *)v190 = v244;
            v190 = v190 + 48;
            v179 = v179 + 48;
            v201 = v201 + 48;
            v202 = v218;
        } else {
            v202 = v218 - 48;
            if (v190 == a3) {
                v245 = v179 - 48;
                if (v218 != v179) {
                    v246 = *(v256_u *)v202;
                    v247 = v218 - 32;
                    *(v256_u *)&local_98[16] = *(v256_u *)v247;
                    *(v256_u *)local_98 = v246;
                    v248 = *(v256_u *)v245;
                    v249 = v179 - 32;
                    *(v256_u *)v247 = *(v256_u *)v249;
                    *(v256_u *)v202 = v248;
                    v250 = *(v256_u *)local_98;
                    *(v256_u *)v249 = *(v256_u *)&local_98[16];
                    *(v256_u *)v245 = v250;
                }
                v251 = *(v256_u *)v245;
                v252 = v179 - 32;
                *(v256_u *)&local_98[16] = *(v256_u *)v252;
                *(v256_u *)local_98 = v251;
                v253 = v201 - 48;
                v254 = *(v256_u *)v253;
                v255 = v201 - 32;
                *(v256_u *)v252 = *(v256_u *)v255;
                *(v256_u *)v245 = v254;
                v256 = *(v256_u *)local_98;
                *(v256_u *)v255 = *(v256_u *)&local_98[16];
                *(v256_u *)v253 = v256;
                v179 = v245;
                v201 = v253;
            } else {
                v257 = *(v256_u *)v190;
                v258 = v190 + 16;
                *(v256_u *)&local_98[16] = *(v256_u *)v258;
                *(v256_u *)local_98 = v257;
                v259 = *(v256_u *)v202;
                v260 = v218 - 32;
                *(v256_u *)v258 = *(v256_u *)v260;
                *(v256_u *)v190 = v259;
                v261 = *(v256_u *)local_98;
                *(v256_u *)v260 = *(v256_u *)&local_98[16];
                *(v256_u *)v202 = v261;
                v190 = v190 + 48;
            }
        }
    }
}
