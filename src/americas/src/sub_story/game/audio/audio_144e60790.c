#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e60790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/audio/audio_140047b90.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e60790(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_144e60e40(((uint64_t)as_u32(a2) << 32) | as_u32(a1), g_1476b3f80 + (uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) * 232, a3, a4, a5, a6, a7); return;
}

void sub_144e60830(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    bool v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0;
    sub_144e608e0(((uint64_t)as_u32(a2) << 32) | as_u32(a1), ((uint32_t)v1 << 6) + ((uint64_t)v1 << 2) + 0x1476b4150, a3, a4, a5, a6, a7, a8); return;
}

void sub_144e608e0(uint64_t a1, struct s_144e608e0_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v7, v11, v36;
    uint128_t v3, v4, v14, v15, v19, v20, v21, v22, v25, v26, v27, v32, v33, v35, v37, v43, v44, v45,
        v46, v48, v49, v50, v51, v52;
    bool v5;
    uint64_t v6, v8, v9, v10, v12, v17, v18, v23, v24, v28, v29, v30, v31, v34, v38, v39;
    uint32_t v13, v40, v41, v42;
    void *v16, *v47;
    uint8_t local_120[24];
    uint8_t local_108[40];
    uint8_t local_dc[12];
    uint8_t local_d0[12];
    uint8_t local_c4[12];
    uint8_t local_b8[24];

    v1 = a2->f0x10_f32;
    v2 = 1.0f / v1;
    v3 = insert128(0x3f800000, as_u32(v2), 0, 32);
    v4 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4((uint128_t)a1, (uint128_t)a2->f0x0_64), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0))));
    v5 = a4 != NULL;
    if (v5) {
        *(uint64_u *)a4 = 0;
        *(uint64_u *)(a4 + 8) = 0x3f800000;
    }
    if ((int32_t)v4 < 0) {
        return;
    }
    v6 = (uint32_t)(v4 >> 32);
    if ((((int32_t)(uint32_t)(v4 >> 32) < 0) | ((int32_t)(a2->f0x8_32 - 1) <= (int32_t)v4)) != 0) {
        return;
    }
    if ((int32_t)(a2->f0xc_32 - 1) <= (int32_t)(uint32_t)(v4 >> 32)) {
        return;
    }
    v7 = as_f32(a8);
    if (__builtin_expect(!!(as_f32(a7) > v1), 0)) {
        v8 = (uint32_t)v4;
        v9 = v6 << 32;
        *(uint64_u *)&local_120[16] = v8;
        v10 = v8 + v9;
        *(uint64_u *)local_108 = v10;
        sub_140047640(a2->f0x1c_32, local_108, 1, local_120);
        v11 = *(float_u *)local_120 + *(float_u *)a3;
        *(float_u *)a3 = v11;
        if (!(v11 >= v7)) {
            return;
        }
        if (__builtin_expect(!!(a5 != 0), 0)) {
            v12 = v9 + (*(uint64_u *)&local_120[16] << 1);
            *(uint64_u *)local_108 = v12;
            v13 = a2->f0x28_32;
            sub_140047640(v13, local_108, 1, local_120);
            v14 = *(uint32_u *)local_120;
            *(uint64_u *)local_108 = v12 + 1;
            sub_140047640(v13, local_108, 1, local_120);
            v15 = v_shuffle32x4(v14, (uint128_t)*(uint32_u *)local_120, 0, 4, 2, 3);
            *(uint64_u *)local_108 = v10;
            sub_140047640(a2->f0x34_32, local_108, 1, local_120);
            v16 = (void *)a5;
            *(uint128_t *)v16 = v_fadd32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)local_120, 0, 1, 4, 3), *(uint128_u *)v16);
        }
        if (a4 == NULL) {
            return;
        }
        v17 = *(uint64_u *)&local_120[16];
        *(uint32_u *)local_108 = (uint32_t)v4 - 1 + ((uint32_t)v4 == 0);
        *(uint32_u *)&local_108[4] = (uint32_t)(v4 >> 32);
        v18 = v9 + v17;
        *(uint64_u *)&local_108[8] = v18 + 1;
        *(uint64_u *)&local_108[16] = ((uint64_t)((uint32_t)(v4 >> 32) - 1 + ((uint32_t)(v4 >> 32) == 0)) << 32) | v17;
        *(uint64_u *)&local_108[24] = v18 + 0x100000000;
        sub_140047640(a2->f0x1c_32, local_108, 4, local_120);
        v19 = (uint128_t)as_u32((*(float_u *)local_120 - *(float_u *)&local_120[4]) * v2);
        v20 = (uint128_t)as_u32((*(float_u *)&local_120[8] - *(float_u *)&local_120[12]) * v2);
    } else {
        v22 = a2->f0x10_32;
        v21 = *(uint128_u *)&a2->f0x10_32;
        v23 = v6 << 32;
        v24 = (uint32_t)v4;
        v25 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v21));
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_fround_rdn32x4(v_fmul32x4((uint128_t)a1, v26)), (uint128_t)a1), v26);
        if (!(!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))))) {
            v29 = v4;
            v30 = v24 + v23 + 1;
            v31 = (v23 + 0x100000000) | v24;
        } else {
            v28 = v23 + 0x100000000;
            v29 = v24 + v28 + 1;
            v30 = v28 | v24;
            v31 = v24 + v23 + 1;
            v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
            v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint64_u *)local_108 = v29;
        *(uint64_u *)&local_108[8] = v30;
        *(uint64_u *)&local_108[16] = v31;
        *(uint64_u *)&local_108[24] = v27;
        *(uint32_u *)&local_108[32] = v3;
        *(float_u *)&local_108[36] = v2;
        sub_140047640((uint32_t)(v21 >> 96), local_108, 3, local_dc);
        v32 = *(uint32_u *)local_dc;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = *(uint64_u *)&local_dc[4];
        v35 = v_fmul32x4(v_fsub32x4((uint128_t)v34, v33), v27);
        v36 = as_f32((uint32_t)v35) + as_f32((uint32_t)v33) + as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)) + *(float_u *)a3;
        *(float_u *)a3 = v36;
        if (!(v36 > v7)) {
            return;
        }
        if (a5 != 0) {
            v38 = *(uint64_u *)&local_108[16];
            v37 = *(uint128_u *)local_108;
            *(uint64_u *)&local_b8[16] = v38;
            v39 = v38 << 1;
            *(uint128_t *)local_b8 = v37;
            v40 = *(uint32_u *)local_b8;
            v41 = *(uint32_u *)&local_b8[8];
            *(uint32_u *)&local_b8[8] = v41 << 1;
            *(uint32_u *)local_b8 = v40 << 1;
            *(uint32_u *)&local_b8[16] = v39;
            v42 = a2->f0x28_32;
            sub_140047640(v42, local_b8, 3, local_120);
            *(uint32_u *)local_b8 = ((uint64_t)v40 << 1) + 1;
            *(uint32_u *)&local_b8[8] = ((uint64_t)v41 << 1) + 1;
            *(uint32_u *)&local_b8[16] = v39 + 1;
            sub_140047640(v42, local_b8, 3, local_c4);
            sub_140047640(a2->f0x34_32, local_108, 3, local_d0);
            v43 = *(uint32_u *)local_120;
            v44 = *(uint32_u *)&local_120[4];
            v45 = *(uint32_u *)&local_120[8];
            v46 = (uint32_t)v27;
            v47 = (void *)a5;
            v48 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, (uint128_t)*(uint32_u *)local_c4, 0, 4, 2, 3), (uint128_t)*(uint32_u *)local_d0, 0, 1, 4, 3), v43, 0, 1, 2, 4);
            *(uint128_t *)v47 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v45, (uint128_t)*(uint32_u *)&local_c4[8], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_d0[8], 0, 1, 4, 3), v45, 0, 1, 2, 4), v48), v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v44, (uint128_t)*(uint32_u *)&local_c4[4], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_d0[4], 0, 1, 4, 3), v44, 0, 1, 2, 4), v48), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v48)), *(uint128_u *)v47);
        }
        if (__builtin_expect(!!(!v5), 1)) {
            return;
        }
        v19 = insert128(v3, as_u32(as_f32((uint32_t)v3) * (as_f32((uint32_t)v33) - as_f32((uint32_t)v34))), 0, 32);
        v20 = insert128(v3, as_u32(as_f32((uint32_t)v3) * (as_f32((uint32_t)v33) - as_f32((uint32_t)(v34 >> 32)))), 0, 32);
    }
    v49 = v_shuffle32x4(v_shuffle32x4(v19, v20, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
    if (a6 != 0) {
        v50 = (uint128_t)as_u32(f32_sqrt(f32_fma(as_f32((uint32_t)v20), as_f32((uint32_t)v20), f32_fma(as_f32((uint32_t)v19), as_f32((uint32_t)v19), 1.0f))));
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = rcpps(v51);
        v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52), v49);
    }
    *(uint128_t *)a4 = v49;
    return;
}

void sub_144e60e40(uint64_t a1, struct s_144e60e40_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t v1, v4, v5, v11, v22, v24, v62, v65, v67, v72, v76, v81, v82, v84, v85, v86, v122, v125,
        v134, v139, v202, v203, v204, v205, v206, v207, v210, v220, v222, v227, v235, v252, v272, v273,
        v275, v276, v282, v285, v286, v289, v290, v291;
    float v2, v3, v8, v10, v12, v15, v20, v21, v23, v34, v42, v58, v60, v63, v64, v66, v68, v69, v70,
        v71, v74, v75, v77, v98, v101, v117, v120, v121, v127, v131, v133, v138, v140, v148, v158, v187,
        v188, v189, v191, v195, v224, v225, v226, v229, v230, v231, v232, v233, v242, v253, v254, v270,
        v271, v278, v281, v287, v288;
    uint64_t v6, v7, v17, v18, v30, v79, v80, v83, v87, v88, v89, v91, v96, v114, v118, v124, v142, v143,
        v145, v150, v151, v152, v153, v154, v157, v160, v172, v194, v200, v228, v241, v245;
    struct s_144e60e40_38 *v9;
    int8_t v13, v43, v44, v45, v50, v103, v113, v163, v164, v165, v180, v181, v257, v258;
    struct s_144e60e40_40 *v14;
    struct s_144e60e40_43 *v16;
    void *v19, *v25, *v33, *v54, *v56, *v97, *v110, *v116, *v123, *v128, *v146, *v177, *v186, *v223, *v237,
        *v246, *v266, *v268, *v274, *v277;
    struct s_144e60e40_42 *v26;
    uint32_t v27, v28, v29, v31, v32, v35, v51, v53, v55, v57, v59, v61, v73, v95, v111, v115, v119, v132,
        v137, v144, v147, v168, v176, v178, v179, v182, v183, v184, v185, v190, v192, v193, v196, v197,
        v198, v199, v201, v217, v218, v221, v238, v240, v243, v244, v247, v267, v269, v279, v280;
    int32_t v36, v37, v38, v39, v40, v41, v47, v49, v92, v93, v94, v99, v100, v102, v105, v109, v126,
        v129, v130, v135, v136, v149, v155, v156, v159, v161, v162, v167, v170, v208, v209, v211, v212,
        v213, v214, v215, v216, v219, v234, v236, v248, v249, v250, v251, v255, v256, v259, v263, v283,
        v284;
    bool v46, v48, v52, v104, v106, v107, v108, v112, v166, v169, v171, v173, v174, v175, v260, v261,
        v262, v264, v265;
    struct s_144e60e40_34 *v78;
    struct s_144e60e40_35 *v90;
    struct s_144e60e40_36 *v141;
    struct s_144e60e40_37 *v239;
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint8_t local_1ac[4];
    uint8_t local_1a8[8];
    uint8_t local_19a;
    uint8_t local_199;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint8_t local_158[4];
    uint8_t local_154[4];
    uint8_t local_150[8];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_13c[84];

    v1 = a2->f0x0_64;
    v2 = a2->f0x10_f32;
    local_190 = (uint64_t)a2;
    *(uint64_u *)&local_13c[4] = a4;
    v3 = 1.0f / v2;
    v4 = insert128(0x3f800000, as_u32(v3), 0, 32);
    v5 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4((uint128_t)a1, v1), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0))));
    if (a4 != 0) {
        *(uint128_t *)*(uint64_u *)&local_13c[4] = u128(0x3f800000, 0x0);
    }
    v6 = (uint32_t)v5;
    if (__builtin_expect(!!((int32_t)v5 < 0), 1)) {
        return;
    }
    if ((int32_t)(*(uint32_u *)(local_190 + 8) - 1) <= (int32_t)v5) {
        return;
    }
    v7 = (uint32_t)(v5 >> 32);
    if (__builtin_expect(!!((int32_t)(uint32_t)(v5 >> 32) < 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((int32_t)(*(uint32_u *)(local_190 + 12) - 1) <= (int32_t)(uint32_t)(v5 >> 32)), 0)) {
        return;
    }
    v8 = as_f32(a7);
    if (v8 > v2) {
        v9 = (struct s_144e60e40_38 *)local_190;
        v10 = *(float_u *)(v9->f0x20_64 + ((uint64_t)(v9->f0x28_32 * (uint32_t)(v5 >> 32) + (uint32_t)v5) << 2));
        v11 = v_add32x4((uint128_t)v9->f0x18_64, v5);
        if ((int32_t)v11 < 0) {
            v12 = 0.0f;
        } else {
            v13 = movemask64x2(v_sext32to64x2((uint64_t)v_sgt32x4(v_add32x4((uint128_t)*(uint64_u *)(local_190 + 68), v_eq32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8))), v11)));
            if ((v13 & 1) == 0) {
                v12 = 0.0f;
            } else if ((int32_t)(uint32_t)(v11 >> 32) < 0 || v13 >> 1 == 0) {
                v12 = 0.0f;
            } else {
                v14 = (struct s_144e60e40_40 *)local_190;
                v12 = *(float_u *)(v14->f0x38_64 + ((uint64_t)((uint32_t)(v11 >> 32) * v14->f0x40_32 + (uint32_t)v11) << 2));
            }
        }
        v15 = f32_fma(v12 - v10, *(float_u *)(local_190 + 80), v10) + *(float_u *)a3;
        *(float_u *)a3 = v15;
        if (!(v15 >= -100000000.0f)) {
            return;
        }
        if (a5 != 0) {
            v16 = (struct s_144e60e40_43 *)local_190;
            v17 = v7 << 32;
            v18 = v17 + (v6 << 1);
            *(uint64_u *)local_1b8 = v6 + v17;
            v19 = (void *)v16 + 88;
            sub_140047b90(v19, v18, local_13c, &local_140);
            v20 = *(float_u *)local_13c;
            v21 = v16->f0x90_f32;
            v22 = (uint128_t)as_u32(f32_fma(v21, as_f32(local_140) - v20, v20));
            sub_140047b90(v19, v18 + 1, local_13c, &local_140);
            v23 = *(float_u *)local_13c;
            v24 = v_shuffle32x4(v22, (uint128_t)as_u32(f32_fma(v21, as_f32(local_140) - v23, v23)), 0, 4, 2, 3);
            sub_140047b90((void *)v16 + 152, *(uint64_u *)local_1b8, local_13c, &local_140);
            v25 = (void *)a5;
            *(uint128_t *)v25 = v_fadd32x4(v_shuffle32x4(v24, (uint128_t)as_u32((as_f32(local_140) - *(float_u *)local_13c) / v16->f0xd0_f32), 0, 1, 4, 3), *(uint128_u *)v25);
        }
        if (*(uint64_u *)&local_13c[4] == 0) {
            return;
        }
        v26 = (struct s_144e60e40_42 *)local_190;
        v27 = (uint32_t)v5 - 1 + ((uint32_t)v5 == 0);
        v28 = (uint32_t)(v5 >> 32) - 1 + ((uint32_t)(v5 >> 32) == 0);
        *(uint64_u *)local_1a8 = v28;
        v29 = v26->f0x28_32;
        v30 = v26->f0x44_64;
        v31 = v26->f0x18_32;
        v32 = v26->f0x1c_32;
        v33 = (void *)v26->f0x20_64;
        v34 = v26->f0x50_f32;
        *(uint64_u *)local_188 = v29;
        v35 = v29 * (uint32_t)(v5 >> 32);
        v36 = v30 - 1;
        v37 = v32 + (uint32_t)(v5 >> 32);
        *(ptr_u *)local_198 = v33;
        v38 = (uint32_t)(v30 >> 32) - 1;
        *(uint32_u *)local_178 = v36;
        *(uint64_u *)local_168 = (uint32_t)v38;
        v39 = v27 + v31;
        *(uint64_u *)local_1c0 = v35;
        v40 = v31 + v6 + 1;
        v41 = v31 + (uint32_t)v5;
        v42 = *(float_u *)(v33 + ((uint64_t)(v35 + v27) << 2));
        *(uint64_u *)local_1b8 = (uint32_t)v41;
        v43 = v37 > -1;
        v44 = v37 < v38;
        *(uint8_t *)local_1c8 = v43;
        *(uint8_t *)local_170 = v44;
        v45 = v44 & v43 & (v39 < v36);
        v46 = v40 < v36;
        v47 = v32 + v7 + 1;
        v48 = v41 < v36;
        v49 = v32 + v28;
        *(uint32_u *)local_180 = v47;
        *(uint8_t *)local_1ac = v49 > -1;
        v50 = v49 < v38;
        v51 = (uint32_t)(v5 >> 32) + 1;
        *(uint8_t *)local_160 = v47 > -1;
        v52 = v47 < v38;
        v53 = (uint32_t)v5 + 1;
        v55 = v26->f0x40_32;
        v54 = (void *)v26->f0x38_64;
        if ((v39 | v40 | v41) >= 0) {
            if ((v46 & *(uint8_t *)local_170 & *(uint8_t *)local_1c8) != 0) {
                if ((v50 & v48 & *(uint8_t *)local_1ac) != 0 && (v48 & v52 & *(uint8_t *)local_160) != 0 && v45 != 0) {
                    v56 = *(ptr_u *)local_198;
                    v57 = v37 * v55;
                    v58 = *(float_u *)(v56 + ((uint64_t)((uint32_t)*(uint64_u *)local_1c0 + v53) << 2));
                    v59 = *(uint64_u *)local_188;
                    v60 = *(float_u *)(v56 + ((uint64_t)((uint32_t)*(uint64_u *)local_1a8 * v59 + (uint32_t)v5) << 2));
                    v61 = *(uint64_u *)local_1b8;
                    v62 = (uint128_t)as_u32(f32_fma(v34, *(float_u *)(v54 + ((uint64_t)(v39 + v57) << 2)) - v42, v42));
                    v63 = f32_fma(v34, *(float_u *)(v54 + ((uint64_t)(v57 + v40) << 2)) - v58, v58);
                    v64 = *(float_u *)(v56 + ((uint64_t)(v51 * v59 + (uint32_t)v5) << 2));
                    v65 = (uint128_t)as_u32(f32_fma(v34, *(float_u *)(v54 + ((uint64_t)(v49 * v55 + v61) << 2)) - v60, v60));
                    v66 = *(float_u *)(v54 + ((uint64_t)(v55 * *(uint32_u *)local_180 + v61) << 2));
                    goto L_b53;
                }
            }
        }
        if (__builtin_expect(!!(((v45 ^ 1) | (v39 < 0)) != 0), 0)) {
            v67 = 0;
        } else {
            v67 = *(uint32_u *)(v54 + ((uint64_t)(v55 * v37 + v39) << 2));
        }
        v68 = as_f32((uint32_t)v67) - v42;
        v69 = *(float_u *)(*(uint64_u *)local_198 + ((uint64_t)((uint32_t)*(uint64_u *)local_1c0 + v53) << 2));
        if (__builtin_expect(!!(v40 < 0 || v40 >= *(int32_u *)local_178 || v37 < 0 || v37 >= *(int32_u *)local_168), 0)) {
            v70 = 0.0f;
        } else {
            v70 = *(float_u *)(v54 + ((uint64_t)(v37 * v55 + v40) << 2));
        }
        v62 = insert128(v67, as_u32(f32_fma(v34, v68, v42)), 0, 32);
        v63 = f32_fma(v34, v70 - v69, v69);
        v71 = *(float_u *)(*(uint64_u *)local_198 + ((uint64_t)((uint32_t)*(uint64_u *)local_1a8 * *(uint32_u *)local_188 + (uint32_t)v5) << 2));
        if (*(int32_u *)local_1b8 < 0) {
            v64 = *(float_u *)(*(uint64_u *)local_198 + ((uint64_t)((uint32_t)*(uint64_u *)local_188 * v51 + (uint32_t)v5) << 2));
            v66 = 0.0f;
            v65 = (uint128_t)as_u32(f32_fma(-v34, v71, v71));
        } else {
            if (__builtin_expect(!!(*(int32_u *)local_1b8 >= *(int32_u *)local_178 || v49 < 0 || v49 >= *(int32_u *)local_168), 1)) {
                v72 = 0;
            } else {
                v72 = *(uint32_u *)(v54 + ((uint64_t)(v49 * v55 + *(uint32_u *)local_1b8) << 2));
            }
            v65 = insert128(v72, as_u32(f32_fma(v34, as_f32((uint32_t)v72) - v71, v71)), 0, 32);
            v64 = *(float_u *)(*(uint64_u *)local_198 + ((uint64_t)((uint32_t)*(uint64_u *)local_188 * v51 + (uint32_t)v5) << 2));
            if (*(int32_u *)local_1b8 >= *(int32_u *)local_178 || *(int32_u *)local_180 < 0) {
                v66 = 0.0f;
            } else if (*(int32_u *)local_180 < (int32_t)*(uint64_u *)local_168) {
                v73 = *(uint64_u *)local_1b8;
                v66 = *(float_u *)(v54 + ((uint64_t)(v55 * *(uint32_u *)local_180 + v73) << 2));
            } else {
                v66 = 0.0f;
            }
        }
    L_b53:
        v74 = (as_f32((uint32_t)v62) - v63) * v3;
        v75 = (as_f32((uint32_t)v65) + f32_fma(v34, v64 - v66, -v64)) * v3;
        v76 = v_shuffle32x4(v_shuffle32x4(insert128(v62, as_u32(v74), 0, 32), insert128(v65, as_u32(v75), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
        if (a6 == 0) {
            *(uint128_t *)*(uint64_u *)&local_13c[4] = v76;
            return;
        }
        v77 = f32_fma(v75, v75, f32_fma(v74, v74, 1.0f));
    } else {
        v78 = (struct s_144e60e40_34 *)local_190;
        v79 = v7 << 32;
        *(ptr_u *)local_1a8 = a3;
        v80 = v6 + 1;
        v82 = v78->f0x10_32;
        v81 = *(uint128_u *)&v78->f0x10_32;
        v83 = (uint32_t)(v81 >> 64);
        v84 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v81));
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v86 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0)), v_fround_rdn32x4(v_fmul32x4((uint128_t)a1, v85)), (uint128_t)a1), v85);
        if (__builtin_expect(!!(!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))))), 1)) {
            v87 = v79 + 0x100000000;
            v88 = v6 | v87;
            v89 = v79 | v80;
            v86 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v86);
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v6 = v80;
            v79 = v87;
        } else {
            v88 = v80 | v79;
            v89 = (v79 + 0x100000000) | v6;
        }
        v90 = (struct s_144e60e40_35 *)local_190;
        v91 = v6 | v79;
        v92 = v83 + v88;
        *(uint64_u *)local_188 = v88;
        *(uint64_u *)local_180 = v89;
        v93 = v83 + v91;
        v94 = (uint32_t)(v81 >> 64) + (uint32_t)v89;
        *(uint64_u *)local_168 = v91;
        *(uint32_u *)local_170 = v92;
        *(uint32_u *)local_1ac = v93;
        *(uint64_u *)local_178 = v91 >> 32;
        v95 = v90->f0x28_32;
        v96 = v90->f0x44_64;
        v97 = (void *)v90->f0x20_64;
        v98 = v90->f0x50_f32;
        *(uint64_u *)local_160 = v95;
        v99 = v96 - 1;
        *(ptr_u *)local_1c8 = v97;
        v100 = (uint32_t)(v96 >> 32) - 1;
        *(uint32_u *)local_150 = v99;
        v101 = *(float_u *)(v97 + ((uint64_t)(v95 * (uint32_t)(v91 >> 32) + (uint32_t)v91) << 2));
        v102 = (uint32_t)(v81 >> 96) + (uint32_t)(v91 >> 32);
        v103 = (v102 > -1) & (v93 < v99) & (v102 < v100);
        v104 = v92 < v99;
        v105 = (uint32_t)(v81 >> 96) + (uint32_t)(v88 >> 32);
        *(uint64_u *)local_198 = v88 >> 32;
        v106 = v105 > -1;
        v107 = v105 < v100;
        v108 = v94 < v99;
        v109 = (uint32_t)(v81 >> 96) + (uint32_t)(v89 >> 32);
        *(uint64_u *)local_1b8 = v89 >> 32;
        v111 = v90->f0x40_32;
        v110 = (void *)v90->f0x38_64;
        v112 = v109 > -1;
        *(uint32_u *)local_1c0 = v109;
        v113 = v109 < v100;
        if ((v93 | v92 | v94) >= 0) {
            if ((v104 & v107 & v106) != 0 && (v108 & v113 & v112) != 0 && v103 != 0) {
                v114 = *(uint64_u *)local_188;
                v115 = *(uint64_u *)local_160;
                v116 = *(ptr_u *)local_1c8;
                v117 = *(float_u *)(v116 + ((uint64_t)(v115 * *(uint32_u *)local_198 + (uint32_t)v114) << 2));
                v118 = *(uint64_u *)local_180;
                v119 = *(uint32_u *)local_1c0;
                v120 = *(float_u *)(v116 + ((uint64_t)(v115 * *(uint32_u *)local_1b8 + (uint32_t)v118) << 2));
                v121 = f32_fma(v98, *(float_u *)(v110 + ((uint64_t)(v102 * v111 + *(uint32_u *)local_1ac) << 2)) - v101, v101);
                v122 = (uint128_t)as_u32(f32_fma(v98, *(float_u *)(v110 + ((uint64_t)(v105 * v111 + *(uint32_u *)local_170) << 2)) - v117, v117));
                v123 = *(ptr_u *)local_1a8;
                v124 = a5;
                v125 = *(uint32_u *)(v110 + ((uint64_t)(v111 * v119 + v94) << 2));
                goto L_b14;
            }
        }
        v126 = *(uint32_u *)local_1ac;
        if (__builtin_expect(!!(((v103 ^ 1) | (v126 < 0)) != 0), 0)) {
            v127 = 0.0f;
        } else {
            v127 = *(float_u *)(v110 + ((uint64_t)(v102 * v111 + v126) << 2));
        }
        v114 = *(uint64_u *)local_188;
        v128 = *(ptr_u *)local_1c8;
        v129 = *(uint32_u *)local_170;
        v118 = *(uint64_u *)local_180;
        v130 = *(uint32_u *)local_1c0;
        v131 = v127 - v101;
        v132 = *(uint64_u *)local_160;
        v133 = *(float_u *)(v128 + ((uint64_t)(v132 * *(uint32_u *)local_198 + (uint32_t)v114) << 2));
        if (v129 < 0) {
            v134 = 0;
            v135 = *(uint32_u *)local_150;
            v124 = a5;
        } else {
            v136 = *(uint32_u *)local_150;
            if (v129 >= v136) {
                v134 = 0;
                v135 = v136;
                v124 = a5;
            } else {
                v124 = a5;
                if (v105 < 0 || v105 >= v100) {
                    v134 = 0;
                    v135 = v136;
                } else {
                    v134 = *(uint32_u *)(v110 + ((uint64_t)(v105 * v111 + v129) << 2));
                    v135 = v136;
                }
            }
        }
        v121 = f32_fma(v98, v131, v101);
        v122 = insert128(v134, as_u32(f32_fma(v98, as_f32((uint32_t)v134) - v133, v133)), 0, 32);
        v120 = *(float_u *)(v128 + ((uint64_t)(v132 * *(uint32_u *)local_1b8 + (uint32_t)v118) << 2));
        if (v94 < 0) {
            v125 = 0;
            v123 = *(ptr_u *)local_1a8;
        } else {
            v123 = *(ptr_u *)local_1a8;
            if (v94 >= v135 || v130 < 0) {
                v125 = 0;
            } else if (v130 < v100) {
                v137 = v130;
                v125 = *(uint32_u *)(v110 + ((uint64_t)(v111 * v137 + v94) << 2));
            } else {
                v125 = 0;
            }
        }
    L_b14:
        v138 = f32_fma(v98, as_f32((uint32_t)v125) - v120, v120);
        v139 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v122, insert128(v125, as_u32(v138), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v121), (uint128_t)as_u32(v121), 0, 0, 0, 0)), v86);
        v140 = as_f32((uint32_t)v139) + v121 + as_f32((uint32_t)v_shuffle32x4(v139, v139, 1, 1, 3, 3)) + *(float_u *)v123;
        *(float_u *)v123 = v140;
        if (!(v140 > -100000000.0f)) {
            return;
        }
        if (v124 != 0) {
            v141 = (struct s_144e60e40_36 *)local_190;
            v142 = *(uint64_u *)local_168;
            *(uint128_t *)&local_13c[68] = v4;
            v143 = v141->f0x84_64;
            v144 = v141->f0x68_32;
            v145 = v141->f0x58_32;
            v146 = (void *)v141->f0x60_64;
            v147 = v141->f0x5c_32;
            v148 = v141->f0x90_f32;
            v149 = v143 - 1;
            *(uint64_u *)&local_13c[52] = v144;
            v150 = *(uint64_u *)local_178;
            v151 = v142 << 1;
            v152 = v145 + v151;
            *(ptr_u *)local_150 = v146;
            v153 = v114 << 1;
            v154 = v145 + v153;
            v155 = v154 + 1;
            *(uint64_u *)local_1c0 = (uint32_t)v152;
            *(uint64_u *)local_1a8 = (uint32_t)v154;
            *(uint32_u *)&local_13c[16] = v149;
            local_144 = v155;
            v156 = (uint32_t)(v143 >> 32) - 1;
            *(uint64_u *)&local_13c[60] = (uint32_t)v156;
            v157 = v144 * (uint32_t)v150;
            *(uint64_u *)&local_13c[20] = v157;
            v158 = *(float_u *)(v146 + ((uint64_t)(uint32_t)(v157 + v151) << 2));
            v159 = v147 + v150;
            v160 = v145 + (v118 << 1);
            *(uint64_u *)&local_13c[36] = (uint32_t)v159;
            *(uint64_u *)&local_13c[28] = (uint32_t)v160;
            *(uint64_u *)local_170 = (uint32_t)v118 << 1;
            v161 = v152 + 1;
            v162 = v160 + 1;
            v163 = v159 > -1;
            local_148 = v161;
            *(uint32_u *)local_1ac = v162;
            v164 = v159 < v156;
            local_199 = v163;
            local_19a = v164;
            v165 = ((int32_t)v152 < v149) & v164 & v163;
            v166 = (int32_t)v154 < v149;
            v167 = v147 + *(uint32_u *)local_198;
            *(uint8_t *)local_158 = v167 > -1;
            *(uint64_u *)&local_13c[44] = (uint32_t)v167;
            v168 = *(uint64_u *)local_1c0;
            *(uint8_t *)local_154 = v167 < v156;
            v169 = (int32_t)v160 < v149;
            v170 = v147 + *(uint32_u *)local_1b8;
            v171 = v170 > -1;
            *(uint64_u *)local_160 = (uint32_t)v170;
            v172 = *(uint64_u *)local_168;
            *(uint8_t *)local_1c8 = v170 < v156;
            v173 = v161 < v149;
            v174 = v155 < v149;
            v175 = v162 < v149;
            v176 = v141->f0x80_32;
            v178 = (v172 << 1) + 1;
            v177 = (void *)v141->f0x78_64;
            v179 = v153 + 1;
            v180 = *(uint8_t *)local_158;
            v181 = *(uint8_t *)local_154;
            v182 = (*(uint64_u *)local_180 << 1) + 1;
            if ((int32_t)((uint32_t)v160 | v161 | (v168 | *(uint32_u *)local_1a8) | v155 | v162) >= 0) {
                if ((v166 & v181 & v180) != 0) {
                    if ((v169 & *(uint8_t *)local_1c8 & v171) != 0 && (v173 & local_19a & local_199) != 0 && (v174 & v181 & v180) != 0 && (v175 & *(uint8_t *)local_1c8 & v171) != 0 && v165 != 0) {
                        v183 = *(uint64_u *)&local_13c[52];
                        v184 = v183 * *(uint32_u *)local_198;
                        v185 = v183 * *(uint32_u *)local_1b8;
                        v186 = *(ptr_u *)local_150;
                        v187 = *(float_u *)(v186 + ((uint64_t)((uint32_t)v153 + v184) << 2));
                        v188 = *(float_u *)(v186 + ((uint64_t)(v184 + v179) << 2));
                        v189 = *(float_u *)(v186 + ((uint64_t)((uint32_t)*(uint64_u *)local_170 + v185) << 2));
                        v190 = (uint32_t)*(uint64_u *)&local_13c[36] * v176;
                        v191 = *(float_u *)(v186 + ((uint64_t)((uint32_t)*(uint64_u *)&local_13c[20] + v178) << 2));
                        v192 = *(uint64_u *)&local_13c[44];
                        v193 = *(uint64_u *)&local_13c[28];
                        v194 = v190 + local_148;
                        v195 = *(float_u *)(v177 + ((uint64_t)((uint32_t)*(uint64_u *)local_1c0 + v190) << 2));
                        v196 = *(uint64_u *)local_1a8;
                        *(uint32_u *)local_1c8 = *(uint32_u *)(v186 + ((uint64_t)(v185 + v182) << 2));
                        v197 = v192 * v176;
                        v198 = (uint32_t)*(uint64_u *)local_160 * v176;
                        v199 = v198;
                        v200 = *(uint64_u *)local_188;
                        v201 = *(uint64_u *)local_180;
                        v202 = (uint128_t)as_u32(f32_fma(v148, v195 - v158, v158));
                        v203 = (uint128_t)as_u32(f32_fma(v148, *(float_u *)(v177 + (v194 << 2)) - v191, v191));
                        v204 = (uint128_t)as_u32(f32_fma(v148, *(float_u *)(v177 + ((uint64_t)(v196 + v197) << 2)) - v187, v187));
                        v205 = (uint128_t)as_u32(f32_fma(v148, *(float_u *)(v177 + ((uint64_t)(v197 + local_144) << 2)) - v188, v188));
                        v206 = (uint128_t)as_u32(f32_fma(v148, *(float_u *)(v177 + ((uint64_t)(v193 + v198) << 2)) - v189, v189));
                        v207 = *(uint32_u *)(v177 + ((uint64_t)(v199 + *(uint32_u *)local_1ac) << 2));
                        goto L_b28;
                    }
                }
            }
            *(uint64_u *)local_1c8 = (uint32_t)v153;
            v208 = *(uint64_u *)local_1c0;
            v209 = *(uint64_u *)&local_13c[36];
            *(uint32_u *)local_158 = v178;
            *(uint32_u *)local_154 = v179;
            if (((v165 ^ 1) | (v208 < 0)) != 0) {
                v210 = 0;
            } else {
                v210 = *(uint32_u *)(v177 + ((uint64_t)(v176 * v209 + v208) << 2));
            }
            *(ptr_u *)local_1c0 = v177;
            v201 = *(uint64_u *)local_180;
            v200 = *(uint64_u *)local_188;
            v211 = *(uint64_u *)local_160;
            v212 = *(uint64_u *)&local_13c[44];
            v213 = *(uint64_u *)&local_13c[60];
            v214 = *(uint32_u *)&local_13c[16];
            v215 = local_148;
            v216 = *(uint64_u *)&local_13c[28];
            v217 = *(uint64_u *)&local_13c[52];
            v218 = v217 * *(uint32_u *)local_198;
            *(uint64_u *)local_1c8 = (uint32_t)*(uint64_u *)local_1c8 + v218;
            v219 = *(uint64_u *)local_1a8;
            if (v219 < 0) {
                v220 = 0;
            } else if (v219 >= v214) {
                v220 = 0;
            } else if (v212 < 0) {
                v220 = 0;
            } else if (v212 >= v213) {
                v220 = 0;
            } else {
                v220 = *(uint32_u *)(*(uint64_u *)local_1c0 + ((uint64_t)(v176 * v212 + *(uint32_u *)local_1a8) << 2));
            }
            v221 = v217 * *(uint32_u *)local_1b8;
            *(uint64_u *)local_170 = (uint32_t)*(uint64_u *)local_170 + v221;
            if (v216 < 0 || v216 >= v214) {
                v222 = 0;
            } else if (v211 < 0 || v211 >= v213) {
                v222 = 0;
            } else {
                v222 = *(uint32_u *)(*(uint64_u *)local_1c0 + ((uint64_t)(v176 * v211 + v216) << 2));
            }
            v223 = *(ptr_u *)local_150;
            v224 = *(float_u *)(v223 + (*(uint64_u *)local_170 << 2));
            v225 = *(float_u *)(v223 + (*(uint64_u *)local_1c8 << 2));
            v226 = *(float_u *)(v223 + ((uint64_t)((uint32_t)*(uint64_u *)&local_13c[20] + *(uint32_u *)local_158) << 2));
            if (v215 < 0 || v215 >= v214) {
                v227 = 0;
            } else if (v209 < 0 || v209 >= v213) {
                v227 = 0;
            } else {
                v227 = *(uint32_u *)(*(uint64_u *)local_1c0 + ((uint64_t)(v209 * v176 + v215) << 2));
            }
            v228 = v218 + *(uint32_u *)local_154;
            v229 = as_f32((uint32_t)v220) - v225;
            v230 = as_f32((uint32_t)v210) - v158;
            v231 = as_f32((uint32_t)v222) - v224;
            v232 = as_f32((uint32_t)v227) - v226;
            *(float_u *)local_1a8 = v224;
            *(float_u *)local_1c8 = v226;
            v233 = *(float_u *)(v223 + (v228 << 2));
            v234 = local_144;
            if (v234 < 0 || v234 >= v214) {
                v235 = 0;
            } else if (v212 < 0 || v212 >= v213) {
                v235 = 0;
            } else {
                v235 = *(uint32_u *)(*(uint64_u *)local_1c0 + ((uint64_t)(v212 * v176 + v234) << 2));
            }
            v206 = insert128(v222, as_u32(f32_fma(v148, v231, *(float_u *)local_1a8)), 0, 32);
            v203 = insert128(v227, as_u32(f32_fma(v148, v232, *(float_u *)local_1c8)), 0, 32);
            v202 = insert128(v210, as_u32(f32_fma(v148, v230, v158)), 0, 32);
            v204 = insert128(v220, as_u32(f32_fma(v148, v229, v225)), 0, 32);
            v236 = *(uint32_u *)local_1ac;
            v205 = insert128(v235, as_u32(f32_fma(v148, as_f32((uint32_t)v235) - v233, v233)), 0, 32);
            *(uint32_u *)local_1c8 = *(uint32_u *)(v223 + ((uint64_t)(v221 + v182) << 2));
            if (v236 < 0) {
                v207 = 0;
            } else {
                v237 = *(ptr_u *)local_1c0;
                if (*(int32_u *)local_1ac >= v214) {
                    v207 = 0;
                } else if (v211 < 0 || v211 >= v213) {
                    v207 = 0;
                } else {
                    v238 = v176 * v211;
                    v207 = *(uint32_u *)(v237 + ((uint64_t)(v238 + *(uint32_u *)local_1ac) << 2));
                }
            }
        L_b28:
            v239 = (struct s_144e60e40_37 *)local_190;
            v240 = *(uint64_u *)local_178;
            v241 = *(uint64_u *)local_168;
            v242 = *(float_u *)local_1c8;
            v243 = v239->f0xa8_32;
            v244 = v239->f0x98_32;
            v245 = v239->f0xc4_64;
            v246 = (void *)v239->f0xa0_64;
            v247 = v239->f0x9c_32;
            *(uint64_u *)local_1c0 = v243;
            v248 = v245 - 1;
            v249 = v244 + v241;
            v250 = v240 + v247;
            *(ptr_u *)local_1a8 = v246;
            v251 = (uint32_t)(v245 >> 32) - 1;
            *(uint64_u *)local_178 = (uint32_t)v250;
            *(uint32_u *)local_1c8 = v248;
            v252 = insert128(v207, as_u32(f32_fma(v148, as_f32((uint32_t)v207) - v242, v242)), 0, 32);
            v253 = v239->f0xd0_f32;
            v4 = *(uint128_t *)&local_13c[68];
            v254 = *(float_u *)(v246 + ((uint64_t)(v243 * v240 + (uint32_t)v241) << 2));
            v255 = v244 + v200;
            v256 = v244 + v201;
            v257 = (v250 < v251) & (v249 < v248) & (v250 > -1);
            v258 = v255 < v248;
            v259 = v247 + *(uint32_u *)local_198;
            v260 = v259 > -1;
            v261 = v259 < v251;
            v262 = v256 < v248;
            v263 = v247 + *(uint32_u *)local_1b8;
            v265 = v263 < v251;
            v264 = v263 > -1;
            v266 = (void *)v239->f0xb8_64;
            v267 = v239->f0xc0_32;
            if ((v249 | v255 | v256) >= 0) {
                if ((v258 & v261 & v260) != 0 && (v262 & v265 & v264) != 0 && v257 != 0) {
                    v268 = *(ptr_u *)local_1a8;
                    v269 = *(uint64_u *)local_1c0;
                    v270 = 1.0f / v253;
                    v271 = *(float_u *)(v268 + ((uint64_t)((uint32_t)*(uint64_u *)local_1b8 * v269 + *(uint32_u *)local_180) << 2));
                    v272 = (uint128_t)as_u32((*(float_u *)(v266 + ((uint64_t)((uint32_t)*(uint64_u *)local_178 * v267 + v249) << 2)) - v254) * v270);
                    v273 = (uint128_t)as_u32((*(float_u *)(v266 + ((uint64_t)(v259 * v267 + v255) << 2)) - *(float_u *)(v268 + ((uint64_t)((uint32_t)*(uint64_u *)local_198 * v269 + *(uint32_u *)local_188) << 2))) * v270);
                    v274 = (void *)a5;
                    v275 = *(uint32_u *)(v266 + ((uint64_t)(v267 * v263 + v256) << 2));
                    goto L_b34;
                }
            }
            if (((v257 ^ 1) | (v249 < 0)) != 0) {
                v276 = 0;
            } else {
                v276 = *(uint32_u *)(v266 + ((uint64_t)((uint32_t)*(uint64_u *)local_178 * v267 + v249) << 2));
            }
            v277 = *(ptr_u *)local_1a8;
            v278 = as_f32((uint32_t)v276) - v254;
            v279 = *(uint64_u *)local_180;
            v280 = *(uint64_u *)local_1c0;
            v281 = *(float_u *)(v277 + ((uint64_t)((uint32_t)*(uint64_u *)local_198 * v280 + *(uint32_u *)local_188) << 2));
            if (v255 < 0) {
                v282 = 0;
                v283 = *(uint32_u *)local_1c8;
                v274 = (void *)a5;
            } else {
                v284 = *(uint32_u *)local_1c8;
                if (v255 >= v284) {
                    v282 = 0;
                    v283 = v284;
                    v274 = (void *)a5;
                } else {
                    v274 = (void *)a5;
                    if (v259 < 0 || v259 >= v251) {
                        v282 = 0;
                        v283 = v284;
                    } else {
                        v282 = *(uint32_u *)(v266 + ((uint64_t)(v259 * v267 + v255) << 2));
                        v283 = v284;
                    }
                }
            }
            v272 = insert128(v276, as_u32(v278 / v253), 0, 32);
            v273 = insert128(v282, as_u32((as_f32((uint32_t)v282) - v281) / v253), 0, 32);
            v271 = *(float_u *)(v277 + ((uint64_t)(v280 * *(uint32_u *)local_1b8 + v279) << 2));
            if (v256 < 0 || v256 >= v283 || v263 < 0) {
                v275 = 0;
            } else if (v265) {
                v275 = *(uint32_u *)(v266 + ((uint64_t)(v267 * v263 + v256) << 2));
            } else {
                v275 = 0;
            }
        L_b34:
            v285 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v202, v203, 0, 4, 2, 3), v272, 0, 1, 4, 3), v202, 0, 1, 2, 4);
            v286 = (uint32_t)v86;
            *(uint128_t *)v274 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v206, v252, 0, 4, 2, 3), insert128(v275, as_u32((as_f32((uint32_t)v275) - v271) / v253), 0, 32), 0, 1, 4, 3), v206, 0, 1, 2, 4), v285), v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v204, v205, 0, 4, 2, 3), v273, 0, 1, 4, 3), v204, 0, 1, 2, 4), v285), v_shuffle32x4(v286, v286, 0, 0, 0, 0), v285)), *(uint128_u *)v274);
        }
        if (*(uint64_u *)&local_13c[4] == 0) {
            return;
        }
        v287 = as_f32((uint32_t)v4) * (v121 - as_f32((uint32_t)v122));
        v288 = as_f32((uint32_t)v4) * (v121 - v138);
        v76 = v_shuffle32x4(v_shuffle32x4(insert128(v4, as_u32(v287), 0, 32), insert128(v4, as_u32(v288), 0, 32), 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
        if (a6 == 0) {
            *(uint128_t *)*(uint64_u *)&local_13c[4] = v76;
            return;
        }
        v77 = f32_fma(v288, v288, f32_fma(v287, v287, 1.0f));
    }
    v289 = (uint128_t)as_u32(f32_sqrt(v77));
    v290 = v_shuffle32x4(v289, v289, 0, 0, 0, 0);
    v291 = rcpps(v290);
    v76 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v291, v290, u128(0xbf800000bf800000, 0xbf800000bf800000))), v291, v291), v76);
    *(uint128_t *)*(uint64_u *)&local_13c[4] = v76;
    return;
}
