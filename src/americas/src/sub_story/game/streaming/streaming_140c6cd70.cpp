#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/system/system_1438fdb70.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/system/system_145126350.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"
#include "americas/src/sub_story/game/scene/scene_145bdafa0.h"

void sub_140c6cd70(struct s_140c6cd70_0 *a1)
{
    void *v1, *v7;
    struct s_140c6cd70_32 *v2;
    struct s_140c6cd70_33 *v3;
    uint128_t v4, v5;
    struct s_140c6cd70_34 *v6;
    uint64_t v8, v9;
    uint8_t v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140c6cd70_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    if (v2 == NULL || v2->f0x156_8 == 1) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v3 = (struct s_140c6cd70_33 *)sub_144e8f430(((void *)(*(uint64_u *)(((char *)(v1)) + 32) + 16)), *(uint32_u *)&g_14999ec04);
    if (v3 == NULL) {
        return;
    }
    a1->f0x544_32 = 0;
    v4 = *(uint128_t *)(((char *)(v1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_14002d2d0(&local_58, *(uint32_u *)(((char *)(v1)) + 160), *(uint32_u *)(((char *)(v1)) + 164), &local_48);
    if (a1->f0x24_32 != 0) {
        v6 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + 48));
        v7 = ((char *)((void *)a1)) + 832;
        v8 = 0;
        do {
            v9 = v6->f0x0_32;
            local_68 = local_58;
            sub_140c6cf70(a1, *(uint64_u *)(v3->f0x8_64 + (v9 << 3)), &local_68, ((struct s_140c6cf70_3 *)(v6)), ((uint64_t)(v7)));
            v8 = v8 + 1;
            v6 = ((struct s_14006aff0_33 *)(((char *)((void *)v6)) + 48));
            v7 = ((char *)(v7)) + 32;
        } while (v8 < a1->f0x24_32);
    }
    sub_144e2a370(((struct s_14002cd70_0 *)(v2)), 0, ((struct s_140057c80_38 *)(((char *)((void *)a1)) + 1360)), a1->f0x544_32, 0);
    v10 = a1->f0x858_8;
    a1->f0x858_8 = v10 != 0 ? (uint32_t)(uint8_t)(v10 - 1) : 6;
    sub_140c6cef0(((struct s_140c6cef0_0 *)(a1)));
    return;
}

void sub_140c6cef0(struct s_140c6cef0_0 *a1)
{
    float v1, v2, v3, v5;
    uint64_t v4, v6;

    v1 = a1->f0x850_f32;
    if (__builtin_expect(!!(v1 != 0.0f), 1)) {
        v2 = *(float_u *)&g_14abbef4c;
        if (!(v1 > 0.0f)) {
            v3 = f32_min_x86(0.0f, v2 + v1);
        } else {
            v3 = f32_max_x86(0.0f, v1 - v2);
        }
    } else {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = a1->f0x854_f32;
        v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v3 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v5 * 6.103702e-5f, -v5);
    }
    a1->f0x850_f32 = v3;
    return;
}

void sub_140c6cf70(struct s_140c6cf70_0 *a1, uint64_t a2, void *a3, struct s_140c6cf70_3 *a4, uint64_t a5)
{
    void *v1, *v9, *v11, *v103, *v106, *v108, *v140, *v257;
    struct s_140c6cf70_32 *v2;
    int32_t v3, v7;
    uint64_t v4, v6, v8, v10, v12, v14, v15, v16, v105, v142, v185;
    struct s_140c6cf70_33 *v5;
    int32_t v13, v36, v37, v42, v64, v118, v144, v187, v197, v217;
    uint128_t v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v39, v40,
        v41, v43, v44, v45, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v109, v110, v111, v113,
        v115, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v134, v135, v136, v137, v138, v139, v143, v145, v146, v147, v151, v152, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v173, v174, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v186, v188, v189, v190, v191, v195, v196, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256;
    uint8_t v21, v104, v153;
    struct s_140c6cf70_36 *v28;
    struct s_140c6cf70_37 *v29;
    struct s_140c6e030_1 *v38;
    float v46, v47, v48, v49, v50, v51, v52, v53, v114, v133, v148, v149, v150, v154, v155, v156, v157,
        v158, v159, v160, v161, v172, v175, v192, v193, v194, v198, v199, v200, v201, v202, v203, v204,
        v205;
    int16_t v107;
    struct s_140c6cf70_34 *v112;
    struct s_140c6cf70_35 *v141;
    uint64_t local_370;
    uint32_t local_368;
    uint8_t local_364[12];
    uint8_t local_358[24];
    uint8_t local_33c[20];
    uint8_t local_328[12];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint8_t local_2e8[24];
    uint8_t local_2d0[117];
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[12];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint8_t local_1d8[12];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140c6cf70_32 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf20();
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)local_364 = 0xffffffff;
    sub_1400746e0(v2, a4->f0x8_32, local_364);
    v3 = *(uint32_u *)local_364;
    if (v3 == -1) {
        return;
    }
    v4 = sub_144da5a50(v2, (uint32_t)v3);
    if (__builtin_expect(!!((uint32_t)v4 == -1), 0)) {
        return;
    }
    v5 = (struct s_140c6cf70_33 *)sub_140c6dfb0(((struct s_1400016d0_33 *)(v1)), (uint32_t)v3);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x10_64;
    *(uint64_u *)&local_364[4] = a2;
    local_370 = (uint64_t)a1;
    *(uint64_u *)&local_2e8[16] = v6;
    *(uint128_t *)local_2e8 = *(uint128_t *)v5;
    v7 = v5->f0x78_32;
    *(uint32_u *)&local_2d0[96] = v7;
    if (v7 != 0) {
        v8 = ((int64_t)v7 << 2) + ((int64_t)v7 << 3);
        v9 = ((char *)((void *)v5)) + 24;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            v12 = (uint64_t)local_2d0 + v10;
            *(uint32_u *)(v12 + 8) = *(uint32_u *)(((char *)(v11)) + 8);
            *(uint64_u *)v12 = *(uint64_u *)v11;
            v10 = v10 + 12;
        } while (v8 != v10);
    }
    v13 = v5->f0x7c_32;
    v14 = a5;
    *(uint32_u *)&local_2d0[100] = v13;
    v15 = v5->f0x80_64;
    v16 = v5->f0x85_64;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d0[104] = v15;
    *(uint64_u *)&local_2d0[109] = v16;
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    sub_145026220(v2, (uint32_t)v4, local_128);
    v17 = *(uint128_t *)a3;
    v18 = *(uint128_t *)local_128;
    v19 = *(uint128_t *)&local_128[16];
    v20 = *(uint128_t *)&local_128[32];
    v21 = *(uint8_t *)&local_2d0[116];
    v22 = v_shuffle32x4(v_fmul32x4(v18, v17), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v19, v17), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v20, v17), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
    if (__builtin_expect(!!(v21 != 1), 0)) {
        if (v21 == 0) {
            v28 = (struct s_140c6cf70_36 *)local_370;
            *(uint32_u *)local_358 = 0;
            if (__builtin_expect(!!((uint8_t)sub_145bdafa0(((struct s_14002ca80_1 *)(v28->f0x10_64)), v2, a4->f0x4_16, local_358) != 0), 0)) {
                v29 = (struct s_140c6cf70_37 *)local_370;
                *(uint32_u *)local_328 = 0;
                *(uint32_u *)local_33c = 0;
                *(uint128_t *)local_308 = 0;
                sub_1438fdb70(((struct s_14002cb00_34 *)(*(uint64_u *)(v29->f0x10_64 + 24))), a4->f0x8_32, local_308, local_328, ((uint64_t)(local_33c)));
                v30 = *(uint128_t *)local_308;
                v31 = *(uint32_u *)local_308;
                v32 = *(uint32_u *)&local_308[4];
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v34 = *(uint32_u *)&local_308[8];
                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                v36 = *(uint32_u *)local_328;
                v37 = *(uint32_u *)local_358;
                v38 = ((struct s_140c6e030_1 *)(*(ptr_u *)&local_364[4]));
                v39 = v_fmul32x4(v30, *(uint128_u *)(((char *)((void *)a4)) + 32));
                local_138 = v19;
                local_158 = v27;
                v40 = v_shuffle32x4(v39, 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = *(uint32_u *)local_33c;
                local_148 = v_fmuladd32x4(v35, v20, v_fmuladd32x4(v33, v19, v_fmul32x4(v18, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
                v43 = sub_140c6e030(((struct s_140c6e410_0 *)(v29)), v38, ((struct s_14003bf10_33 *)(a4)), &local_158, ((uint64_t)(&local_148)), ((uint64_t)(&local_138)), v37, v36, v42, 0x40600000, 0x3ba3d70a, (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v14);
                v44 = cosf(v43);
                v45 = sinf(v43);
                v46 = 1.0f - as_f32((uint32_t)v44);
                v47 = as_f32((uint32_t)v30) * v46;
                v48 = as_f32((uint32_t)v35) * as_f32((uint32_t)v45);
                v49 = as_f32((uint32_t)v33) * v47;
                v50 = as_f32((uint32_t)v35) * v47;
                v51 = as_f32((uint32_t)v33) * as_f32((uint32_t)v45);
                v52 = as_f32((uint32_t)v30) * as_f32((uint32_t)v45);
                v53 = v46 * (as_f32((uint32_t)v33) * as_f32((uint32_t)v35));
                v54 = v_shuffle32x4(v_shuffle32x4(insert128(v30, as_u32(f32_fma(v46, as_f32((uint32_t)v30) * as_f32((uint32_t)v30), as_f32((uint32_t)v44))), 0, 32), insert128(v33, as_u32(v49 + v48), 0, 32), 0, 4, 2, 3), insert128(v35, as_u32(v50 - v51), 0, 32), 0, 1, 4, 3);
                v55 = v_fmul32x4(0, v54);
                v56 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(v49 - v48), 0, 32), insert128(v33, as_u32(f32_fma(v46, as_f32((uint32_t)v33) * as_f32((uint32_t)v33), as_f32((uint32_t)v44))), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v53 + v52), 0, 32), 0, 1, 4, 3);
                v57 = v_shuffle32x4(v_shuffle32x4(insert128(v35, as_u32(v50 + v51), 0, 32), insert128(0x3f800000, as_u32(v53 - v52), 0, 32), 0, 4, 2, 3), insert128(v35, as_u32(f32_fma(v46, as_f32((uint32_t)v35) * as_f32((uint32_t)v35), as_f32((uint32_t)v44))), 0, 32), 0, 1, 4, 3);
                v58 = v_fmuladd32x4(v57, 0, v_fadd32x4(v56, v55));
                v59 = v_fmuladd32x4(v57, 0, v_fmuladd32x4(v56, 0, v54));
                v60 = v_fadd32x4(v_fmuladd32x4(0, v56, v55), v57);
                sub_145126350(v2, local_318, (uint32_t)v3);
                v61 = v_shuffle32x4(v59, v60, 0, 4, 1, 5);
                v62 = v_shuffle32x4(v58, 0, 0, 4, 1, 5);
                v63 = *(uint128_t *)local_318;
                v64 = v29->f0x544_32;
                v65 = v_shuffle32x4(v_shuffle32x4(v59, v60, 2, 6, 3, 7), v_shuffle32x4(v58, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v66 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
                v67 = v_shuffle32x4(v61, v62, 2, 6, 3, 7);
                v29->f0x544_32 = v64 + 1;
                v68 = v_fmuladd32x4(v65, v65, v_fmuladd32x4(v67, v67, v_fmul32x4(v66, v66)));
                v69 = rsqrtps(v68);
                v70 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69);
                v71 = (uint32_t)v70;
                v72 = v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v59);
                v73 = v_fmul32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v58);
                v74 = v_fmul32x4(v60, v_shuffle32x4(v70, v70, 2, 2, 6, 6));
                v75 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v76 = v_shuffle32x4(v74, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3);
                v77 = v_shuffle32x4(v_shuffle32x4(v72, v73, 4, 5, 2, 3), v74, 0, 5, 2, 3);
                v78 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v79 = v_shuffle32x4(v77, v77, 1, 2, 4, 4);
                v80 = v_fadd32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 6), v_shuffle32x4(v76, v76, 1, 2, 4, 5));
                v81 = v_fadd32x4(v80, v_shuffle32x4(v76, v76, 0, 1, 6, 4));
                v82 = v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                v83 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v76, v80), v81, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v84 = rsqrtps(v83);
                v85 = v_shuffle32x4(v73, v73, 1, 1, 5, 5);
                v86 = v_shuffle32x4(v74, v74, 2, 2, 6, 6);
                v87 = v_shuffle32x4(v_shuffle32x4(v73, v74, 4, 5, 2, 3), v72, 2, 0, 5, 4);
                v88 = (uint32_t)v72;
                v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                v90 = v_fadd32x4(v87, v79);
                v91 = v_fsub32x4(v87, v79);
                v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v93 = v_shuffle32x4(v90, v91, 4, 1, 2, 3);
                v94 = v_shuffle32x4(v90, v91, 0, 5, 2, 3);
                v95 = (uint32_t)v92;
                v96 = (uint32_t)v_fcmp_olt32x4(0, v81);
                v97 = v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v_shuffle32x4(v91, v83, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v89, v86) & v_fcmp_olt32x4(v85, v86), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v90, v91, 1, 0, 6, 6), v83, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v89, v85), v_fmul32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v94, v94, 1, 2), v83, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 2, 5, 4), v83, 4, 1, 2, 3)))));
                v98 = v_fmul32x4(v97, v97);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = rsqrtps(v100);
                v102 = rcpps(v70);
                v103 = ((char *)((void *)v29)) + (uint64_t)v64 * 48;
                *(uint128_t *)(((char *)(v103)) + 1360) = v_select32x4(v82, v_fmul32x4(v97, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101)), u128(0x3f80000000000000, 0x0));
                *(uint128_t *)(((char *)(v103)) + 1376) = v_shuffle32x4(v63, (uint128_t)((uint32_t)(v3 << 16) | 0x200), 0, 1, 2, 4);
                *(uint128_t *)(((char *)(v103)) + 1392) = v82 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102);
            }
        }
    } else {
        v104 = v13 >> 8;
        sub_144e161e0(((struct s_1401a1530_0 *)(local_2e8)), local_2f8);
        v105 = (int32_t)v2->f0x1d8_32;
        v106 = (void *)v2->f0x0_64;
        *(uint128_t *)&local_33c[4] = v27;
        v107 = *(uint16_u *)(((char *)(v106)) + v105 * 96 + ((int64_t)v3 << 1) + 48);
        if (__builtin_expect(!!(v107 == -1), 0)) {
            v108 = (void *)sub_144da1090(v2, (uint32_t)v3, local_308);
        } else {
            v108 = ((char *)(v106)) + (int64_t)v107 * 48;
        }
        local_258 = *(uint128_t *)v108;
        sub_144e163e0(local_168, ((struct s_140006c10_32 *)(&local_258)), local_2f8, local_308);
        sub_140c6dfd0(((struct s_1401a1530_0 *)(local_2e8)), local_328, local_168, local_2f8, ((uint64_t)(local_318)), ((uint64_t)(local_358)));
        sub_145066270(v2, local_178, (uint32_t)v3);
        v109 = *(uint128_t *)local_178;
        v110 = *(uint32_u *)&local_178[12];
        v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
        v112 = ((struct s_14006aff0_33 *)(*(ptr_u *)&local_364[4]));
        v113 = *(uint128_t *)local_358;
        v114 = *(float_u *)local_318;
        v115 = v_fadd32x4(v109, v109);
        v116 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
        v117 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
        v118 = *(uint32_u *)(g_146177838 + ((uint64_t)(a4->f0x8_32 == v112->f0x0_32) << 2));
        v119 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
        v120 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
        v121 = v_fmuladd32x4(v117, v115, v_fmul32x4(v119, v111));
        v122 = v_fmuladd32x4(v_fneg32x4(v111), v120, v_fmul32x4(v116, v115));
        v123 = v_fmuladd32x4(v_fneg32x4(v120), v117, v_fneg32x4(v_fmuladd32x4(v116, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        local_368 = v118;
        v124 = v_shuffle32x4(v123, v_shuffle32x4(v121, v122, 0, 5, 2, 3), 4, 5, 2, 3);
        v125 = v_shuffle32x4(v122, v_shuffle32x4(v123, v121, 0, 5, 2, 3), 4, 5, 2, 3);
        v126 = v_shuffle32x4(v121, v_shuffle32x4(v122, v123, 0, 5, 2, 3), 4, 5, 2, 3);
        v127 = v_fmul32x4(v125, 0);
        v128 = v_fmuladd32x4(v124, 0, v_fmuladd32x4(v126, 0, v125));
        v129 = v_fmuladd32x4(v124, 0, v_fadd32x4(v127, v126));
        v130 = v_fadd32x4(v_fmuladd32x4(0, v126, v127), v124);
        sub_140c6df50(v104, &local_188);
        v131 = v_shuffle32x4(v_fmul32x4(v113, local_188), 0, 0, 1, 2, 7);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = v114 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)));
        sub_140c6df50(v104, local_198);
        v134 = *(uint32_u *)local_198;
        v135 = *(uint32_u *)&local_198[4];
        v136 = *(uint32_u *)&local_198[8];
        *(uint128_t *)local_198 = v_fmuladd32x4(v20, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
        sub_140c6df80(v104, local_1a8);
        v137 = *(uint32_u *)local_1a8;
        v138 = *(uint32_u *)&local_1a8[4];
        v139 = *(uint32_u *)&local_1a8[8];
        *(uint128_t *)local_1a8 = v_fmuladd32x4(v20, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v137, v137, 0, 0, 0, 0))));
        sub_140c6df50(v104, &local_1b8);
        v140 = ((char *)((void *)a4)) + 32;
        v141 = (struct s_140c6cf70_35 *)local_370;
        v142 = a5;
        v143 = v_fmul32x4(*(uint128_t *)v140, local_1b8);
        v144 = *(uint32_u *)&local_2d0[8];
        local_1c8 = *(uint128_t *)&local_33c[4];
        v145 = v_shuffle32x4(v143, 0, 0, 1, 2, 7);
        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        v147 = sub_140c6e030(((struct s_140c6e410_0 *)(v141)), ((struct s_140c6e030_1 *)(v112)), ((struct s_14003bf10_33 *)(a4)), &local_1c8, ((uint64_t)(local_198)), ((uint64_t)(local_1a8)), v133, v144 ^ 0x80000000, v144, 0x3fc00000, v118, (uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)), v142);
        sub_140c6df50(v104, local_1d8);
        v148 = *(float_u *)local_1d8;
        v149 = *(float_u *)&local_1d8[4];
        v150 = *(float_u *)&local_1d8[8];
        v151 = cosf(v147);
        v152 = sinf(v147);
        *(ptr_u *)&local_358[16] = v2;
        v153 = *(uint8_t *)&local_2d0[101];
        v154 = 1.0f - as_f32((uint32_t)v151);
        v155 = v148 * v154;
        v156 = v150 * as_f32((uint32_t)v152);
        v157 = v149 * v155;
        v158 = v150 * v155;
        v159 = v149 * as_f32((uint32_t)v152);
        v160 = v148 * as_f32((uint32_t)v152);
        v161 = v149 * v150 * v154;
        v162 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_fma(v154, v148 * v148, as_f32((uint32_t)v151))), (uint128_t)as_u32(v156 + v157), 0, 4, 2, 3), (uint128_t)as_u32(v158 - v159), 0, 1, 4, 3);
        v163 = (uint32_t)v128;
        v164 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v157 - v156), (uint128_t)as_u32(f32_fma(v154, v149 * v149, as_f32((uint32_t)v151))), 0, 4, 2, 3), (uint128_t)as_u32(v161 + v160), 0, 1, 4, 3);
        v165 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v158 + v159), (uint128_t)as_u32(v161 - v160), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v154, v150 * v150, as_f32((uint32_t)v151))), 0, 1, 4, 3);
        v166 = (uint32_t)v129;
        v167 = (uint32_t)v130;
        v168 = v_fmuladd32x4(v165, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v162, v_shuffle32x4(v163, v163, 0, 0, 0, 0))));
        v169 = v_fmuladd32x4(v165, v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmul32x4(v162, v_shuffle32x4(v166, v166, 0, 0, 0, 0))));
        v170 = v_fmuladd32x4(v165, v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_fmul32x4(v162, v_shuffle32x4(v167, v167, 0, 0, 0, 0))));
        v171 = *(uint128_t *)local_358;
        v172 = *(float_u *)local_318;
        sub_140c6df80(v153, &local_1e8);
        v173 = v_shuffle32x4(v_fmul32x4(v171, local_1e8), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7))) * v172;
        sub_140c6df80(v153, local_1f8);
        v176 = *(uint32_u *)local_1f8;
        v177 = *(uint128_t *)local_128;
        v178 = *(uint32_u *)&local_1f8[4];
        v179 = *(uint128_t *)&local_128[16];
        v180 = *(uint32_u *)&local_1f8[8];
        v181 = *(uint128_t *)&local_128[32];
        *(uint128_t *)local_1f8 = v_fmuladd32x4(v181, v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_fmuladd32x4(v179, v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v177)));
        sub_140c6df50(v153, local_328);
        v182 = *(uint32_u *)local_328;
        v183 = *(uint32_u *)&local_328[4];
        v184 = *(uint32_u *)&local_328[8];
        v185 = v142 + 4;
        sub_140c6df80(v153, &local_208);
        v186 = *(uint128_t *)&local_33c[4];
        v187 = *(uint32_u *)&local_2d0[8];
        v188 = v_fmul32x4(*(uint128_t *)v140, local_208);
        local_218 = v_fmuladd32x4(v_fneg32x4(v181), v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v179, v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fmul32x4(v177, v_shuffle32x4(v182, v182, 0, 0, 0, 0)))));
        local_228 = v186;
        v189 = v_shuffle32x4(v188, 0, 0, 1, 2, 7);
        v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        v191 = sub_140c6e030(((struct s_140c6e410_0 *)(v141)), ((struct s_140c6e030_1 *)(v112)), ((struct s_14003bf10_33 *)(a4)), &local_228, ((uint64_t)(local_1f8)), ((uint64_t)(&local_218)), v175, v187 ^ 0x80000000, v187, 0x3fc00000, local_368, (uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)), v185);
        sub_140c6df80(v153, local_238);
        v192 = *(float_u *)local_238;
        v193 = *(float_u *)&local_238[4];
        v194 = *(float_u *)&local_238[8];
        v195 = cosf(v191);
        v196 = sinf(v191);
        v197 = *(uint32_u *)local_364;
        v198 = 1.0f - as_f32((uint32_t)v195);
        v199 = v192 * v198;
        v200 = v194 * as_f32((uint32_t)v196);
        v201 = v193 * v199;
        v202 = v194 * v199;
        v203 = v193 * as_f32((uint32_t)v196);
        v204 = v192 * as_f32((uint32_t)v196);
        v205 = v193 * v194 * v198;
        v206 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_fma(v198, v192 * v192, as_f32((uint32_t)v195))), (uint128_t)as_u32(v200 + v201), 0, 4, 2, 3), (uint128_t)as_u32(v202 - v203), 0, 1, 4, 3);
        v207 = (uint32_t)v168;
        v208 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v201 - v200), (uint128_t)as_u32(f32_fma(v198, v193 * v193, as_f32((uint32_t)v195))), 0, 4, 2, 3), (uint128_t)as_u32(v205 + v204), 0, 1, 4, 3);
        v209 = (uint32_t)v169;
        v210 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v202 + v203), (uint128_t)as_u32(v205 - v204), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v198, v194 * v194, as_f32((uint32_t)v195))), 0, 1, 4, 3);
        v211 = (uint32_t)v170;
        v212 = v_fmuladd32x4(v210, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v208, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmul32x4(v206, v_shuffle32x4(v207, v207, 0, 0, 0, 0))));
        v213 = v_fmuladd32x4(v210, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v208, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v206, v_shuffle32x4(v209, v209, 0, 0, 0, 0))));
        v214 = v_fmuladd32x4(v210, v_shuffle32x4(v170, v170, 2, 2, 6, 6), v_fmuladd32x4(v208, v_shuffle32x4(v170, v170, 1, 1, 5, 5), v_fmul32x4(v206, v_shuffle32x4(v211, v211, 0, 0, 0, 0))));
        sub_145126350(((void *)(*(uint64_u *)&local_358[16])), &local_248, v197);
        v215 = v_shuffle32x4(v212, v214, 0, 4, 1, 5);
        v216 = local_248;
        v217 = v141->f0x544_32;
        v218 = v_shuffle32x4(v213, 0, 0, 4, 1, 5);
        v219 = v_shuffle32x4(v_shuffle32x4(v212, v214, 2, 6, 3, 7), v_shuffle32x4(v213, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v220 = v_shuffle32x4(v215, v218, 0, 4, 1, 5);
        v221 = v_shuffle32x4(v215, v218, 2, 6, 3, 7);
        v141->f0x544_32 = v217 + 1;
        v222 = v_fmuladd32x4(v219, v219, v_fmuladd32x4(v221, v221, v_fmul32x4(v220, v220)));
        v223 = rsqrtps(v222);
        v224 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v222, v_fmul32x4(v223, v223)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v223, v223);
        v225 = (uint32_t)v224;
        v226 = v_fmul32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v212);
        v227 = v_fmul32x4(v_shuffle32x4(v224, v224, 1, 1, 5, 5), v213);
        v228 = v_fmul32x4(v214, v_shuffle32x4(v224, v224, 2, 2, 6, 6));
        v229 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
        v230 = v_shuffle32x4(v228, v_shuffle32x4(v226, v227, 0, 5, 2, 3), 4, 5, 2, 3);
        v231 = v_shuffle32x4(v_shuffle32x4(v226, v227, 4, 5, 2, 3), v228, 0, 5, 2, 3);
        v232 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
        v233 = v_shuffle32x4(v231, v231, 1, 2, 4, 4);
        v234 = v_fadd32x4(v_shuffle32x4(v230, v230, 2, 0, 5, 6), v_shuffle32x4(v230, v230, 1, 2, 4, 5));
        v235 = v_fadd32x4(v234, v_shuffle32x4(v230, v230, 0, 1, 6, 4));
        v236 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v230, v234), v235, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v237 = rsqrtps(v236);
        v238 = v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7)));
        v239 = v_shuffle32x4(v227, v227, 1, 1, 5, 5);
        v240 = v_shuffle32x4(v228, v228, 2, 2, 6, 6);
        v241 = v_shuffle32x4(v_shuffle32x4(v227, v228, 4, 5, 2, 3), v226, 2, 0, 5, 4);
        v242 = (uint32_t)v226;
        v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
        v244 = v_fadd32x4(v241, v233);
        v245 = v_fsub32x4(v241, v233);
        v246 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v247 = v_shuffle32x4(v244, v245, 4, 1, 2, 3);
        v248 = v_shuffle32x4(v244, v245, 0, 5, 2, 3);
        v249 = (uint32_t)v246;
        v250 = (uint32_t)v_fcmp_olt32x4(0, v235);
        v251 = v_select32x4(v_shuffle32x4(v250, v250, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v246, v246, 3, 3, 7, 7), v_shuffle32x4(v245, v236, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v243, v240) & v_fcmp_olt32x4(v239, v240), v_fmul32x4(v_shuffle32x4(v246, v246, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v244, v245, 1, 0, 6, 6), v236, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v243, v239), v_fmul32x4(v_shuffle32x4(v246, v246, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v248, v248, 1, 2), v236, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v249, v249, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v247, v247, 0, 2, 5, 4), v236, 4, 1, 2, 3)))));
        v252 = v_fmul32x4(v251, v251);
        v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
        v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
        v255 = rsqrtps(v254);
        v256 = rcpps(v224);
        v257 = ((char *)((void *)v141)) + (uint64_t)v217 * 48;
        *(uint128_t *)(((char *)(v257)) + 1360) = v_select32x4(v238, v_fmul32x4(v251, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255)), u128(0x3f80000000000000, 0x0));
        *(uint128_t *)(((char *)(v257)) + 1376) = v_shuffle32x4(v216, (uint128_t)((v197 << 16) | 0x200), 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v257)) + 1392) = v238 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v256, v224, u128(0xbf800000bf800000, 0xbf800000bf800000))), v256, v256);
    }
    return;
}

void sub_140c6df50(uint8_t a1, void *a2)
{
    uint128_t v1;

    if (a1 == 0) {
        v1 = 0x3f80000000000000;
    } else if (a1 == 1) {
        v1 = u128(0x3f800000, 0x0);
    } else {
        v1 = 0x3f800000;
    }
    *(uint128_t *)a2 = v1;
    return;
}

void sub_140c6df80(uint8_t a1, void *a2)
{
    uint128_t v1;

    if (a1 == 0) {
        v1 = u128(0x3f800000, 0x0);
    } else if (a1 == 1) {
        v1 = 0x3f800000;
    } else {
        v1 = 0x3f80000000000000;
    }
    *(uint128_t *)a2 = v1;
    return;
}

void *sub_140c6dfb0(struct s_1453182b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1453182b0(a1, a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

void sub_140c6dfd0(struct s_144e16d40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2;
    uint128_t local_68;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[24];

    v1 = *(uint128_t *)a3;
    v2 = ((uint128_t)a6 << 64) | a5;
    local_28 = v1;
    local_38 = *(uint128_t *)a4;
    local_48 = 0;
    local_68 = v2;
    sub_144e16d40(a1, a2, ((struct s_140006c10_32 *)(&local_28)), &local_38, __unset(stack_28), __unset(stack_30), ((uint64_t)(&local_48)), ((uint64_t)(local_18)));
    return;
}

float sub_140c6e030(struct s_140c6e410_0 *a1, struct s_140c6e030_1 *a2, struct s_140c6e030_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13)
{
    uint128_t v1, v7, v8, v11, v12, v15, v16, v19, v20, v21, v22, v23, v24, v25, v28, v29, v31, v33, v34,
        v35, v36, v37, v40;
    void *v2, *v9, *v10;
    int32_t v3, v5, v6, v17, v18;
    float v4, v13, v14, v26, v27, v30, v32, v38, v39, v41, v42, v43, v44;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a6;
    v3 = a10;
    v4 = as_f32(a7);
    v5 = a8;
    v6 = a9;
    v7 = *(uint32_u *)&g_14abbef4c;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (void *)a13;
    v10 = (void *)a5;
    v11 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    local_11c = (uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13);
    local_108 = *(uint128_t *)v2;
    local_f8 = v1;
    ((void (*)(FD_ANYARGS))sub_140c6e410)(a1, a2, &local_f8, v3, &local_108, v4, &local_11c,   &v15);
    v16 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    local_e8 = 0x3f800000;
    v17 = local_11c;
    local_118 = v16;
    v18 = a2->f0x10_32;
    sub_140c6e530(&local_d8, v18, v4, v15, v5, v6, v17, ((uint64_t)(&local_e8)), ((uint64_t)(&local_118)), 0x40c00000, 0x40900000);
    v19 = a3->f0xc_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = a3->f0x10_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = rcpps(v20);
    v24 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v10, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & 0x7fffffff), 9.8f, -9.8f);
    v27 = v26 * as_f32((uint32_t)v22);
    v28 = cosf(v4);
    v29 = sinf(v4);
    v30 = *(float_u *)v9;
    v31 = v_shuffle32x4(v29, v28, 0, 4, 2, 3);
    v32 = v30 * as_f32((uint32_t)v20);
    v33 = (uint128_t)as_u32(f32_fma(-v26, as_f32((uint32_t)v22) * as_f32((uint32_t)v28), as_f32((uint32_t)v22) * (v32 * v32) / as_f32((uint32_t)v20)));
    v34 = v_shuffle32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v28, 0, 4, -1, -1);
    v35 = rcpps(v22);
    v36 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v8), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 0, 1, 4, 4), v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v20, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), local_d8, v_fneg32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v_shuffle32x4(v31, v31, 0, 1, 4, 4)))))));
    v37 = v_fmul32x4(v36, v36);
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    v39 = as_f32(rsqrtss(as_u32(v38)));
    v40 = atan2f(as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) == 0.0f), 0, 32) & 0x3f800000)) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38)), f32_max_x86(as_f32((uint32_t)v20), as_f32(a12)));
    v41 = (v30 + as_f32((uint32_t)v40)) * (1.0f - as_f32(a11));
    v42 = as_f32(a8);
    v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < -6.28f), u128(0xc0c8f5c3c0c8f5c3, 0xc0c8f5c3c0c8f5c3), insert128(0x40c8f5c3, as_u32(f32_min_x86(6.28f, v41)), 0, 32)));
    v44 = f32_fma(v43, as_f32((uint32_t)v8), v4);
    *(float_u *)v9 = v43;
    return as_f64(v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v44 < v42), 0, 32), (uint128_t)as_u32(v42), (uint128_t)as_u32(f32_min_x86(as_f32(a9), v44))));
}

void sub_140c6e410(struct s_140c6e410_0 *a1, struct s_140c6e410_1 *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v11, v12;
    float v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a3;
    v2 = v_fmul32x4(v1, *(uint128_u *)a5);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) * a4;
    *(float_u *)a7 = v7;
    v8 = a2->f0x4_f32;
    if (!(v7 > v8)) {
        return;
    }
    v9 = a2->f0x8_f32;
    v10 = (v7 - v8) / (a2->f0xc_f32 - v8);
    if (a1->f0x850_f32 * a2->f0x18_f32 * f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), a2->f0x10_f32 - v9, v9) > 0.0f) {
        v11 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    }
    return;
}

void sub_140c6e530(void *a1, float a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    float v1, v2, v3, v4, v9;
    uint32_t v5;
    uint128_t v6, v10, v11;
    uint64_t v7, v8;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = as_f32(a10);
    v5 = a11;
    v6 = *(uint128_t *)a9;
    *(uint128_t *)a1 = *(uint128_t *)a8;
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3) >= a2 * 0.95f), 0)) {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        v9 = (float)(int32_t)((uint32_t)v8 & 0x7fff) * 2.2888882e-5f;
    } else {
        v9 = 1.0f;
    }
    v10 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    v11 = (uint128_t)as_u32(v4 * v3 * v9 * (as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)a4))))) - a3));
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmul32x4(v6, *(uint128_u *)a1), v_shuffle32x4(v11, v11, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v10), v6, u128(0x8000000080000000, 0x8000000080000000))), v_fmul32x4(v10, v6));
    return;
}
