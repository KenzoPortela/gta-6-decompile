#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/physics/physics_14517df60.h"
#include "americas/src/sub_story/game/physics/physics_14517e590.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/peds/peds_1451c17f0.h"
#include "americas/src/sub_story/game/peds/peds_1451c19a0.h"
#include "americas/src/sub_story/game/task/ai_1453bc230.h"

void sub_1402af490(uint32_t a1, void *a2, int32_t a3)
{
    uint128_t xmm9;
    uint32_t v1, v4, v9, v13, v18, v23, v34, v37, v40, v42, v54, v55, v57, v68, v69, v70, v96, v101, v106,
        v112, v119, v122, v126, v128, v131, v132, v134, v136, v174;
    struct s_1402af490_32 *v2;
    uint16_t v3, v20, v100, v111;
    uint64_t v5, v6, v7, v11, v14, v15, v21, v29, v35, v36, v58, v60, v62, v67, v71, v97, v107, v108,
        v158, v168, v172, v175, v176, v179, v184, v185, v186, v190, v191, v192, v195, v207, v208, v210,
        v211, v219, v223, v224, v230, v253, v254, v255, v258, v259, v260, v263, v275, v276, v278, v279,
        v287, v291, v292, v298;
    void *v8, *v12, *v17, *v25, *v31, *v32, *v33, *v38, *v39, *v56, *v63, *v115, *v117, *v133, *v135,
        *v163, *v173, *v180;
    struct s_1402af490_33 *v10;
    uint128_t v16, v19, v43, v48, v64, v65, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v91, v92, v129, v130, v140, v141, v144, v145, v146, v147, v169, v182,
        v189, v194, v197, v199, v201, v203, v212, v213, v215, v218, v221, v226, v229, v232, v234, v237,
        v239, v244, v246, v248, v250, v257, v262, v265, v267, v269, v271, v280, v281, v283, v286, v289,
        v294, v297, v300, v302, v305, v307, v312, v314, v316, v318;
    struct s_1402af490_34 *v22;
    struct s_1402af490_35 *v24;
    struct s_1402af490_36 *v26;
    struct s_1402af490_37 *v27;
    float v28, v47, v49, v50, v51, v53, v90, v93, v94, v139, v142, v143, v148, v157, v159, v160, v161,
        v165, v167;
    struct s_1402af490_38 *v30;
    uint8_t v41, v45, v46, v61, v102, v105, v113, v118, v121, v123, v124, v125;
    struct s_1402af490_44 *v44;
    struct s_1402af490_41 *v52;
    struct s_1402af490_68 *v59;
    struct s_1402b1050_0 *v66;
    struct s_145149940_0 *v72;
    struct s_1402af490_45 *v95;
    struct s_1402b1000_1 *v98;
    struct s_1402af490_46 *v99;
    bool v103, v114, v127;
    struct s_1402af490_47 *v104;
    struct s_1402b1000_1 *v109;
    struct s_1402af490_48 *v110;
    struct s_1402af490_49 *v116;
    struct s_1402af490_50 *v120;
    struct s_1402af490_51 *v137;
    struct s_1402af490_52 *v138;
    v256_t v149, v150, v151, v152, v153, v154, v155, v156, v170, v171, v177, v178, v181, v183, v187, v188,
        v193, v196, v198, v200, v202, v204, v205, v206, v209, v214, v216, v217, v220, v222, v225, v227,
        v228, v231, v233, v235, v236, v238, v240, v241, v242, v243, v245, v247, v249, v251, v252, v256,
        v261, v264, v266, v268, v270, v272, v273, v274, v277, v282, v284, v285, v288, v290, v293, v295,
        v296, v299, v301, v303, v304, v306, v308, v309, v310, v311, v313, v315, v317, v319;
    struct s_1402af490_57 *v162;
    struct s_1402af490_58 *v164;
    struct s_1402af490_62 *v166;
    uint64_t local_4d8;
    uint16_t local_4ca;
    uint64_t local_4c8;
    uint32_t local_4bc;
    uint64_t local_4b8;
    uint64_t local_4b0;
    uint8_t local_4a4[4];
    uint8_t local_4a0[40];
    uint8_t local_478[96];
    uint128_t local_418;
    uint8_t local_408[48];
    uint8_t local_3d8[32];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint32_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[68];
    uint8_t local_288[80];
    uint8_t local_238[80];
    uint8_t local_1e8[16];
    uint8_t local_1d8[80];
    uint8_t local_188[80];
    uint8_t local_138[80];

    local_4b0 = *(uint64_u *)&g_14a9e88c0;
    sub_144e2cc80(local_288);
    sub_144e2cc80(local_238);
    sub_144e2cc80(local_1d8);
    sub_144e2cc80(local_188);
    v1 = a1 & 0xffff;
    if (v1 == 0xffff) {
        return;
    }
    if (v1 > 4799) {
        return;
    }
    v2 = *(ptr_u *)(local_4b0 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_16;
    if (((v2->f0x48_16 != 0) | (v3 != 0)) != 1) {
        return;
    }
    v4 = a1 >> 16;
    if (v4 >= v3) {
        return;
    }
    v5 = v2->f0x0_64;
    *(uint64_u *)&local_4a0[8] = v5;
    if (v5 == 0) {
        return;
    }
    if (a3 < 1) {
        return;
    }
    local_4bc = a1;
    v6 = (uint32_t)a3;
    *(uint64_u *)&local_4a0[8] = *(uint64_u *)&local_4a0[8] + (uint64_t)v4 * 52;
    v7 = 0;
    do {
        v8 = a2 + v7 * 80;
        v9 = *(uint32_u *)(v8 + 12);
        if (v9 == 0) goto continue_b17;
        v10 = *(ptr_u *)(v8 + 16);
        v11 = (uint64_t)v9 * 176 + (uint64_t)v10;
        do {
            sub_144e2cc80(local_2d8);
            sub_1453bc230(local_4bc, *(uint32_u *)(v8 + 24), *(uint8_t *)(v8 + 70), v10, local_2d8);
            if (v10->f0xac_8 != 0) goto continue_b16;
            *(uint64_u *)((void *)v10 + 124) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)v10 + 132) = 0x7f7fffff7f7fffff;
            v10->f0x5c_32 = 0;
            if (v10->f0x58_32 <= 15) {
                v12 = (void *)sub_144d9c140(16, 1024);
                v13 = v10->f0x5c_32;
                if (v13 != 0) {
                    memcpy(v12, v10->f0x60_64, (uint64_t)v13 << 6);
                }
                v14 = v10->f0x60_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                v10->f0x60_64 = (uint64_t)v12;
                v10->f0x58_32 = 16;
            }
            v10->f0x8c_32 = *(uint32_u *)&local_2d8[64];
        continue_b16:
            v10 = (void *)v10 + 176;
        } while ((uint64_t)v10 != v11);
    continue_b17:
        v7 = v7 + 1;
    } while (v7 != v6);
    *(ptr_u *)&local_408[40] = a2;
    *(uint64_u *)&local_408[32] = v6;
    *(uint64_u *)&local_3d8[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_3d8[24] = 0x7fffffff7fffffff;
    v15 = 0;
    v16 = 0;
    do {
        *(uint64_u *)&local_408[16] = v15;
        v17 = a2 + v15 * 80;
        v18 = *(uint32_u *)(v17 + 12);
        if (v18 == 0) goto continue_b135;
        v19 = *(uint128_u *)(v17 + 32);
        v20 = *(uint16_u *)(v17 + 68);
        v21 = *(uint64_u *)(v17 + 16);
        local_4b8 = (uint64_t)v17;
        local_4d8 = v21;
        local_4ca = v20;
        *(uint64_u *)&local_408[24] = (uint64_t)v18 * 176 + v21;
        for (;;) {
            sub_144e2cc80(local_2d8);
            v22 = (struct s_1402af490_34 *)local_4b8;
            v23 = local_4bc;
            v24 = (struct s_1402af490_35 *)local_4d8;
            sub_1453bc230(v23, v22->f0x18_32, v22->f0x46_8, v24, local_2d8);
            v25 = (void *)local_4b0;
            v26 = (struct s_1402af490_36 *)sub_1451b67d0(v25, v23, v24->f0x78_32);
            v27 = (struct s_1402af490_37 *)sub_1451b6850(v25, v22->f0x18_32, v23);
            if (v26 == NULL || v27 == NULL) {
                v16 = __clobbered_ymm10h;
            } else {
                v28 = f32_min_x86(v27->f0x8_f32, v26->f0x8_f32);
                xmm9 = (uint128_t)as_u32(v28 * 0.5f);
                *(float_u *)&local_4a0[32] = v28;
                v29 = 0;
                v16 = __clobbered_ymm10h;
                do {
                    v30 = (struct s_1402af490_38 *)local_4b8;
                    *(uint64_u *)&local_478[80] = v29;
                    v31 = a2 + v29 * 80;
                    v32 = v31 + 24;
                    if (*(uint32_u *)v32 == v30->f0x18_32) goto continue_b114;
                    *(uint32_u *)&local_4a0[36] = (uint32_t)sub_1402b1050(local_4d8);
                    v33 = v31 + 12;
                    v34 = *(uint32_u *)v33;
                    if (v34 == 0) {
                        v16 = __clobbered_ymm10h;
                        goto continue_b114;
                    }
                    v35 = 0;
                    v36 = 0;
                    v37 = v34;
                    v16 = __clobbered_ymm10h;
                    for (;;) {
                        v38 = *(ptr_u *)(v31 + 16);
                        if (*(uint8_t *)(local_4d8 + 172) != 1 || *(uint8_t *)(v38 + v35 + 172) == 0) {
                            *(uint64_u *)&local_478[88] = v36;
                            v39 = v38 + v35;
                            sub_144e2cc80(local_138);
                            v40 = *(uint32_u *)v32;
                            v41 = *(uint8_t *)(v31 + 70);
                            v42 = local_4bc;
                            *(ptr_u *)&local_4a0[16] = v39;
                            sub_1453bc230(v42, v40, v41, v39, local_138);
                            v43 = *(uint128_u *)(v31 + 32);
                            sub_145149940(local_138, local_3d8, 3);
                            if (*(uint32_u *)(local_4d8 + 120) == *(uint32_u *)(v39 + 120)) {
                                v44 = (struct s_1402af490_44 *)local_4d8;
                                *(uint32_u *)local_4a4 = ((uint64_t)local_138 & 0xffffffffffffff00) | 1;
                                v45 = v44->f0xa8_8;
                                v46 = *(uint8_t *)(v39 + 168);
                                *(uint32_u *)local_4a0 = 0x7f7fffff;
                                if (v45 == v46) {
                                    v47 = 3.4028235e38f;
                                    goto L_b35;
                                }
                            } else {
                                *(uint32_u *)local_4a0 = 0x7f7fffff;
                            }
                            if (__builtin_expect(!!((uint8_t)sub_14517df60(local_138, local_2d8, local_4a0) != 0), 0)) {
                                v47 = *(float_u *)local_4a0;
                                *(uint32_u *)local_4a4 = 0;
                            L_b35:
                                local_2e8 = 0;
                                v48 = (uint128_t)as_u32(f32_min_x86(v47, 1.0f));
                                local_388 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                                sub_144e2ce30(local_138, local_478, &local_2e8, &local_388);
                                v49 = *(float_u *)local_478;
                                v50 = *(float_u *)(v39 + 140);
                                *(ptr_u *)&local_4a0[24] = v38;
                                v51 = f32_min_x86(f32_min_x86(v49, v50) + 3.0f, v50) / v50;
                                local_398 = v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0);
                                sub_1451c19a0(local_138, &local_398, local_1e8, &local_2f8);
                                v52 = (struct s_1402af490_41 *)local_4d8;
                                v53 = f32_min_x86(1.0f, as_f32(local_2f8));
                                v54 = v52->f0x5c_32;
                                if (__builtin_expect(!!(v54 == v52->f0x58_32), 0)) {
                                    v55 = (v54 < 2 ? 1 : v54 >> 1) + v54;
                                    v56 = (void *)sub_144d9c140(16, (uint64_t)v55 << 6);
                                    v57 = *(uint32_u *)(local_4d8 + 92);
                                    if (v57 != 0) {
                                        memcpy(v56, *(uint64_u *)(local_4d8 + 96), (uint64_t)v57 << 6);
                                    }
                                    v58 = *(uint64_u *)(local_4d8 + 96);
                                    if (v58 != 0) {
                                        sub_144d9c130(v58);
                                    }
                                    v59 = (struct s_1402af490_68 *)local_4d8;
                                    v59->f0x60_64 = (uint64_t)v56;
                                    v59->f0x58_32 = v55;
                                    v60 = v59->f0x5c_32;
                                } else {
                                    v60 = v54;
                                    v56 = *(ptr_u *)(local_4d8 + 96);
                                }
                                v61 = *(uint64_u *)&local_478[80];
                                v62 = (uint64_t)(uint32_t)v60 << 6;
                                *(uint32_u *)(local_4d8 + 92) = v60 + 1;
                                v63 = v56 + v62;
                                *(uint8_t *)v63 = v61;
                                *(uint8_t *)(v63 + 1) = *(uint64_u *)&local_478[88];
                                *(uint64_u *)(v63 + 12) = 0x7f7fffff7f7fffff;
                                *(float_u *)(v63 + 20) = v53;
                                *(float_u *)(v63 + 24) = v51;
                                v64 = v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0);
                                *(uint128_t *)local_478 = v64;
                                sub_144e2cfb0(local_138, &local_418, local_478);
                                *(uint128_t *)(v63 + 32) = local_418;
                                *(uint128_t *)local_478 = v64;
                                sub_1451ba8a0(local_138, &local_418, local_478);
                                v65 = local_418;
                                v66 = *(ptr_u *)&local_4a0[16];
                                local_4c8 = (uint64_t)v56;
                                *(uint128_t *)(v63 + 48) = v65;
                                v67 = sub_1402b1050(v66);
                                v68 = *(uint32_u *)&local_4a0[36];
                                v69 = v67;
                                if (__builtin_expect(!!(v68 != 1), 0)) {
                                    v70 = v68;
                                    v71 = 0xffff;
                                } else if ((uint32_t)v67 != 1) {
                                    v70 = v68;
                                    v71 = 0xffff;
                                } else {
                                    v72 = (struct s_145149940_0 *)local_4d8;
                                    sub_145149940(v72, local_478, 3);
                                    sub_145149940(v72, &local_308, 0);
                                    v73 = v_fsub32x4(*(uint128_t *)local_478, local_308);
                                    sub_145149940(v66, local_478, 3);
                                    sub_145149940(v66, &local_318, 0);
                                    v74 = v_fmul32x4(v73, v73);
                                    v75 = v_fsub32x4(*(uint128_t *)local_478, local_318);
                                    v76 = v_fmul32x4(v75, v75);
                                    v77 = v_fmul32x4(v75, v73);
                                    v78 = *(uint128_t *)&local_3d8[16];
                                    v79 = (uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                    v80 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))));
                                    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                                    v82 = rsqrtps(v81);
                                    v83 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v_shuffle32x4(v79, v79, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v84 = v83 & v78;
                                    v85 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84);
                                    v86 = v_fmul32x4(v83, v83);
                                    v87 = v_fmuladd32x4(v_fmul32x4(v86, v86), v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                    v88 = rsqrtps(v85);
                                    v89 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v85);
                                    v90 = as_f32((uint32_t)(v_select32x4(v83, v_fmuladd32x4(v_fneg32x4(v87), v89, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v89, v87)) & v78));
                                    if (__builtin_expect(!!(0.61086524f > v90 || v90 > 2.5307274f), 0)) {
                                        v91 = sub_144eb63f0(local_4d8);
                                        v92 = sub_144eb63f0(v66);
                                        v93 = as_f32((uint32_t)(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                        v94 = as_f32((uint32_t)(v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                        v70 = v93 > v94 ? 1 : (uint32_t)(((uint64_t)(0.0f > as_f32((uint32_t)v91)) << 1) + 2);
                                        v69 = !(v93 > v94) ? 1 : (uint32_t)(((uint64_t)(0.0f > as_f32((uint32_t)v92)) << 1) + 2);
                                        v71 = 0xffff;
                                    } else {
                                        v70 = 1;
                                        v69 = 1;
                                        v71 = 0xffff;
                                    }
                                }
                                v95 = (struct s_1402af490_45 *)local_4b8;
                                *(uint32_u *)&local_4a0[16] = v70;
                                *(uint32_u *)&local_4a0[4] = v69;
                                v96 = v95->f0x18_32;
                                v97 = v96 & v71;
                                if (v97 == v71) {
                                    v98 = NULL;
                                } else if ((uint32_t)v97 > 4799) {
                                    v98 = NULL;
                                } else {
                                    v99 = *(ptr_u *)(local_4b0 + (v97 << 3) + 3120);
                                    if (v99 == NULL) {
                                        v98 = NULL;
                                    } else {
                                        v100 = v99->f0x8_16;
                                        v101 = v96 >> 16;
                                        v102 = v100 != 0;
                                        v103 = v99->f0x48_16 != 0;
                                        if (v101 >= v100) {
                                            v98 = NULL;
                                        } else if ((v102 | v103) == 0) {
                                            v98 = NULL;
                                        } else {
                                            v98 = (struct s_1402b1000_1 *)((uint64_t)v101 * 52 + v99->f0x0_64);
                                        }
                                    }
                                }
                                v104 = (struct s_1402af490_47 *)sub_1402b1000(local_4b0, v98, *(uint64_u *)&local_4a0[8]);
                                if (v104 == NULL) {
                                    v105 = 0;
                                } else {
                                    v105 = (v104->f0x14_8 & 0x20) >> 5;
                                }
                                v106 = *(uint32_u *)v32;
                                v107 = v106 & v71;
                                if (v107 == v71) {
                                    v108 = local_4c8;
                                    v109 = NULL;
                                } else if ((uint32_t)v107 > 4799) {
                                    v108 = local_4c8;
                                    v109 = NULL;
                                } else {
                                    v110 = *(ptr_u *)(local_4b0 + (v107 << 3) + 3120);
                                    if (v110 == NULL) {
                                        v108 = local_4c8;
                                        v109 = NULL;
                                    } else {
                                        v111 = v110->f0x8_16;
                                        v112 = v106 >> 16;
                                        v113 = v111 != 0;
                                        v114 = v110->f0x48_16 != 0;
                                        if (v112 >= v111) {
                                            v108 = local_4c8;
                                            v109 = NULL;
                                        } else {
                                            v108 = local_4c8;
                                            if ((v113 | v114) == 0) {
                                                v109 = NULL;
                                            } else {
                                                v109 = (struct s_1402b1000_1 *)((uint64_t)v112 * 52 + v110->f0x0_64);
                                            }
                                        }
                                    }
                                }
                                v115 = (void *)local_4b0;
                                local_4c8 = v108 + v62;
                                v116 = (struct s_1402af490_49 *)sub_1402b1000(v115, v109, *(uint64_u *)&local_4a0[8]);
                                if (v116 == NULL) {
                                    v117 = *(ptr_u *)&local_4a0[24];
                                    v118 = 0;
                                    v119 = *(uint32_u *)&local_4a0[16];
                                    v120 = (struct s_1402af490_50 *)local_4c8;
                                } else {
                                    v117 = *(ptr_u *)&local_4a0[24];
                                    v120 = (struct s_1402af490_50 *)local_4c8;
                                    v119 = *(uint32_u *)&local_4a0[16];
                                    v121 = (v116->f0x14_8 & 0x20) >> 5;
                                    if ((v105 & v121) == 1) {
                                        v118 = 1;
                                        if (*(uint32_u *)(local_4d8 + 120) == v106 && *(uint32_u *)(v117 + v35 + 120) == v96) {
                                            v122 = 1;
                                            goto L_b62;
                                        }
                                    } else {
                                        v118 = v121;
                                    }
                                }
                                if (v105 != 0 && *(uint32_u *)(v117 + v35 + 120) == v96) {
                                    v122 = 2;
                                } else if (v118 != 0 && *(uint32_u *)(local_4d8 + 120) == v106) {
                                    v122 = 0;
                                } else {
                                    if (local_4ca != 0) {
                                        if ((*(uint16_u *)(v31 + 68) & local_4ca) == 0) {
                                            v122 = 2;
                                            goto L_b62;
                                        }
                                    }
                                    v123 = *(uint8_t *)(v117 + v35 + 171);
                                    if (*(uint8_t *)(local_4d8 + 171) == 0) {
                                        if (v123 != 0) {
                                            v122 = 0;
                                            goto L_b62;
                                        }
                                    } else if (v123 == 0) {
                                        v122 = 2;
                                        goto L_b62;
                                    }
                                    v124 = *(uint8_t *)(v31 + 71);
                                    if (*(uint8_t *)(local_4b8 + 71) != 0) {
                                        if (v124 == 0) {
                                            v122 = 0;
                                            goto L_b62;
                                        }
                                    } else if (v124 != 0) {
                                        v122 = 2;
                                        goto L_b62;
                                    }
                                    v125 = *(uint8_t *)(v31 + 72);
                                    if (*(uint8_t *)(local_4b8 + 72) != 0) {
                                        if (v125 == 0) {
                                            v122 = 0;
                                            goto L_b62;
                                        }
                                        v126 = *(uint32_u *)&local_4a0[4];
                                    } else {
                                        if (__builtin_expect(!!(v125 != 0), 0)) {
                                            v122 = 2;
                                            goto L_b62;
                                        }
                                        v126 = *(uint32_u *)&local_4a0[4];
                                    }
                                    v127 = v126 == 1;
                                    if (__builtin_expect(!!(!v127 && v119 == 1), 0)) {
                                        v120->f0x8_32 = 2;
                                        v128 = 0;
                                        v120->f0x4_32 = v128;
                                        goto L_b66;
                                    }
                                    if (__builtin_expect(!!(v127 && v119 != 1), 1)) {
                                        v122 = 0;
                                    } else if (v119 < v126) {
                                        v122 = 2;
                                    } else if (v119 > v126) {
                                        v122 = 0;
                                    } else {
                                        v129 = v_fsub32x4(*(uint128_u *)*(uint64_u *)&local_4a0[8], v19);
                                        v130 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v129, v129, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v129, v129, 1, 2, 4, 7), 0x3f800000)), v_fsub32x4(v43, v19));
                                        v122 = (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))) > 0.0f) << 1;
                                    }
                                }
                            L_b62:
                                v131 = v119 - 1;
                                v120->f0x8_32 = v122;
                                if (v131 <= 7 && ((uint32_t)139 >> (v131 & 0x1f)) & 1) {
                                    v132 = *(uint32_u *)(g_146472720 + ((uint64_t)v131 << 2));
                                    v120->f0x4_32 = v132;
                                }
                            L_b66:
                                v133 = v117 + v35;
                                v134 = *(uint32_u *)(v133 + 120);
                                v135 = (void *)local_4b0;
                                v136 = local_4bc;
                                v137 = (struct s_1402af490_51 *)sub_1451b67d0(v135, v136, v134);
                                v138 = (struct s_1402af490_52 *)sub_1451b6850(v135, *(uint32_u *)v32, v136);
                                if (v137 == NULL) {
                                    v16 = __clobbered_ymm10h;
                                    v6 = *(uint64_u *)&local_408[32];
                                    a2 = *(ptr_u *)&local_408[40];
                                } else if (v138 == NULL) {
                                    v16 = __clobbered_ymm10h;
                                    v6 = *(uint64_u *)&local_408[32];
                                    a2 = *(ptr_u *)&local_408[40];
                                } else {
                                    v139 = f32_min_x86(v138->f0x8_f32, v137->f0x8_f32);
                                    v140 = (uint128_t)as_u32(v139 * 0.5f);
                                    if (*(uint32_u *)(local_4b8 + 24) == v134 && (*(uint8_t *)(v133 + 168) | *(uint8_t *)(local_4b8 + 70)) == 0) {
                                        if (v137->f0xc_f32 > 0.0f) {
                                            v141 = xmm9;
                                        } else {
                                            v140 = (uint128_t)as_u32(v139 * 0.4f);
                                            v141 = insert128(0x3ecccccd, as_u32(0.4f * *(float_u *)&local_4a0[32]), 0, 32);
                                        }
                                    } else {
                                        v141 = xmm9;
                                    }
                                    local_328 = v19;
                                    sub_1451bc7b0(local_138, local_478, &local_328, &local_418);
                                    if (*(uint8_t *)local_4a4 == 0) {
                                        local_348 = *(uint128_t *)local_3d8;
                                        sub_1451bc7b0(local_2d8, local_478, &local_348, &local_338);
                                    }
                                    v142 = as_f32((uint32_t)v140) + as_f32((uint32_t)v141);
                                    v143 = v142 * v142;
                                    v144 = v_fsub32x4(local_418, v19);
                                    v145 = v_fmul32x4(v144, v144);
                                    if (v143 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))) || (*(uint32_u *)(local_4d8 + 120) != *(uint32_u *)(*(uint64_u *)&local_4a0[24] + v35 + 120) && (v146 = v_fsub32x4(local_338, *(uint128_u *)local_3d8), v147 = v_fmul32x4(v146, v146), v143 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)))))) {
                                        v148 = 0.0f;
                                    } else {
                                        sub_14517e590(local_2d8, local_478, v141 ^ u128(0x8000000080000000, 0x8000000080000000));
                                        v149 = *(v256_u *)local_478;
                                        v150 = *(v256_u *)&local_478[32];
                                        *(v256_u *)&local_288[48] = *(v256_u *)&local_478[48];
                                        *(v256_u *)&local_288[32] = v150;
                                        *(v256_u *)local_288 = v149;
                                        sub_14517e590(local_2d8, local_478, v141);
                                        v151 = *(v256_u *)local_478;
                                        v152 = *(v256_u *)&local_478[32];
                                        *(v256_u *)&local_238[48] = *(v256_u *)&local_478[48];
                                        *(v256_u *)&local_238[32] = v152;
                                        *(v256_u *)local_238 = v151;
                                        sub_14517e590(local_138, local_478, v140 ^ u128(0x8000000080000000, 0x8000000080000000));
                                        v153 = *(v256_u *)local_478;
                                        v154 = *(v256_u *)&local_478[32];
                                        *(v256_u *)&local_1d8[48] = *(v256_u *)&local_478[48];
                                        *(v256_u *)&local_1d8[32] = v154;
                                        *(v256_u *)local_1d8 = v153;
                                        sub_14517e590(local_138, local_478, v140);
                                        v155 = *(v256_u *)local_478;
                                        v156 = *(v256_u *)&local_478[32];
                                        *(v256_u *)&local_188[48] = *(v256_u *)&local_478[48];
                                        *(v256_u *)&local_188[32] = v156;
                                        *(v256_u *)local_188 = v155;
                                        if ((uint8_t)sub_1451c15c0(local_288) == 0) {
                                            v157 = 3.4028235e38f;
                                            v158 = 0;
                                            v16 = 0;
                                        } else {
                                            if (__builtin_expect(!!((uint8_t)sub_1451c15c0(local_1d8) == 0), 0)) {
                                                v157 = 3.4028235e38f;
                                                v158 = 0;
                                                v16 = 0;
                                            } else if ((uint8_t)sub_14517df60(local_288, local_1d8, local_478) == 0) {
                                                v157 = 3.4028235e38f;
                                                v158 = 0;
                                                v16 = __clobbered_ymm10h;
                                            } else {
                                                v159 = *(float_u *)local_478;
                                                if (!(3.4028235e38f > v159)) {
                                                    v157 = 3.4028235e38f;
                                                    v158 = 0;
                                                } else {
                                                    if (0.0f >= v159) {
                                                        v158 = (uint64_t)local_288;
                                                        goto L_b98;
                                                    }
                                                    v157 = v159;
                                                    v158 = (uint64_t)local_288;
                                                }
                                                v16 = __clobbered_ymm10h;
                                            }
                                            if ((uint8_t)sub_1451c15c0(local_188) != 0) {
                                                if ((uint8_t)sub_14517df60(local_288, local_188, local_478) == 0) {
                                                    v16 = __clobbered_ymm10h;
                                                } else {
                                                    v159 = *(float_u *)local_478;
                                                    if (!(v157 > v159)) {
                                                        v16 = __clobbered_ymm10h;
                                                    } else {
                                                        if (0.0f >= v159) {
                                                            v158 = (uint64_t)local_288;
                                                            goto L_b98;
                                                        }
                                                        v157 = v159;
                                                        v158 = (uint64_t)local_288;
                                                        v16 = __clobbered_ymm10h;
                                                    }
                                                }
                                            }
                                        }
                                        if ((uint8_t)sub_1451c15c0(local_238) != 0) {
                                            if ((uint8_t)sub_1451c15c0(local_1d8) != 0) {
                                                if ((uint8_t)sub_14517df60(local_238, local_1d8, local_478) == 0) {
                                                    v16 = __clobbered_ymm10h;
                                                } else {
                                                    v159 = *(float_u *)local_478;
                                                    if (!(v157 > v159)) {
                                                        v16 = __clobbered_ymm10h;
                                                    } else {
                                                        if (0.0f >= v159) {
                                                            v158 = (uint64_t)local_238;
                                                            goto L_b98;
                                                        }
                                                        v157 = v159;
                                                        v158 = (uint64_t)local_238;
                                                        v16 = __clobbered_ymm10h;
                                                    }
                                                }
                                            }
                                            if ((uint8_t)sub_1451c15c0(local_188) != 0) {
                                                if ((uint8_t)sub_14517df60(local_238, local_188, local_478) == 0) {
                                                    v16 = __clobbered_ymm10h;
                                                } else {
                                                    v159 = *(float_u *)local_478;
                                                    if (!(v157 > v159)) {
                                                        v16 = __clobbered_ymm10h;
                                                    } else {
                                                        if (0.0f >= v159) {
                                                            v158 = (uint64_t)local_238;
                                                            goto L_b98;
                                                        }
                                                        v158 = (uint64_t)local_238;
                                                        v157 = v159;
                                                        v16 = __clobbered_ymm10h;
                                                    }
                                                }
                                            }
                                        }
                                        if (v158 == 0) {
                                            v157 = 3.4028235e38f;
                                        } else {
                                            if (v158 == (uint64_t)local_2d8) goto L_b99;
                                            v159 = v157;
                                        L_b98:
                                            local_358 = v_shuffle32x4((uint128_t)as_u32(v159), (uint128_t)as_u32(v159), 0, 0, 0, 0);
                                            sub_144e2cfb0(v158, local_478, &local_358);
                                            local_368 = *(uint128_t *)local_478;
                                            sub_1451bc7b0(local_2d8, local_408, &local_368, 0);
                                            v157 = *(float_u *)local_408;
                                            v16 = __clobbered_ymm10h;
                                        }
                                    L_b99:
                                        if ((*(uint8_t *)local_4a4 & (!f32_lessgreater(v157, 3.4028235e38f) & !f32_unordered(v157, 3.4028235e38f))) != 0) {
                                            v6 = *(uint64_u *)&local_408[32];
                                            a2 = *(ptr_u *)&local_408[40];
                                            goto L_b31;
                                        }
                                        v148 = v157;
                                    }
                                    local_378 = 0;
                                    local_3a8 = v_shuffle32x4((uint128_t)as_u32(v148), (uint128_t)as_u32(v148), 0, 0, 0, 0);
                                    sub_144e2ce30(local_2d8, local_478, &local_378, &local_3a8);
                                    v160 = f32_max_x86(-1.5f + *(float_u *)local_478, as_f32(*(uint32_u *)(local_4b8 + 28) ^ 0x80000000)) / *(float_u *)(local_4d8 + 140);
                                    local_3b8 = v_shuffle32x4((uint128_t)as_u32(v160), (uint128_t)as_u32(v160), 0, 0, 0, 0);
                                    sub_1451c19a0(local_2d8, &local_3b8, local_478, local_408);
                                    v161 = *(float_u *)local_408;
                                    v162 = (struct s_1402af490_57 *)local_4c8;
                                    v163 = *(ptr_u *)&local_4a0[24];
                                    v162->f0xc_f32 = v161;
                                    v162->f0x10_f32 = v160;
                                    if (*(uint8_t *)(v163 + v35 + 171) == 1) {
                                        v164 = (struct s_1402af490_58 *)local_4d8;
                                        v165 = v164->f0x88_f32;
                                        v164->f0x84_f32 = f32_min_x86(v164->f0x84_f32, v161);
                                        v164->f0x88_f32 = f32_min_x86(v165, v162->f0x10_f32);
                                    }
                                    if (v162->f0x8_32 == 0) {
                                        v166 = (struct s_1402af490_62 *)local_4d8;
                                        v167 = v166->f0x80_f32;
                                        v166->f0x7c_f32 = f32_min_x86(v166->f0x7c_f32, v162->f0xc_f32);
                                        v166->f0x80_f32 = f32_min_x86(v167, v162->f0x10_f32);
                                        v16 = __clobbered_ymm10h;
                                        v6 = *(uint64_u *)&local_408[32];
                                        a2 = *(ptr_u *)&local_408[40];
                                    } else {
                                        v16 = __clobbered_ymm10h;
                                        v6 = *(uint64_u *)&local_408[32];
                                        a2 = *(ptr_u *)&local_408[40];
                                    }
                                }
                            } else {
                                v16 = __clobbered_ymm10h;
                            }
                        L_b31:
                            v36 = *(uint64_u *)&local_478[88];
                            v37 = *(uint32_u *)v33;
                        }
                        v36 = v36 + 1;
                        v35 = v35 + 176;
                        if (v36 >= v37) break;
                    }
                continue_b114:
                    v29 = *(uint64_u *)&local_478[80] + 1;
                } while (v29 != v6);
            }
            v168 = local_4d8 + 176;
            local_4d8 = v168;
            if (v168 == *(uint64_u *)&local_408[24]) break;
        }
    continue_b135:
        v15 = *(uint64_u *)&local_408[16] + 1;
    } while (v15 != v6);
    v169 = v_eq32x4(xmm9, xmm9);
    v170 = concat256_128(v16, 0x7f7fffff);
    v171 = v_eq32x8(v170, v170);
    v172 = 0;
    do {
        v173 = a2 + v172 * 80;
        v174 = *(uint32_u *)(v173 + 12);
        if (v174 == 0) goto continue_b207;
        v175 = (uint64_t)v174 * 176 - 176;
        v176 = (v175 / 176 + 32) & 0xffffffffffffffe0;
        v177 = zext256_64(mulhi_u64(v175, 0x2e8ba2e8ba2e8ba3));
        v178 = v_lshr64x4(v_shuffle64x4(v177, v177, 0, 0, 0, 0), 5);
        v179 = 0;
        v180 = (void *)(*(uint64_u *)(v173 + 16) + 5628);
        do {
            v181 = v_shuffle64x4(zext256_64(v179), zext256_64(v179), 0, 0, 0, 0);
            v182 = trunc128_256(v178) | u128(0x8000000000000000, 0x8000000000000000);
            v183 = or256(v181, v256(0x3, 0x2, 0x1, 0x0));
            v184 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v183) ^ u128(0x8000000000000000, 0x8000000000000000), v182));
            v185 = v_truncsats32to16x4((((uint128_t)v184 << 64) | v184) ^ v169);
            v186 = v_truncsats16to8x8(((uint128_t)v185 << 64) | v185);
            if (((uint8_t)v186 & 1) != 0) {
                *(uint8_t *)(v180 - 5456) = 1;
            }
            if (((uint8_t)(v186 >> 8) & 1) != 0) {
                *(uint8_t *)(v180 - 5280) = 1;
            }
            v187 = or256(v178, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v188 = v_sgt64x4(xor256(v183, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v187);
            v189 = extract32_256(v_shuffle16x16(v188, v188, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v190 = v_truncsats32to16x4(v169 ^ v_shuffle32x4(v189, v189, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v190 << 64) | v190) >> 16) & 1) != 0) {
                *(uint8_t *)(v180 - 5104) = 1;
            }
            v191 = v_truncsats32to16x4(extract128_256(v188, 128));
            v192 = v_truncsats32to16x4(v169 ^ (((uint128_t)v191 << 64) | v191));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v192 << 64) | v192) >> 24) & 1) != 0) {
                *(uint8_t *)(v180 - 4928) = 1;
            }
            v193 = or256(v181, v256(0x7, 0x6, 0x5, 0x4));
            v194 = v_sgt64x2(trunc128_256(v193) ^ u128(0x8000000000000000, 0x8000000000000000), v182);
            v195 = v_truncsats32to16x4(v194);
            v196 = zext256_128(v169 ^ (((uint128_t)v195 << 64) | v195));
            v197 = v_truncsats32to16x8(v_shuffle64x4(v196, v196, 1, 1, 1, 1));
            v198 = concat256_128(v197, v197);
            v199 = extract16_256(v_shuffle64x4(v198, v198, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v199, v199, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v180 - 4752) = 1;
            }
            v200 = zext256_128(v169 ^ v_shuffle16x8(v194, v194, 0, 1, 2, 3, 4, 5, 4, 6));
            v201 = v_truncsats32to16x8(v_shuffle64x4(v200, v200, 1, 1, 1, 1));
            v202 = concat256_128(v201, v201);
            v203 = extract32_256(v_shuffle64x4(v202, v202, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v203, v203, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v180 - 4576) = 1;
            }
            v204 = xor256(v193, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v205 = v_sgt64x4(v204, v187);
            v206 = concat256_128(v_truncsats32to16x8(v205), v_truncsats32to16x8(v204));
            v207 = v_truncsats32to16x4(v169 ^ extract128_256(v_shuffle64x4(v206, v206, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v207 << 64) | v207) >> 48) & 1) != 0) {
                *(uint8_t *)(v180 - 4400) = 1;
            }
            v208 = v_truncsats32to16x4(v169 ^ extract128_256(v_shuffle16x16(v205, v205, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v208 << 64) | v208) >> 56) & 1) != 0) {
                *(uint8_t *)(v180 - 4224) = 1;
            }
            v209 = or256(v181, v256(0xb, 0xa, 0x9, 0x8));
            v210 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v209) ^ u128(0x8000000000000000, 0x8000000000000000), v182));
            v211 = v_truncsats32to16x4(v169 ^ (((uint128_t)v210 << 64) | v210));
            v212 = ((uint128_t)v211 << 64) | v211;
            v213 = v_truncsats16to8x16(v_zext16to32x8(v212));
            v214 = concat256_128(v213, v213);
            if ((extract8_256(v_shuffle64x4(v214, v214, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(v180 - 4048) = 1;
            }
            v215 = v_truncsats16to8x16(v_shuffle64x4(zext256_128(v212), zext256_128(v212), 1, 1, 1, 1));
            v216 = concat256_128(v215, v215);
            if ((extract8_256(v_shuffle64x4(v216, v216, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(v180 - 3872) = 1;
            }
            v217 = v_sgt64x4(xor256(v209, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v187);
            v218 = extract32_256(v_shuffle16x16(v217, v217, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v219 = v_truncsats32to16x4(v169 ^ v_shuffle32x4(v218, v218, 0, 0, 0, 0));
            v220 = zext256_128(((uint128_t)v219 << 64) | v219);
            v221 = v_truncsats16to8x16(v_shuffle64x4(v220, v220, 1, 1, 1, 1));
            v222 = concat256_128(v221, v221);
            if ((extract8_256(v_shuffle64x4(v222, v222, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(v180 - 3696) = 1;
            }
            v223 = v_truncsats32to16x4(extract128_256(v217, 128));
            v224 = v_truncsats32to16x4(v169 ^ (((uint128_t)v223 << 64) | v223));
            v225 = zext256_128(((uint128_t)v224 << 64) | v224);
            v226 = v_truncsats16to8x16(v_shuffle64x4(v225, v225, 1, 1, 1, 1));
            v227 = concat256_128(v226, v226);
            if ((extract8_256(v_shuffle64x4(v227, v227, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(v180 - 3520) = 1;
            }
            v228 = or256(v181, v256(0xf, 0xe, 0xd, 0xc));
            v229 = v_sgt64x2(trunc128_256(v228) ^ u128(0x8000000000000000, 0x8000000000000000), v182);
            v230 = v_truncsats32to16x4(v229);
            v231 = zext256_128(v169 ^ (((uint128_t)v230 << 64) | v230));
            v232 = v_truncsats32to16x8(v_shuffle64x4(v231, v231, 1, 1, 1, 1));
            v233 = concat256_128(v232, v232);
            v234 = v_truncsats16to8x16(v_shuffle64x4(v233, v233, 0, 2, 1, 3));
            v235 = concat256_128(v234, v234);
            if ((extract8_256(v_shuffle64x4(v235, v235, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(v180 - 3344) = 1;
            }
            v236 = zext256_128(v169 ^ v_shuffle16x8(v229, v229, 0, 1, 2, 3, 4, 5, 4, 6));
            v237 = v_truncsats32to16x8(v_shuffle64x4(v236, v236, 1, 1, 1, 1));
            v238 = concat256_128(v237, v237);
            v239 = v_truncsats16to8x16(v_shuffle64x4(v238, v238, 0, 2, 1, 3));
            v240 = concat256_128(v239, v239);
            if ((extract8_256(v_shuffle64x4(v240, v240, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(v180 - 3168) = 1;
            }
            v241 = xor256(v228, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v242 = v_sgt64x4(v241, v187);
            v243 = concat256_128(v_truncsats32to16x8(v242), v_truncsats32to16x8(v241));
            v244 = v_truncsats32to16x8(xor256(v171, v_shuffle64x4(v243, v243, 0, 2, 1, 3)));
            v245 = concat256_128(v244, v244);
            v246 = v_truncsats16to8x16(v_shuffle64x4(v245, v245, 0, 2, 1, 3));
            v247 = concat256_128(v246, v246);
            if ((extract8_256(v_shuffle64x4(v247, v247, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(v180 - 2992) = 1;
            }
            v248 = v_truncsats32to16x8(xor256(v171, v_shuffle16x16(v242, v242, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14)));
            v249 = concat256_128(v248, v248);
            v250 = v_truncsats16to8x16(v_shuffle64x4(v249, v249, 0, 2, 1, 3));
            v251 = concat256_128(v250, v250);
            if ((extract8_256(v_shuffle64x4(v251, v251, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(v180 - 2816) = 1;
            }
            v252 = or256(v181, v256(0x13, 0x12, 0x11, 0x10));
            v253 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v252) ^ u128(0x8000000000000000, 0x8000000000000000), v182));
            v254 = v_truncsats32to16x4(v169 ^ (((uint128_t)v253 << 64) | v253));
            v255 = v_truncsats16to8x8(((uint128_t)v254 << 64) | v254);
            if (((uint8_t)v255 & 1) != 0) {
                *(uint8_t *)(v180 - 2640) = 1;
            }
            if (((uint8_t)(v255 >> 8) & 1) != 0) {
                *(uint8_t *)(v180 - 2464) = 1;
            }
            v256 = v_sgt64x4(xor256(v252, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v187);
            v257 = extract32_256(v_shuffle16x16(v256, v256, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v258 = v_truncsats32to16x4(v169 ^ v_shuffle32x4(v257, v257, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v258 << 64) | v258) >> 16) & 1) != 0) {
                *(uint8_t *)(v180 - 2288) = 1;
            }
            v259 = v_truncsats32to16x4(extract128_256(v256, 128));
            v260 = v_truncsats32to16x4(v169 ^ (((uint128_t)v259 << 64) | v259));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v260 << 64) | v260) >> 24) & 1) != 0) {
                *(uint8_t *)(v180 - 2112) = 1;
            }
            v261 = or256(v181, v256(0x17, 0x16, 0x15, 0x14));
            v262 = v_sgt64x2(trunc128_256(v261) ^ u128(0x8000000000000000, 0x8000000000000000), v182);
            v263 = v_truncsats32to16x4(v262);
            v264 = zext256_128(v169 ^ (((uint128_t)v263 << 64) | v263));
            v265 = v_truncsats32to16x8(v_shuffle64x4(v264, v264, 1, 1, 1, 1));
            v266 = concat256_128(v265, v265);
            v267 = extract16_256(v_shuffle64x4(v266, v266, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v267, v267, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v180 - 1936) = 1;
            }
            v268 = zext256_128(v169 ^ v_shuffle16x8(v262, v262, 0, 1, 2, 3, 4, 5, 4, 6));
            v269 = v_truncsats32to16x8(v_shuffle64x4(v268, v268, 1, 1, 1, 1));
            v270 = concat256_128(v269, v269);
            v271 = extract32_256(v_shuffle64x4(v270, v270, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v271, v271, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v180 - 1760) = 1;
            }
            v272 = xor256(v261, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v273 = v_sgt64x4(v272, v187);
            v274 = concat256_128(v_truncsats32to16x8(v273), v_truncsats32to16x8(v272));
            v275 = v_truncsats32to16x4(v169 ^ extract128_256(v_shuffle64x4(v274, v274, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v275 << 64) | v275) >> 48) & 1) != 0) {
                *(uint8_t *)(v180 - 1584) = 1;
            }
            v276 = v_truncsats32to16x4(v169 ^ extract128_256(v_shuffle16x16(v273, v273, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v276 << 64) | v276) >> 56) & 1) != 0) {
                *(uint8_t *)(v180 - 1408) = 1;
            }
            v277 = or256(v181, *(v256_u *)&g_145fc3c80);
            v278 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v277) ^ u128(0x8000000000000000, 0x8000000000000000), v182));
            v279 = v_truncsats32to16x4(v169 ^ (((uint128_t)v278 << 64) | v278));
            v280 = ((uint128_t)v279 << 64) | v279;
            v281 = v_truncsats16to8x16(v_zext16to32x8(v280));
            v282 = concat256_128(v281, v281);
            if ((extract8_256(v_shuffle64x4(v282, v282, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(v180 - 1232) = 1;
            }
            v283 = v_truncsats16to8x16(v_shuffle64x4(zext256_128(v280), zext256_128(v280), 1, 1, 1, 1));
            v284 = concat256_128(v283, v283);
            if ((extract8_256(v_shuffle64x4(v284, v284, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(v180 - 1056) = 1;
            }
            v285 = v_sgt64x4(xor256(v277, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v187);
            v286 = extract32_256(v_shuffle16x16(v285, v285, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v287 = v_truncsats32to16x4(v169 ^ v_shuffle32x4(v286, v286, 0, 0, 0, 0));
            v288 = zext256_128(((uint128_t)v287 << 64) | v287);
            v289 = v_truncsats16to8x16(v_shuffle64x4(v288, v288, 1, 1, 1, 1));
            v290 = concat256_128(v289, v289);
            if ((extract8_256(v_shuffle64x4(v290, v290, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(v180 - 880) = 1;
            }
            v291 = v_truncsats32to16x4(extract128_256(v285, 128));
            v292 = v_truncsats32to16x4(v169 ^ (((uint128_t)v291 << 64) | v291));
            v293 = zext256_128(((uint128_t)v292 << 64) | v292);
            v294 = v_truncsats16to8x16(v_shuffle64x4(v293, v293, 1, 1, 1, 1));
            v295 = concat256_128(v294, v294);
            if ((extract8_256(v_shuffle64x4(v295, v295, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(v180 - 704) = 1;
            }
            v296 = or256(v181, *(v256_u *)&g_145fc3c60);
            v297 = v_sgt64x2(trunc128_256(v296) ^ u128(0x8000000000000000, 0x8000000000000000), v182);
            v298 = v_truncsats32to16x4(v297);
            v299 = zext256_128(v169 ^ (((uint128_t)v298 << 64) | v298));
            v300 = v_truncsats32to16x8(v_shuffle64x4(v299, v299, 1, 1, 1, 1));
            v301 = concat256_128(v300, v300);
            v302 = v_truncsats16to8x16(v_shuffle64x4(v301, v301, 0, 2, 1, 3));
            v303 = concat256_128(v302, v302);
            if ((extract8_256(v_shuffle64x4(v303, v303, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(v180 - 528) = 1;
            }
            v304 = zext256_128(v169 ^ v_shuffle16x8(v297, v297, 0, 1, 2, 3, 4, 5, 4, 6));
            v305 = v_truncsats32to16x8(v_shuffle64x4(v304, v304, 1, 1, 1, 1));
            v306 = concat256_128(v305, v305);
            v307 = v_truncsats16to8x16(v_shuffle64x4(v306, v306, 0, 2, 1, 3));
            v308 = concat256_128(v307, v307);
            if ((extract8_256(v_shuffle64x4(v308, v308, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(v180 - 352) = 1;
            }
            v309 = xor256(v296, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v310 = v_sgt64x4(v309, v187);
            v311 = concat256_128(v_truncsats32to16x8(v310), v_truncsats32to16x8(v309));
            v312 = v_truncsats32to16x8(xor256(v171, v_shuffle64x4(v311, v311, 0, 2, 1, 3)));
            v313 = concat256_128(v312, v312);
            v314 = v_truncsats16to8x16(v_shuffle64x4(v313, v313, 0, 2, 1, 3));
            v315 = concat256_128(v314, v314);
            if ((extract8_256(v_shuffle64x4(v315, v315, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(v180 - 176) = 1;
            }
            v316 = v_truncsats32to16x8(xor256(v171, v_shuffle16x16(v310, v310, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14)));
            v317 = concat256_128(v316, v316);
            v318 = v_truncsats16to8x16(v_shuffle64x4(v317, v317, 0, 2, 1, 3));
            v319 = concat256_128(v318, v318);
            if ((extract8_256(v_shuffle64x4(v319, v319, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)v180 = 1;
            }
            v179 = v179 + 32;
            v180 = v180 + 5632;
        } while (v176 != v179);
    continue_b207:
        v172 = v172 + 1;
    } while (v172 != v6);
    return;
}

uint64_t sub_1402b1000(void *a1, struct s_1402b1000_1 *a2, struct s_1402b1000_2 *a3)
{
    struct s_144eb5520_1 *v1;

    if (__builtin_expect(!!(a2 != NULL && a3 != NULL), 1)) {
        v1 = (struct s_144eb5520_1 *)sub_1451b68d0(a1, a2->f0x14_32, a3->f0x14_32);
        if (v1 != NULL) {
            return sub_144eb5520(a1, v1, a2);
        }
    }
    return 0;
}

int32_t sub_1402b1050(struct s_1402b1050_0 *a1)
{
    float v1, v2, v23;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_145149940(a1, local_128, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)local_128)) & 7) == 0) {
        return 16;
    }
    sub_145149940(a1, &local_f8, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_f8)) & 7) == 0) {
        return 16;
    }
    sub_145149940(a1, &local_108, 2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_108)) & 7) == 0) {
        return 16;
    }
    sub_145149940(a1, &local_118, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_118)) & 7) == 0) {
        return 16;
    }
    if ((uint8_t)sub_1402b1400(a1) != 0) {
        return 1;
    }
    local_a8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    local_98 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1451c17f0(a1, local_128, &local_98, &local_a8, 0);
    v1 = *(float_u *)local_128;
    local_c8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    local_b8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_1451c17f0(a1, local_128, &local_b8, &local_c8, 0);
    v2 = *(float_u *)local_128;
    local_e8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    local_d8 = u128(0x3f4000003f400000, 0x3f4000003f400000);
    sub_1451c17f0(a1, local_128, &local_d8, &local_e8, 0);
    if (v1 > 100.0f && v2 > 100.0f) {
        if (*(float_u *)local_128 > 100.0f) {
            return 1;
        }
    }
    sub_145149940(a1, &local_f8, 0);
    sub_145149940(a1, &local_108, (uint32_t)a1->f0x48_8 - 1);
    *(uint64_u *)local_128 = 0x3dcccccd3dcccccd;
    *(uint64_u *)&local_128[8] = 0x3dcccccd3dcccccd;
    sub_144e2cfb0(a1, &local_118, local_128);
    v3 = local_f8;
    v4 = v_fsub32x4(local_118, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    *(uint64_u *)local_128 = 0x3f6666663f666666;
    *(uint64_u *)&local_128[8] = 0x3f6666663f666666;
    sub_144e2cfb0(a1, &local_88, local_128);
    v10 = local_108;
    v11 = v_fsub32x4(v10, local_88);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v9, v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)));
    if (__builtin_expect(!!(-0.9063f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))), 0)) {
        return 8;
    }
    v17 = v_fsub32x4(v10, v3);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000)));
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    return !(0.2588f > as_f32(as_u32(v23) & 0x7fffffff)) ? (uint32_t)(((uint64_t)!(v23 > 0.0f) << 1) + 2) : 1;
}

int8_t sub_1402b1400(struct s_1402b1400_0 *a1)
{
    int8_t v1, v2;
    uint128_t v3, v6, v7, v8, v9, v10, v13, v14, v15, v16;
    uint64_t v4, v5, v12;
    void *v11;

    v1 = a1->f0x48_8;
    if (__builtin_expect(!!(v1 < 3), 0)) {
        v2 = 1;
    } else {
        v3 = *(uint128_t *)a1;
        v4 = (uint32_t)v1 - 1;
        v5 = 1 - v4;
        v6 = v_fsub32x4(*(uint128_t *)((void *)a1 + ((uint32_t)v1 << 4) - 16), v3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rcpps(v9);
        v11 = (void *)a1 + 16;
        v12 = 2;
        v2 = 0;
        for (;;) {
            v13 = *(uint128_t *)v11;
            v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v13, v3), v6), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fmuladd32x4(v6, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9), v3);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v13, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0) {
                return v2 & 1;
            }
            v2 = v12 >= v4;
            if (v5 + v12 != 1) {
                v11 = v11 + 16;
                v12 = v12 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}
