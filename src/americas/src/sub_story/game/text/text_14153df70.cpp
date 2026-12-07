#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14153df70.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

uint128_t class_14667c750::vf13(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = a5;
    v2 = this->f0x8_64;
    v3 = this->f0x38_64;
    v4 = this->f0x28_64;
    v5 = *(ptr_u *)this->f0x40_64;
    v6 = (uint64_t)this + 16;
    v7 = *(ptr_u *)(this->f0x18_16 != 0 ? v6 : (v2 == 0 ? v6 : v2));
    v8 = this->vt->vf4(this);
    sub_14153e000((uint32_t)v8, v7, v5, a2, a4, v1, v4, v3);
    return 0;
}

void sub_14153e000(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v8, *v17, *v18, *v19, *v21, *v22, *v33, *v35, *v37, *v39, *v41, *v43, *v45, *v47,
        *v57, *v63, *v66, *v73, *v75, *v81, *v86, *v88, *v91, *v147, *v171, *v192, *v214;
    struct s_14153e000_33 *v4;
    float v5, v6, v58, v62, v141, v142, v144, v148, v150;
    uint32_t v7, v15, v162, v254;
    v256_t v9, v10, v11, v12, v13, v14, v49, v50, v51, v52, v53, v54, v55, v56, v59, v60, v64, v65, v67,
        v68, v71, v72, v102, v103, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128, v129, v132, v133, v134, v135,
        v136, v139, v140, v145, v151, v152, v153, v154, v168, v169, v222, v229, v234, v235, v236, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253;
    uint64_t v16, v20, v61, v165, v166, v167, v170, v172, v189, v191, v221;
    uint16_t v23, v24, v25, v26, v27, v28, v29, v30;
    uint128_t v31, v32, v34, v36, v38, v40, v42, v44, v46, v48, v69, v70, v74, v76, v77, v78, v79, v80,
        v82, v83, v84, v85, v87, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v104, v126,
        v130, v131, v137, v143, v146, v149, v155, v156, v157, v158, v159, v160, v161, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v193, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v215, v216, v217, v218, v219, v220, v223, v224, v225, v226, v227, v228, v230, v231, v232, v233,
        v237, v238, v239, v240, v241, v242;
    struct s_14153e000_32 *v138;
    uint8_t v163, v194;
    int64_t v164, v190;
    bool v195;
    uint8_t local_358[32];
    uint8_t local_338[32];
    uint8_t local_318[32];
    uint8_t local_248[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (struct s_14153e000_33 *)a5;
    if (__builtin_expect(!!(a1 < 1), 0)) {
        return;
    }
    v5 = v4->f0xc_f32;
    v6 = v4->f0x18_f32;
    v7 = v4->f0x0_32;
    v8 = ((char *)(a3)) + 48;
    v9 = *(v256_t *)&g_149e4f400;
    v10 = v_fmul32x8(v9, v256(0, 0, 0, 0));
    v11 = *(v256_t *)&g_149e4f420;
    v12 = v_fmul32x8(v11, v256(0, 0, 0, 0));
    v13 = *(v256_t *)&g_149e4f440;
    v14 = v_fmul32x8(v13, v256(0, 0, 0, 0));
    v15 = 0;
    do {
        v16 = 0;
        v17 = v8;
        v18 = v2;
        v19 = v3;
        do {
            v20 = v16 << 7;
            v21 = ((char *)(v3)) + v20;
            if ((*(uint8_t *)v21 & 1) != 0) goto continue_b16;
            *(uint64_u *)local_1c8 = v20;
            *(ptr_u *)local_318 = v21;
            v22 = ((char *)(a2)) + v16 * 44;
            v23 = *(uint16_u *)(((char *)(v22)) + 8);
            v24 = *(uint16_u *)v22;
            v25 = *(uint16_u *)(((char *)(v22)) + 10);
            v26 = *(uint16_u *)(((char *)(v22)) + 2);
            v27 = *(uint16_u *)(((char *)(v22)) + 12);
            v28 = *(uint16_u *)(((char *)(v22)) + 4);
            v29 = *(uint16_u *)(((char *)(v22)) + 14);
            v30 = *(uint16_u *)(((char *)(v22)) + 6);
            v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v24 << 2)), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v26 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v28 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v30 << 2)), 0, 1, 2, 4);
            v32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v23 << 2)), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v25 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v27 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v29 << 2)), 0, 1, 2, 4);
            v33 = ((char *)(v1)) + ((uint32_t)v28 << 4);
            v34 = *(uint128_t *)v33;
            v35 = ((char *)(v1)) + ((uint32_t)v27 << 4);
            v36 = *(uint128_t *)v35;
            v37 = ((char *)(v1)) + ((uint32_t)v23 << 4);
            v38 = *(uint128_t *)v37;
            v39 = ((char *)(v1)) + ((uint32_t)v25 << 4);
            v40 = *(uint128_t *)v39;
            v41 = ((char *)(v1)) + ((uint32_t)v26 << 4);
            v42 = *(uint128_t *)v41;
            v43 = ((char *)(v1)) + ((uint32_t)v30 << 4);
            v44 = *(uint128_t *)v43;
            v45 = ((char *)(v1)) + ((uint32_t)v29 << 4);
            v46 = *(uint128_t *)v45;
            v47 = ((char *)(v1)) + ((uint32_t)v24 << 4);
            v48 = *(uint128_t *)v47;
            v49 = concat256_128(v32, v31);
            v50 = concat256_128(v38, v48);
            v51 = concat256_128(v36, v34);
            v52 = v_shuffle32x8(v50, v51, 0, 8, 1, 9, 4, 12, 5, 13);
            v53 = concat256_128(v40, v42);
            v54 = concat256_128(v46, v44);
            v55 = v_shuffle32x8(v53, v54, 0, 8, 1, 9, 4, 12, 5, 13);
            v56 = v_shuffle32x8(v_shuffle32x8(v50, v51, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v53, v54, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
            v57 = ((char *)(a3)) + v16 * 288;
            v58 = *(float_u *)(((char *)(v57)) + 272);
            v59 = v_shuffle32x8(v52, v55, 0, 8, 1, 9, 4, 12, 5, 13);
            v60 = v_shuffle32x8(v52, v55, 2, 10, 3, 11, 6, 14, 7, 15);
            if (!(v58 != 0.0f)) {
                v138 = ((struct s_140596da0_35 *)(*(ptr_u *)local_318));
                v155 = trunc128_256(v59);
                v156 = extract128_256(v59, 128);
                v157 = trunc128_256(v60);
                v158 = extract128_256(v60, 128);
                v159 = trunc128_256(v56);
                v160 = extract128_256(v56, 128);
            } else {
                v61 = *(uint64_u *)local_1c8 + (uint64_t)v2;
                v62 = *(float_u *)(((char *)(v22)) + 16);
                v63 = ((char *)(v57)) + 16;
                v64 = zext256_32(*(uint32_u *)v63);
                v65 = v_shuffle32x8(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0);
                v66 = ((char *)(v57)) + 20;
                v67 = zext256_32(*(uint32_u *)v66);
                v68 = v_shuffle32x8(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0);
                *(float_u *)local_1e8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v62 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v62), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) * (v6 * v58);
                v69 = v_fadd32x4(v42, v48);
                v70 = v_fadd32x4(v34, v44);
                v71 = zext256_32(*(uint32_u *)v57);
                v72 = v_shuffle32x8(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0);
                v73 = ((char *)(v57)) + 8;
                v74 = *(uint32_u *)v73;
                v75 = ((char *)(v57)) + 40;
                v76 = *(uint32_u *)v75;
                v77 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v70, v_fadd32x4(v69, v_fadd32x4(v38, v40))), v_fadd32x4(v36, v46)), u128(0x3e8000003e800000, 0x3e8000003e800000));
                v78 = *(uint32_u *)v57;
                v79 = v_fmul32x4(v_fadd32x4(v46, v_fsub32x4(v_fadd32x4(v_fadd32x4(v42, v44), v40), v_fadd32x4(v_fadd32x4(v36, v38), v_fadd32x4(v48, v34)))), u128(0x3e8000003e800000, 0x3e8000003e800000));
                v80 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v38, v_fadd32x4(v70, v69)), v_fadd32x4(v46, v_fadd32x4(v36, v40))), u128(0x3e8000003e800000, 0x3e8000003e800000));
                v81 = ((char *)(v57)) + 4;
                v82 = *(uint32_u *)v81;
                v83 = *(uint32_u *)v63;
                v84 = *(uint32_u *)v66;
                v85 = v_fmuladd32x4(v79, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v80)));
                v86 = ((char *)(v57)) + 24;
                v87 = *(uint32_u *)v86;
                v88 = ((char *)(v57)) + 32;
                v89 = *(uint32_u *)v88;
                v90 = v_fmuladd32x4(v79, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v80)));
                v91 = ((char *)(v57)) + 36;
                v92 = *(uint32_u *)v91;
                v93 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                v94 = v_fmuladd32x4(v79, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v80)));
                v95 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                v96 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
                v97 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
                v98 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
                v99 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
                *(uint128_t *)local_208 = v94;
                v100 = v_fmuladd32x4(v_fneg32x4(v95), v96, v_fmul32x4(v93, v97));
                v101 = v_fmuladd32x4(v_fneg32x4(v99), v93, v_fmul32x4(v98, v95));
                v102 = zext256_32(*(uint32_u *)v88);
                v103 = v_shuffle32x8(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0);
                v104 = v_fmuladd32x4(v_fneg32x4(v97), v98, v_fmul32x4(v96, v99));
                *(uint128_t *)local_248 = v100;
                *(uint128_t *)local_358 = v101;
                v105 = zext256_64((uint64_t)v_shuffle32x4(v101, v101, 1, 1, 3, 3));
                v106 = v_shuffle64x4(v105, v105, 0, 0, 0, 0);
                *(uint128_t *)local_338 = v104;
                v107 = zext256_64((uint64_t)v_shuffle32x4(v104, v104, 1, 1, 3, 3));
                v108 = v_shuffle64x4(v107, v107, 0, 0, 0, 0);
                v109 = zext256_64((uint64_t)v_shuffle32x4(v100, v100, 1, 1, 3, 3));
                v110 = v_shuffle64x4(v109, v109, 0, 0, 0, 0);
                v111 = zext256_32(*(uint32_u *)v81);
                v112 = v_shuffle32x8(v111, v111, 0, 0, 0, 0, 0, 0, 0, 0);
                v113 = zext256_32(*(uint32_u *)v91);
                v114 = v_shuffle32x8(v113, v113, 0, 0, 0, 0, 0, 0, 0, 0);
                v115 = v_fmuladd32x8(v14, v103, v_fmuladd32x8(v12, v65, v_fmul32x8(v10, v72)));
                v116 = v_fmuladd32x8(v14, v114, v_fmuladd32x8(v12, v68, v_fmul32x8(v10, v112)));
                v117 = v_fmuladd32x8(v13, v114, v_fmuladd32x8(v11, v68, v_fmul32x8(v9, v112)));
                v118 = zext256_32((uint32_t)v_fadd32x4(v100, v_fadd32x4(*(uint128_t *)local_358, *(uint128_u *)local_338)));
                v119 = v_shuffle32x8(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0);
                v120 = zext256_32(*(uint32_u *)v73);
                v121 = v_shuffle32x8(v120, v120, 0, 0, 0, 0, 0, 0, 0, 0);
                v122 = zext256_32(*(uint32_u *)v86);
                v123 = v_shuffle32x8(v122, v122, 0, 0, 0, 0, 0, 0, 0, 0);
                v124 = zext256_32(*(uint32_u *)v75);
                v125 = v_shuffle32x8(v124, v124, 0, 0, 0, 0, 0, 0, 0, 0);
                v126 = *(uint128_u *)local_358;
                v127 = zext256_64((uint64_t)v_shuffle32x4(v126, v126, 2, 2, 2, 2));
                v128 = v_shuffle64x4(v127, v127, 0, 0, 0, 0);
                v129 = v_fmuladd32x8(v13, v125, v_fmuladd32x8(v123, v11, v_fmul32x8(v121, v9)));
                v130 = *(uint128_t *)local_248;
                v131 = *(uint128_u *)local_338;
                v132 = zext256_64((uint64_t)v_shuffle32x4(v131, v131, 2, 2, 2, 2));
                v133 = v_shuffle64x4(v132, v132, 0, 0, 0, 0);
                v134 = zext256_64((uint64_t)v_shuffle32x4(v130, v130, 2, 2, 6, 6));
                v135 = v_shuffle64x4(v134, v134, 0, 0, 0, 0);
                v136 = v_fmuladd32x8(v135, v116, v_fmuladd32x8(v133, v116, v_fmuladd32x8(v128, v116, v_fmuladd32x8(v110, v117, v_fmuladd32x8(v108, v117, v_fmuladd32x8(v106, v117, v_fmul32x8(v116, v119)))))));
                v137 = v_shuffle32x4(v_fmul32x4(v130, *(uint128_u *)local_208), 0, 0, 1, 2, 7);
                v138 = ((struct s_140596da0_35 *)(*(ptr_u *)local_318));
                v139 = v_fmuladd32x8(v135, v115, v_fmuladd32x8(v133, v115, v_fmuladd32x8(v128, v115, v_fmuladd32x8(v110, v115, v_fmuladd32x8(v108, v115, v_fmuladd32x8(v106, v115, v_fmul32x8(v119, v_fmuladd32x8(v13, v103, v_fmuladd32x8(v11, v65, v_fmul32x8(v72, v9))))))))));
                v140 = v_fmuladd32x8(v135, v129, v_fmuladd32x8(v129, v133, v_fmuladd32x8(v129, v128, v_fmul32x8(v_fmuladd32x8(v14, v125, v_fmuladd32x8(v12, v123, v_fmul32x8(v10, v121))), v_fadd32x8(v_fadd32x8(v110, v_fadd32x8(v108, v106)), v119)))));
                v141 = v138->f0xc_f32;
                v142 = f32_max_x86(*(float_u *)local_1e8, 1.0000009e-18f) * v138->f0x4_f32;
                v143 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                v144 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))) + -1.0f;
                *(float_u *)v61 = v144;
                v145 = v_fmul32x8(v_fmuladd32x8(v140, v140, v_fmuladd32x8(v136, v136, v_fmul32x8(v139, v139))), v49);
                v146 = v_fadd32x4(v_shuffle32x4(trunc128_256(v145), extract128_256(v145, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v145), extract128_256(v145, 128), 1, 3, 5, 7));
                v147 = (void *)(v61 + 4);
                v148 = *(float_u *)v147;
                v149 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                v150 = f32_fma(-v148, v142, v141 - v144) / (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))) + v142);
                v151 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v150)), zext256_32(as_u32(v150)), 0, 0, 0, 0, 0, 0, 0, 0), v49);
                *(float_u *)v147 = v150 + v148;
                v152 = v_fmuladd32x8(v151, v139, v59);
                v153 = v_fmuladd32x8(v151, v136, v60);
                v154 = v_fmuladd32x8(v151, v140, v56);
                v155 = trunc128_256(v152);
                v156 = extract128_256(v152, 128);
                v157 = trunc128_256(v153);
                v158 = extract128_256(v153, 128);
                v159 = trunc128_256(v154);
                v160 = extract128_256(v154, 128);
            }
            v161 = (uint128_t)as_u32(v6 * v138->f0x4_f32);
            v162 = 0;
            v163 = (uint8_t)(uint64_t)v41;
            do {
                v164 = v162;
                v163 = 1;
                v165 = v164 << 4;
                v166 = (v164 << 5) + (uint64_t)v17;
                v167 = (int64_t)(v162 / 2) << 6;
                v168 = *(v256_t *)(g_14667cc80 + v167);
                v169 = *(v256_t *)(g_14667cca0 + v167);
                v170 = (v164 << 6) + (uint64_t)g_14667cd80;
                v171 = ((char *)(v18)) + v165;
                v172 = v165 + (uint64_t)v19;
                __unknown("unlifted vpermps",   trunc128_256(v168),   v31,   extract128_256(v168, 128),   v32,   &v173,   &v174);
                __unknown("unlifted vpermps",   trunc128_256(v169),   v31,   extract128_256(v169, 128),   v32,   &v175,   &v176);
                __unknown("unlifted vpermps",   trunc128_256(v168),   v155,   extract128_256(v168, 128),   v156,   &v177,   &v178);
                __unknown("unlifted vpermps",   trunc128_256(v168),   v157,   extract128_256(v168, 128),   v158,   &v179,   &v180);
                __unknown("unlifted vpermps",   trunc128_256(v168),   v159,   extract128_256(v168, 128),   v160,   &v181,   &v182);
                __unknown("unlifted vpermps",   trunc128_256(v169),   v155,   extract128_256(v169, 128),   v156,   &v183,   &v184);
                __unknown("unlifted vpermps",   trunc128_256(v169),   v157,   extract128_256(v169, 128),   v158,   &v185,   &v186);
                __unknown("unlifted vpermps",   trunc128_256(v169),   v159,   extract128_256(v169, 128),   v160,   &v187,   &v188);
                *(v256_u *)local_318 = concat256_128(v173, v174);
                *(v256_u *)local_338 = concat256_128(v175, v176);
                *(v256_u *)local_1e8 = concat256_128(v181, v182);
                *(v256_u *)local_1c8 = concat256_128(v179, v180);
                *(v256_u *)local_358 = concat256_128(v177, v178);
                *(v256_u *)local_248 = concat256_128(v187, v188);
                *(v256_u *)local_208 = concat256_128(v183, v184);
                v189 = 16;
                for (;;) {
                    v190 = v164 + 1;
                    v162 = v162 + 1;
                    v191 = v189 + 16;
                    v192 = (void *)(v166 + (v189 << 1));
                    v193 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), *(uint128_u *)(((char *)(v192)) - 16)), u128(0x219392f7219392f7, 0x219392f7219392f7));
                    v194 = v163 & 1;
                    v195 = v194 == 0;
                    if (__builtin_expect(!!(v194 != 0), 0)) {
                        v196 = trunc128_256(*(v256_u *)local_358);
                        v197 = trunc128_256(*(v256_u *)local_208);
                        v198 = trunc128_256(*(v256_u *)local_1e8);
                        v199 = trunc128_256(*(v256_u *)local_248);
                        v200 = trunc128_256(*(v256_u *)local_1c8);
                        v201 = v186;
                        v202 = trunc128_256(*(v256_u *)local_318);
                        v203 = trunc128_256(*(v256_u *)local_338);
                    } else {
                        v196 = v177;
                        v197 = v183;
                        v198 = v181;
                        v199 = v187;
                        v200 = v179;
                        v201 = v185;
                        v202 = v173;
                        v203 = v175;
                    }
                    v204 = v_fsub32x4(v196, v197);
                    v205 = v_fsub32x4(v198, v199);
                    v206 = v_fsub32x4(v200, v201);
                    v207 = *(uint128_t *)(((char *)(v192)) - 32);
                    v208 = v_fmuladd32x4(v205, v205, v_fmuladd32x4(v206, v206, v_fmul32x4(v204, v204)));
                    v209 = rsqrtps(v208);
                    v210 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v208) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209), v208);
                    v211 = v_fmuladd32x4(v_fadd32x4(v202, v203), v_fmul32x4(v207, v207), v193);
                    v212 = v_fmax_x86_32x4(v210, u128(0x358637bd358637bd, 0x358637bd358637bd));
                    v213 = rcpps(v212);
                    v214 = ((char *)(v171)) + v189;
                    v215 = *(uint128_t *)v214;
                    v216 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v213, v212, u128(0xbf800000bf800000, 0xbf800000bf800000))), v213, v213), v207);
                    v217 = v_fmul32x4(v216, v205);
                    v218 = v_fmul32x4(v216, v206);
                    v219 = v_fmul32x4(v216, v204);
                    v220 = rcpps(v211);
                    v221 = v170 + (v189 << 2);
                    v222 = *(v256_t *)(v221 - 64);
                    v223 = v_fmul32x4(v_fmuladd32x4(v207, v210, v_fmuladd32x4(v215, v193, v_fneg32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(v172 + v189))))), v_fmuladd32x4(v_fmuladd32x4(v220, v211, u128(0xbf800000bf800000, 0xbf800000bf800000)), v220, v_fneg32x4(v220)));
                    v224 = v_fmul32x4(v202, v223);
                    v225 = v203 ^ u128(0x8000000080000000, 0x8000000080000000);
                    __unknown("unlifted vpermps",   trunc128_256(v222),   v_fmul32x4(v224, v217),   extract128_256(v222, 128),   0,   &v226,   &v227);
                    v228 = v_fmul32x4(v225, v223);
                    v229 = v_fadd32x8(concat256_128(v160, v159), concat256_128(v226, v227));
                    __unknown("unlifted vpermps",   trunc128_256(v222),   v_fmul32x4(v224, v218),   extract128_256(v222, 128),   0,   &v230,   &v231);
                    __unknown("unlifted vpermps",   trunc128_256(v222),   v_fmul32x4(v224, v219),   extract128_256(v222, 128),   0,   &v232,   &v233);
                    v234 = *(v256_t *)(v221 - 32);
                    *(uint128_t *)v214 = v_fadd32x4(v215, v223);
                    v235 = v_fadd32x8(concat256_128(v230, v231), concat256_128(v158, v157));
                    v236 = v_fadd32x8(concat256_128(v232, v233), concat256_128(v156, v155));
                    __unknown("unlifted vpermps",   trunc128_256(v234),   v_fmul32x4(v228, v217),   extract128_256(v234, 128),   0,   &v237,   &v238);
                    __unknown("unlifted vpermps",   trunc128_256(v234),   v_fmul32x4(v228, v218),   extract128_256(v234, 128),   0,   &v239,   &v240);
                    __unknown("unlifted vpermps",   trunc128_256(v234),   v_fmul32x4(v228, v219),   extract128_256(v234, 128),   0,   &v241,   &v242);
                    v243 = v_fadd32x8(v229, concat256_128(v237, v238));
                    v244 = v_fadd32x8(v235, concat256_128(v239, v240));
                    v245 = v_fadd32x8(v236, concat256_128(v241, v242));
                    if (v195) break;
                    if (v164 >= 6) {
                        v163 = 0;
                        break;
                    }
                    v164 = v190;
                    v189 = v191;
                    v163 = 0;
                    v159 = trunc128_256(v243);
                    v160 = extract128_256(v243, 128);
                    v157 = trunc128_256(v244);
                    v158 = extract128_256(v244, 128);
                    v155 = trunc128_256(v245);
                    v156 = extract128_256(v245, 128);
                }
                v155 = trunc128_256(v245);
                v156 = extract128_256(v245, 128);
                v157 = trunc128_256(v244);
                v158 = extract128_256(v244, 128);
                v159 = trunc128_256(v243);
                v160 = extract128_256(v243, 128);
            } while (v164 < 6);
            v246 = v_shuffle32x8(v245, v243, 0, 8, 1, 9, 4, 12, 5, 13);
            v247 = v_shuffle32x8(v244, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v248 = v_shuffle32x8(v246, v247, 0, 8, 1, 9, 4, 12, 5, 13);
            v249 = v_shuffle32x8(v246, v247, 2, 10, 3, 11, 6, 14, 7, 15);
            v250 = v_shuffle32x8(v245, v243, 2, 10, 3, 11, 6, 14, 7, 15);
            v251 = v_shuffle32x8(v244, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v252 = v_shuffle32x8(v250, v251, 0, 8, 1, 9, 4, 12, 5, 13);
            v253 = v_shuffle32x8(v250, v251, 2, 10, 3, 11, 6, 14, 7, 15);
            *(uint128_t *)v47 = trunc128_256(v248);
            *(uint128_t *)v41 = trunc128_256(v249);
            *(uint128_t *)v33 = trunc128_256(v252);
            *(uint128_t *)v43 = trunc128_256(v253);
            *(uint128_u *)v37 = extract128_256(v248, 128);
            *(uint128_u *)v39 = extract128_256(v249, 128);
            *(uint128_u *)v35 = extract128_256(v252, 128);
            *(uint128_u *)v45 = extract128_256(v253, 128);
        continue_b16:
            v16 = v16 + 1;
            v17 = ((char *)(v17)) + 288;
            v18 = ((char *)(v18)) + 128;
            v19 = ((char *)(v19)) + 128;
        } while (v16 != (uint32_t)a1);
        v254 = v15 + 1;
        v15 = v254;
    } while (v15 < v7 && 0.0f > v5);
    return;
}
