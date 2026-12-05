#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402af490.h"
#include "unsorted/140003730.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140040580.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a390.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f9050.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145149940.h"
#include "unsorted/14517df60.h"
#include "unsorted/14517e590.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451c15c0.h"
#include "unsorted/1451c17f0.h"
#include "unsorted/1451c19a0.h"
#include "unsorted/1453bc230.h"

void sub_1402af490(uint32_t a1, void *a2, int32_t a3)
{
    uint128_t xmm9;
    uint32_t v1, v4, v9, v13, v18, v23, v34, v37, v40, v42, v54, v55, v57, v68, v69, v70, v96, v101, v105,
        v111, v117, v120, v124, v126, v129, v130, v132, v134, v172;
    struct s_1402af490_32 *v2;
    uint16_t v3, v20, v100, v110;
    uint64_t v5, v6, v7, v14, v15, v21, v29, v35, v36, v58, v60, v62, v67, v71, v97, v106, v107, v156,
        v166, v170, v173, v174, v177, v182, v183, v184, v188, v189, v190, v193, v205, v206, v208, v209,
        v217, v221, v222, v228, v251, v252, v253, v256, v257, v258, v261, v273, v274, v276, v277, v285,
        v289, v290, v296;
    void *v8, *v12, *v17, *v25, *v31, *v32, *v33, *v38, *v39, *v56, *v63, *v113, *v115, *v131, *v133,
        *v161, *v171, *v178;
    struct s_1402af490_33 *v10, *v11;
    uint128_t v16, v19, v43, v48, v64, v65, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v91, v92, v127, v128, v138, v139, v142, v143, v144, v145, v167, v180,
        v187, v192, v195, v197, v199, v201, v210, v211, v213, v216, v219, v224, v227, v230, v232, v235,
        v237, v242, v244, v246, v248, v255, v260, v263, v265, v267, v269, v278, v279, v281, v284, v287,
        v292, v295, v298, v300, v303, v305, v310, v312, v314, v316;
    struct s_1402af490_34 *v22;
    struct s_1402af490_35 *v24;
    struct s_1402af490_36 *v26;
    struct s_1402af490_37 *v27;
    float v28, v47, v49, v50, v51, v53, v90, v93, v94, v137, v140, v141, v146, v155, v157, v158, v159,
        v163, v165;
    struct s_1402af490_38 *v30;
    uint8_t v41, v45, v46, v61, v104, v116, v119, v121, v122, v123;
    struct s_1402af490_44 *v44;
    struct s_1402af490_41 *v52;
    struct s_1402af490_68 *v59;
    struct s_1402b1050_0 *v66;
    struct s_145149940_0 *v72;
    struct s_1402af490_45 *v95;
    struct s_1402b1000_1 *v98;
    struct s_1402af490_46 *v99;
    bool v102, v112, v125;
    struct s_1402af490_47 *v103;
    struct s_1402b1000_1 *v108;
    struct s_1402af490_48 *v109;
    struct s_1402af490_49 *v114;
    struct s_1402af490_50 *v118;
    struct s_1402af490_51 *v135;
    struct s_1402af490_52 *v136;
    v256_t v147, v148, v149, v150, v151, v152, v153, v154, v168, v169, v175, v176, v179, v181, v185, v186,
        v191, v194, v196, v198, v200, v202, v203, v204, v207, v212, v214, v215, v218, v220, v223, v225,
        v226, v229, v231, v233, v234, v236, v238, v239, v240, v241, v243, v245, v247, v249, v250, v254,
        v259, v262, v264, v266, v268, v270, v271, v272, v275, v280, v282, v283, v286, v288, v291, v293,
        v294, v297, v299, v301, v302, v304, v306, v307, v308, v309, v311, v313, v315, v317;
    struct s_1402af490_57 *v160;
    struct s_1402af490_58 *v162;
    struct s_1402af490_62 *v164;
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
        v11 = v10;
        do {
            sub_144e2cc80(local_2d8);
            sub_1453bc230(local_4bc, *(uint32_u *)(v8 + 24), *(uint8_t *)(v8 + 70), v11, local_2d8);
            if (v11->f0xac_8 != 0) goto continue_b16;
            *(uint64_u *)((void *)v11 + 124) = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)v11 + 132) = 0x7f7fffff7f7fffff;
            v11->f0x5c_32 = 0;
            if (v11->f0x58_32 <= 15) {
                v12 = (void *)sub_144d9c140(16, 1024);
                v13 = v11->f0x5c_32;
                if (v13 != 0) {
                    memcpy(v12, v11->f0x60_64, (uint64_t)v13 << 6);
                }
                v14 = v11->f0x60_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                v11->f0x60_64 = (uint64_t)v12;
                v11->f0x58_32 = 16;
            }
            v11->f0x8c_32 = *(uint32_u *)&local_2d8[64];
        continue_b16:
            v11 = (void *)v11 + 176;
        } while ((uint64_t)v11 != (uint64_t)v9 * 176 + (uint64_t)v10);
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
                                        v102 = v99->f0x48_16 != 0;
                                        if (v101 >= v100) {
                                            v98 = NULL;
                                        } else if (((v100 != 0) | v102) == 0) {
                                            v98 = NULL;
                                        } else {
                                            v98 = (struct s_1402b1000_1 *)((uint64_t)v101 * 52 + v99->f0x0_64);
                                        }
                                    }
                                }
                                v103 = (struct s_1402af490_47 *)sub_1402b1000(local_4b0, v98, *(uint64_u *)&local_4a0[8]);
                                if (v103 == NULL) {
                                    v104 = 0;
                                } else {
                                    v104 = (v103->f0x14_8 & 0x20) >> 5;
                                }
                                v105 = *(uint32_u *)v32;
                                v106 = v105 & v71;
                                if (v106 == v71) {
                                    v107 = local_4c8;
                                    v108 = NULL;
                                } else if ((uint32_t)v106 > 4799) {
                                    v107 = local_4c8;
                                    v108 = NULL;
                                } else {
                                    v109 = *(ptr_u *)(local_4b0 + (v106 << 3) + 3120);
                                    if (v109 == NULL) {
                                        v107 = local_4c8;
                                        v108 = NULL;
                                    } else {
                                        v110 = v109->f0x8_16;
                                        v111 = v105 >> 16;
                                        v112 = v109->f0x48_16 != 0;
                                        if (v111 >= v110) {
                                            v107 = local_4c8;
                                            v108 = NULL;
                                        } else {
                                            v107 = local_4c8;
                                            if (((v110 != 0) | v112) == 0) {
                                                v108 = NULL;
                                            } else {
                                                v108 = (struct s_1402b1000_1 *)((uint64_t)v111 * 52 + v109->f0x0_64);
                                            }
                                        }
                                    }
                                }
                                v113 = (void *)local_4b0;
                                local_4c8 = v107 + v62;
                                v114 = (struct s_1402af490_49 *)sub_1402b1000(v113, v108, *(uint64_u *)&local_4a0[8]);
                                if (v114 == NULL) {
                                    v115 = *(ptr_u *)&local_4a0[24];
                                    v116 = 0;
                                    v117 = *(uint32_u *)&local_4a0[16];
                                    v118 = (struct s_1402af490_50 *)local_4c8;
                                } else {
                                    v115 = *(ptr_u *)&local_4a0[24];
                                    v118 = (struct s_1402af490_50 *)local_4c8;
                                    v117 = *(uint32_u *)&local_4a0[16];
                                    v119 = (v114->f0x14_8 & 0x20) >> 5;
                                    if ((v104 & v119) == 1) {
                                        v116 = 1;
                                        if (*(uint32_u *)(local_4d8 + 120) == v105 && *(uint32_u *)(v115 + v35 + 120) == v96) {
                                            v120 = 1;
                                            goto L_b62;
                                        }
                                    } else {
                                        v116 = v119;
                                    }
                                }
                                if (v104 != 0 && *(uint32_u *)(v115 + v35 + 120) == v96) {
                                    v120 = 2;
                                } else if (v116 != 0 && *(uint32_u *)(local_4d8 + 120) == v105) {
                                    v120 = 0;
                                } else {
                                    if (local_4ca != 0) {
                                        if ((*(uint16_u *)(v31 + 68) & local_4ca) == 0) {
                                            v120 = 2;
                                            goto L_b62;
                                        }
                                    }
                                    v121 = *(uint8_t *)(v115 + v35 + 171);
                                    if (*(uint8_t *)(local_4d8 + 171) == 0) {
                                        if (v121 != 0) {
                                            v120 = 0;
                                            goto L_b62;
                                        }
                                    } else if (v121 == 0) {
                                        v120 = 2;
                                        goto L_b62;
                                    }
                                    v122 = *(uint8_t *)(v31 + 71);
                                    if (*(uint8_t *)(local_4b8 + 71) != 0) {
                                        if (v122 == 0) {
                                            v120 = 0;
                                            goto L_b62;
                                        }
                                    } else if (v122 != 0) {
                                        v120 = 2;
                                        goto L_b62;
                                    }
                                    v123 = *(uint8_t *)(v31 + 72);
                                    if (*(uint8_t *)(local_4b8 + 72) != 0) {
                                        if (v123 == 0) {
                                            v120 = 0;
                                            goto L_b62;
                                        }
                                        v124 = *(uint32_u *)&local_4a0[4];
                                    } else {
                                        if (__builtin_expect(!!(v123 != 0), 0)) {
                                            v120 = 2;
                                            goto L_b62;
                                        }
                                        v124 = *(uint32_u *)&local_4a0[4];
                                    }
                                    v125 = v124 == 1;
                                    if (__builtin_expect(!!(!v125 && v117 == 1), 0)) {
                                        v118->f0x8_32 = 2;
                                        v126 = 0;
                                        v118->f0x4_32 = v126;
                                        goto L_b66;
                                    }
                                    if (__builtin_expect(!!(v125 && v117 != 1), 1)) {
                                        v120 = 0;
                                    } else if (v117 < v124) {
                                        v120 = 2;
                                    } else if (v117 > v124) {
                                        v120 = 0;
                                    } else {
                                        v127 = v_fsub32x4(*(uint128_u *)*(uint64_u *)&local_4a0[8], v19);
                                        v128 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v127, v127, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 1, 2, 4, 7), 0x3f800000)), v_fsub32x4(v43, v19));
                                        v120 = (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))) > 0.0f) << 1;
                                    }
                                }
                            L_b62:
                                v129 = v117 - 1;
                                v118->f0x8_32 = v120;
                                if (v129 <= 7 && ((uint32_t)139 >> (v129 & 0x1f)) & 1) {
                                    v130 = *(uint32_u *)(g_146472720 + ((uint64_t)v129 << 2));
                                    v118->f0x4_32 = v130;
                                }
                            L_b66:
                                v131 = v115 + v35;
                                v132 = *(uint32_u *)(v131 + 120);
                                v133 = (void *)local_4b0;
                                v134 = local_4bc;
                                v135 = (struct s_1402af490_51 *)sub_1451b67d0(v133, v134, v132);
                                v136 = (struct s_1402af490_52 *)sub_1451b6850(v133, *(uint32_u *)v32, v134);
                                if (v135 == NULL) {
                                    v16 = __clobbered_ymm10h;
                                    v6 = *(uint64_u *)&local_408[32];
                                    a2 = *(ptr_u *)&local_408[40];
                                } else if (v136 == NULL) {
                                    v16 = __clobbered_ymm10h;
                                    v6 = *(uint64_u *)&local_408[32];
                                    a2 = *(ptr_u *)&local_408[40];
                                } else {
                                    v137 = f32_min_x86(v136->f0x8_f32, v135->f0x8_f32);
                                    v138 = (uint128_t)as_u32(v137 * 0.5f);
                                    if (*(uint32_u *)(local_4b8 + 24) == v132 && (*(uint8_t *)(v131 + 168) | *(uint8_t *)(local_4b8 + 70)) == 0) {
                                        if (v135->f0xc_f32 > 0.0f) {
                                            v139 = xmm9;
                                        } else {
                                            v138 = (uint128_t)as_u32(v137 * 0.4f);
                                            v139 = insert128(0x3ecccccd, as_u32(0.4f * *(float_u *)&local_4a0[32]), 0, 32);
                                        }
                                    } else {
                                        v139 = xmm9;
                                    }
                                    local_328 = v19;
                                    sub_1451bc7b0(local_138, local_478, &local_328, &local_418);
                                    if (*(uint8_t *)local_4a4 == 0) {
                                        local_348 = *(uint128_t *)local_3d8;
                                        sub_1451bc7b0(local_2d8, local_478, &local_348, &local_338);
                                    }
                                    v140 = as_f32((uint32_t)v138) + as_f32((uint32_t)v139);
                                    v141 = v140 * v140;
                                    v142 = v_fsub32x4(local_418, v19);
                                    v143 = v_fmul32x4(v142, v142);
                                    if (v141 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))) || (*(uint32_u *)(local_4d8 + 120) != *(uint32_u *)(*(uint64_u *)&local_4a0[24] + v35 + 120) && (v144 = v_fsub32x4(local_338, *(uint128_u *)local_3d8), v145 = v_fmul32x4(v144, v144), v141 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)))))) {
                                        v146 = 0.0f;
                                    } else {
                                        sub_14517e590(local_2d8, local_478, v139 ^ u128(0x8000000080000000, 0x8000000080000000));
                                        v147 = *(v256_u *)local_478;
                                        v148 = *(v256_u *)&local_478[32];
                                        *(v256_u *)&local_288[48] = *(v256_u *)&local_478[48];
                                        *(v256_u *)&local_288[32] = v148;
                                        *(v256_u *)local_288 = v147;
                                        sub_14517e590(local_2d8, local_478, v139);
                                        v149 = *(v256_u *)local_478;
                                        v150 = *(v256_u *)&local_478[32];
                                        *(v256_u *)&local_238[48] = *(v256_u *)&local_478[48];
                                        *(v256_u *)&local_238[32] = v150;
                                        *(v256_u *)local_238 = v149;
                                        sub_14517e590(local_138, local_478, v138 ^ u128(0x8000000080000000, 0x8000000080000000));
                                        v151 = *(v256_u *)local_478;
                                        v152 = *(v256_u *)&local_478[32];
                                        *(v256_u *)&local_1d8[48] = *(v256_u *)&local_478[48];
                                        *(v256_u *)&local_1d8[32] = v152;
                                        *(v256_u *)local_1d8 = v151;
                                        sub_14517e590(local_138, local_478, v138);
                                        v153 = *(v256_u *)local_478;
                                        v154 = *(v256_u *)&local_478[32];
                                        *(v256_u *)&local_188[48] = *(v256_u *)&local_478[48];
                                        *(v256_u *)&local_188[32] = v154;
                                        *(v256_u *)local_188 = v153;
                                        if ((uint8_t)sub_1451c15c0(local_288) == 0) {
                                            v155 = 3.4028235e38f;
                                            v156 = 0;
                                            v16 = 0;
                                        } else {
                                            if (__builtin_expect(!!((uint8_t)sub_1451c15c0(local_1d8) == 0), 0)) {
                                                v155 = 3.4028235e38f;
                                                v156 = 0;
                                                v16 = 0;
                                            } else if ((uint8_t)sub_14517df60(local_288, local_1d8, local_478) == 0) {
                                                v155 = 3.4028235e38f;
                                                v156 = 0;
                                                v16 = __clobbered_ymm10h;
                                            } else {
                                                v157 = *(float_u *)local_478;
                                                if (!(3.4028235e38f > v157)) {
                                                    v155 = 3.4028235e38f;
                                                    v156 = 0;
                                                } else {
                                                    if (0.0f >= v157) {
                                                        v156 = (uint64_t)local_288;
                                                        goto L_b98;
                                                    }
                                                    v155 = v157;
                                                    v156 = (uint64_t)local_288;
                                                }
                                                v16 = __clobbered_ymm10h;
                                            }
                                            if ((uint8_t)sub_1451c15c0(local_188) != 0) {
                                                if ((uint8_t)sub_14517df60(local_288, local_188, local_478) == 0) {
                                                    v16 = __clobbered_ymm10h;
                                                } else {
                                                    v157 = *(float_u *)local_478;
                                                    if (!(v155 > v157)) {
                                                        v16 = __clobbered_ymm10h;
                                                    } else {
                                                        if (0.0f >= v157) {
                                                            v156 = (uint64_t)local_288;
                                                            goto L_b98;
                                                        }
                                                        v155 = v157;
                                                        v156 = (uint64_t)local_288;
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
                                                    v157 = *(float_u *)local_478;
                                                    if (!(v155 > v157)) {
                                                        v16 = __clobbered_ymm10h;
                                                    } else {
                                                        if (0.0f >= v157) {
                                                            v156 = (uint64_t)local_238;
                                                            goto L_b98;
                                                        }
                                                        v155 = v157;
                                                        v156 = (uint64_t)local_238;
                                                        v16 = __clobbered_ymm10h;
                                                    }
                                                }
                                            }
                                            if ((uint8_t)sub_1451c15c0(local_188) != 0) {
                                                if ((uint8_t)sub_14517df60(local_238, local_188, local_478) == 0) {
                                                    v16 = __clobbered_ymm10h;
                                                } else {
                                                    v157 = *(float_u *)local_478;
                                                    if (!(v155 > v157)) {
                                                        v16 = __clobbered_ymm10h;
                                                    } else {
                                                        if (0.0f >= v157) {
                                                            v156 = (uint64_t)local_238;
                                                            goto L_b98;
                                                        }
                                                        v156 = (uint64_t)local_238;
                                                        v155 = v157;
                                                        v16 = __clobbered_ymm10h;
                                                    }
                                                }
                                            }
                                        }
                                        if (v156 == 0) {
                                            v155 = 3.4028235e38f;
                                        } else {
                                            if (v156 == (uint64_t)local_2d8) goto L_b99;
                                            v157 = v155;
                                        L_b98:
                                            local_358 = v_shuffle32x4((uint128_t)as_u32(v157), (uint128_t)as_u32(v157), 0, 0, 0, 0);
                                            sub_144e2cfb0(v156, local_478, &local_358);
                                            local_368 = *(uint128_t *)local_478;
                                            sub_1451bc7b0(local_2d8, local_408, &local_368, 0);
                                            v155 = *(float_u *)local_408;
                                            v16 = __clobbered_ymm10h;
                                        }
                                    L_b99:
                                        if ((*(uint8_t *)local_4a4 & (!f32_lessgreater(v155, 3.4028235e38f) & !f32_unordered(v155, 3.4028235e38f))) != 0) {
                                            v6 = *(uint64_u *)&local_408[32];
                                            a2 = *(ptr_u *)&local_408[40];
                                            goto L_b31;
                                        }
                                        v146 = v155;
                                    }
                                    local_378 = 0;
                                    local_3a8 = v_shuffle32x4((uint128_t)as_u32(v146), (uint128_t)as_u32(v146), 0, 0, 0, 0);
                                    sub_144e2ce30(local_2d8, local_478, &local_378, &local_3a8);
                                    v158 = f32_max_x86(-1.5f + *(float_u *)local_478, as_f32(*(uint32_u *)(local_4b8 + 28) ^ 0x80000000)) / *(float_u *)(local_4d8 + 140);
                                    local_3b8 = v_shuffle32x4((uint128_t)as_u32(v158), (uint128_t)as_u32(v158), 0, 0, 0, 0);
                                    sub_1451c19a0(local_2d8, &local_3b8, local_478, local_408);
                                    v159 = *(float_u *)local_408;
                                    v160 = (struct s_1402af490_57 *)local_4c8;
                                    v161 = *(ptr_u *)&local_4a0[24];
                                    v160->f0xc_f32 = v159;
                                    v160->f0x10_f32 = v158;
                                    if (*(uint8_t *)(v161 + v35 + 171) == 1) {
                                        v162 = (struct s_1402af490_58 *)local_4d8;
                                        v163 = v162->f0x88_f32;
                                        v162->f0x84_f32 = f32_min_x86(v162->f0x84_f32, v159);
                                        v162->f0x88_f32 = f32_min_x86(v163, v160->f0x10_f32);
                                    }
                                    if (v160->f0x8_32 == 0) {
                                        v164 = (struct s_1402af490_62 *)local_4d8;
                                        v165 = v164->f0x80_f32;
                                        v164->f0x7c_f32 = f32_min_x86(v164->f0x7c_f32, v160->f0xc_f32);
                                        v164->f0x80_f32 = f32_min_x86(v165, v160->f0x10_f32);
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
                        if (v36 >= v37) break;
                        v35 = v35 + 176;
                    }
                continue_b114:
                    v29 = *(uint64_u *)&local_478[80] + 1;
                } while (v29 != v6);
            }
            v166 = local_4d8 + 176;
            local_4d8 = v166;
            if (v166 == *(uint64_u *)&local_408[24]) break;
        }
    continue_b135:
        v15 = *(uint64_u *)&local_408[16] + 1;
    } while (v15 != v6);
    v167 = v_eq32x4(xmm9, xmm9);
    v168 = concat256_128(v16, 0x7f7fffff);
    v169 = v_eq32x8(v168, v168);
    v170 = 0;
    do {
        v171 = a2 + v170 * 80;
        v172 = *(uint32_u *)(v171 + 12);
        if (v172 == 0) goto continue_b207;
        v173 = (uint64_t)v172 * 176 - 176;
        v174 = (v173 / 176 + 32) & 0xffffffffffffffe0;
        v175 = zext256_64(mulhi_u64(v173, 0x2e8ba2e8ba2e8ba3));
        v176 = v_lshr64x4(v_shuffle64x4(v175, v175, 0, 0, 0, 0), 5);
        v177 = 0;
        v178 = (void *)(*(uint64_u *)(v171 + 16) + 5628);
        do {
            v179 = v_shuffle64x4(zext256_64(v177), zext256_64(v177), 0, 0, 0, 0);
            v180 = trunc128_256(v176) | u128(0x8000000000000000, 0x8000000000000000);
            v181 = or256(v179, v256(0x3, 0x2, 0x1, 0x0));
            v182 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v181) ^ u128(0x8000000000000000, 0x8000000000000000), v180));
            v183 = v_truncsats32to16x4((((uint128_t)v182 << 64) | v182) ^ v167);
            v184 = v_truncsats16to8x8(((uint128_t)v183 << 64) | v183);
            if (((uint8_t)v184 & 1) != 0) {
                *(uint8_t *)(v178 - 5456) = 1;
            }
            if (((uint8_t)(v184 >> 8) & 1) != 0) {
                *(uint8_t *)(v178 - 5280) = 1;
            }
            v185 = or256(v176, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v186 = v_sgt64x4(xor256(v181, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v185);
            v187 = extract32_256(v_shuffle16x16(v186, v186, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v188 = v_truncsats32to16x4(v167 ^ v_shuffle32x4(v187, v187, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v188 << 64) | v188) >> 16) & 1) != 0) {
                *(uint8_t *)(v178 - 5104) = 1;
            }
            v189 = v_truncsats32to16x4(extract128_256(v186, 128));
            v190 = v_truncsats32to16x4(v167 ^ (((uint128_t)v189 << 64) | v189));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v190 << 64) | v190) >> 24) & 1) != 0) {
                *(uint8_t *)(v178 - 4928) = 1;
            }
            v191 = or256(v179, v256(0x7, 0x6, 0x5, 0x4));
            v192 = v_sgt64x2(trunc128_256(v191) ^ u128(0x8000000000000000, 0x8000000000000000), v180);
            v193 = v_truncsats32to16x4(v192);
            v194 = zext256_128(v167 ^ (((uint128_t)v193 << 64) | v193));
            v195 = v_truncsats32to16x8(v_shuffle64x4(v194, v194, 1, 1, 1, 1));
            v196 = concat256_128(v195, v195);
            v197 = extract16_256(v_shuffle64x4(v196, v196, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v197, v197, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v178 - 4752) = 1;
            }
            v198 = zext256_128(v167 ^ v_shuffle16x8(v192, v192, 0, 1, 2, 3, 4, 5, 4, 6));
            v199 = v_truncsats32to16x8(v_shuffle64x4(v198, v198, 1, 1, 1, 1));
            v200 = concat256_128(v199, v199);
            v201 = extract32_256(v_shuffle64x4(v200, v200, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v201, v201, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v178 - 4576) = 1;
            }
            v202 = xor256(v191, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v203 = v_sgt64x4(v202, v185);
            v204 = concat256_128(v_truncsats32to16x8(v203), v_truncsats32to16x8(v202));
            v205 = v_truncsats32to16x4(v167 ^ extract128_256(v_shuffle64x4(v204, v204, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v205 << 64) | v205) >> 48) & 1) != 0) {
                *(uint8_t *)(v178 - 4400) = 1;
            }
            v206 = v_truncsats32to16x4(v167 ^ extract128_256(v_shuffle16x16(v203, v203, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v206 << 64) | v206) >> 56) & 1) != 0) {
                *(uint8_t *)(v178 - 4224) = 1;
            }
            v207 = or256(v179, v256(0xb, 0xa, 0x9, 0x8));
            v208 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v207) ^ u128(0x8000000000000000, 0x8000000000000000), v180));
            v209 = v_truncsats32to16x4(v167 ^ (((uint128_t)v208 << 64) | v208));
            v210 = ((uint128_t)v209 << 64) | v209;
            v211 = v_truncsats16to8x16(v_zext16to32x8(v210));
            v212 = concat256_128(v211, v211);
            if ((extract8_256(v_shuffle64x4(v212, v212, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(v178 - 4048) = 1;
            }
            v213 = v_truncsats16to8x16(v_shuffle64x4(zext256_128(v210), zext256_128(v210), 1, 1, 1, 1));
            v214 = concat256_128(v213, v213);
            if ((extract8_256(v_shuffle64x4(v214, v214, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(v178 - 3872) = 1;
            }
            v215 = v_sgt64x4(xor256(v207, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v185);
            v216 = extract32_256(v_shuffle16x16(v215, v215, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v217 = v_truncsats32to16x4(v167 ^ v_shuffle32x4(v216, v216, 0, 0, 0, 0));
            v218 = zext256_128(((uint128_t)v217 << 64) | v217);
            v219 = v_truncsats16to8x16(v_shuffle64x4(v218, v218, 1, 1, 1, 1));
            v220 = concat256_128(v219, v219);
            if ((extract8_256(v_shuffle64x4(v220, v220, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(v178 - 3696) = 1;
            }
            v221 = v_truncsats32to16x4(extract128_256(v215, 128));
            v222 = v_truncsats32to16x4(v167 ^ (((uint128_t)v221 << 64) | v221));
            v223 = zext256_128(((uint128_t)v222 << 64) | v222);
            v224 = v_truncsats16to8x16(v_shuffle64x4(v223, v223, 1, 1, 1, 1));
            v225 = concat256_128(v224, v224);
            if ((extract8_256(v_shuffle64x4(v225, v225, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(v178 - 3520) = 1;
            }
            v226 = or256(v179, v256(0xf, 0xe, 0xd, 0xc));
            v227 = v_sgt64x2(trunc128_256(v226) ^ u128(0x8000000000000000, 0x8000000000000000), v180);
            v228 = v_truncsats32to16x4(v227);
            v229 = zext256_128(v167 ^ (((uint128_t)v228 << 64) | v228));
            v230 = v_truncsats32to16x8(v_shuffle64x4(v229, v229, 1, 1, 1, 1));
            v231 = concat256_128(v230, v230);
            v232 = v_truncsats16to8x16(v_shuffle64x4(v231, v231, 0, 2, 1, 3));
            v233 = concat256_128(v232, v232);
            if ((extract8_256(v_shuffle64x4(v233, v233, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(v178 - 3344) = 1;
            }
            v234 = zext256_128(v167 ^ v_shuffle16x8(v227, v227, 0, 1, 2, 3, 4, 5, 4, 6));
            v235 = v_truncsats32to16x8(v_shuffle64x4(v234, v234, 1, 1, 1, 1));
            v236 = concat256_128(v235, v235);
            v237 = v_truncsats16to8x16(v_shuffle64x4(v236, v236, 0, 2, 1, 3));
            v238 = concat256_128(v237, v237);
            if ((extract8_256(v_shuffle64x4(v238, v238, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(v178 - 3168) = 1;
            }
            v239 = xor256(v226, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v240 = v_sgt64x4(v239, v185);
            v241 = concat256_128(v_truncsats32to16x8(v240), v_truncsats32to16x8(v239));
            v242 = v_truncsats32to16x8(xor256(v169, v_shuffle64x4(v241, v241, 0, 2, 1, 3)));
            v243 = concat256_128(v242, v242);
            v244 = v_truncsats16to8x16(v_shuffle64x4(v243, v243, 0, 2, 1, 3));
            v245 = concat256_128(v244, v244);
            if ((extract8_256(v_shuffle64x4(v245, v245, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(v178 - 2992) = 1;
            }
            v246 = v_truncsats32to16x8(xor256(v169, v_shuffle16x16(v240, v240, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14)));
            v247 = concat256_128(v246, v246);
            v248 = v_truncsats16to8x16(v_shuffle64x4(v247, v247, 0, 2, 1, 3));
            v249 = concat256_128(v248, v248);
            if ((extract8_256(v_shuffle64x4(v249, v249, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(v178 - 2816) = 1;
            }
            v250 = or256(v179, v256(0x13, 0x12, 0x11, 0x10));
            v251 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v250) ^ u128(0x8000000000000000, 0x8000000000000000), v180));
            v252 = v_truncsats32to16x4(v167 ^ (((uint128_t)v251 << 64) | v251));
            v253 = v_truncsats16to8x8(((uint128_t)v252 << 64) | v252);
            if (((uint8_t)v253 & 1) != 0) {
                *(uint8_t *)(v178 - 2640) = 1;
            }
            if (((uint8_t)(v253 >> 8) & 1) != 0) {
                *(uint8_t *)(v178 - 2464) = 1;
            }
            v254 = v_sgt64x4(xor256(v250, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v185);
            v255 = extract32_256(v_shuffle16x16(v254, v254, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v256 = v_truncsats32to16x4(v167 ^ v_shuffle32x4(v255, v255, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v256 << 64) | v256) >> 16) & 1) != 0) {
                *(uint8_t *)(v178 - 2288) = 1;
            }
            v257 = v_truncsats32to16x4(extract128_256(v254, 128));
            v258 = v_truncsats32to16x4(v167 ^ (((uint128_t)v257 << 64) | v257));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v258 << 64) | v258) >> 24) & 1) != 0) {
                *(uint8_t *)(v178 - 2112) = 1;
            }
            v259 = or256(v179, v256(0x17, 0x16, 0x15, 0x14));
            v260 = v_sgt64x2(trunc128_256(v259) ^ u128(0x8000000000000000, 0x8000000000000000), v180);
            v261 = v_truncsats32to16x4(v260);
            v262 = zext256_128(v167 ^ (((uint128_t)v261 << 64) | v261));
            v263 = v_truncsats32to16x8(v_shuffle64x4(v262, v262, 1, 1, 1, 1));
            v264 = concat256_128(v263, v263);
            v265 = extract16_256(v_shuffle64x4(v264, v264, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v265, v265, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v178 - 1936) = 1;
            }
            v266 = zext256_128(v167 ^ v_shuffle16x8(v260, v260, 0, 1, 2, 3, 4, 5, 4, 6));
            v267 = v_truncsats32to16x8(v_shuffle64x4(v266, v266, 1, 1, 1, 1));
            v268 = concat256_128(v267, v267);
            v269 = extract32_256(v_shuffle64x4(v268, v268, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v269, v269, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v178 - 1760) = 1;
            }
            v270 = xor256(v259, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v271 = v_sgt64x4(v270, v185);
            v272 = concat256_128(v_truncsats32to16x8(v271), v_truncsats32to16x8(v270));
            v273 = v_truncsats32to16x4(v167 ^ extract128_256(v_shuffle64x4(v272, v272, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v273 << 64) | v273) >> 48) & 1) != 0) {
                *(uint8_t *)(v178 - 1584) = 1;
            }
            v274 = v_truncsats32to16x4(v167 ^ extract128_256(v_shuffle16x16(v271, v271, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v274 << 64) | v274) >> 56) & 1) != 0) {
                *(uint8_t *)(v178 - 1408) = 1;
            }
            v275 = or256(v179, *(v256_u *)&g_145fc3c80);
            v276 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v275) ^ u128(0x8000000000000000, 0x8000000000000000), v180));
            v277 = v_truncsats32to16x4(v167 ^ (((uint128_t)v276 << 64) | v276));
            v278 = ((uint128_t)v277 << 64) | v277;
            v279 = v_truncsats16to8x16(v_zext16to32x8(v278));
            v280 = concat256_128(v279, v279);
            if ((extract8_256(v_shuffle64x4(v280, v280, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(v178 - 1232) = 1;
            }
            v281 = v_truncsats16to8x16(v_shuffle64x4(zext256_128(v278), zext256_128(v278), 1, 1, 1, 1));
            v282 = concat256_128(v281, v281);
            if ((extract8_256(v_shuffle64x4(v282, v282, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(v178 - 1056) = 1;
            }
            v283 = v_sgt64x4(xor256(v275, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v185);
            v284 = extract32_256(v_shuffle16x16(v283, v283, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v285 = v_truncsats32to16x4(v167 ^ v_shuffle32x4(v284, v284, 0, 0, 0, 0));
            v286 = zext256_128(((uint128_t)v285 << 64) | v285);
            v287 = v_truncsats16to8x16(v_shuffle64x4(v286, v286, 1, 1, 1, 1));
            v288 = concat256_128(v287, v287);
            if ((extract8_256(v_shuffle64x4(v288, v288, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(v178 - 880) = 1;
            }
            v289 = v_truncsats32to16x4(extract128_256(v283, 128));
            v290 = v_truncsats32to16x4(v167 ^ (((uint128_t)v289 << 64) | v289));
            v291 = zext256_128(((uint128_t)v290 << 64) | v290);
            v292 = v_truncsats16to8x16(v_shuffle64x4(v291, v291, 1, 1, 1, 1));
            v293 = concat256_128(v292, v292);
            if ((extract8_256(v_shuffle64x4(v293, v293, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(v178 - 704) = 1;
            }
            v294 = or256(v179, *(v256_u *)&g_145fc3c60);
            v295 = v_sgt64x2(trunc128_256(v294) ^ u128(0x8000000000000000, 0x8000000000000000), v180);
            v296 = v_truncsats32to16x4(v295);
            v297 = zext256_128(v167 ^ (((uint128_t)v296 << 64) | v296));
            v298 = v_truncsats32to16x8(v_shuffle64x4(v297, v297, 1, 1, 1, 1));
            v299 = concat256_128(v298, v298);
            v300 = v_truncsats16to8x16(v_shuffle64x4(v299, v299, 0, 2, 1, 3));
            v301 = concat256_128(v300, v300);
            if ((extract8_256(v_shuffle64x4(v301, v301, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(v178 - 528) = 1;
            }
            v302 = zext256_128(v167 ^ v_shuffle16x8(v295, v295, 0, 1, 2, 3, 4, 5, 4, 6));
            v303 = v_truncsats32to16x8(v_shuffle64x4(v302, v302, 1, 1, 1, 1));
            v304 = concat256_128(v303, v303);
            v305 = v_truncsats16to8x16(v_shuffle64x4(v304, v304, 0, 2, 1, 3));
            v306 = concat256_128(v305, v305);
            if ((extract8_256(v_shuffle64x4(v306, v306, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(v178 - 352) = 1;
            }
            v307 = xor256(v294, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v308 = v_sgt64x4(v307, v185);
            v309 = concat256_128(v_truncsats32to16x8(v308), v_truncsats32to16x8(v307));
            v310 = v_truncsats32to16x8(xor256(v169, v_shuffle64x4(v309, v309, 0, 2, 1, 3)));
            v311 = concat256_128(v310, v310);
            v312 = v_truncsats16to8x16(v_shuffle64x4(v311, v311, 0, 2, 1, 3));
            v313 = concat256_128(v312, v312);
            if ((extract8_256(v_shuffle64x4(v313, v313, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(v178 - 176) = 1;
            }
            v314 = v_truncsats32to16x8(xor256(v169, v_shuffle16x16(v308, v308, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14)));
            v315 = concat256_128(v314, v314);
            v316 = v_truncsats16to8x16(v_shuffle64x4(v315, v315, 0, 2, 1, 3));
            v317 = concat256_128(v316, v316);
            if ((extract8_256(v_shuffle64x4(v317, v317, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)v178 = 1;
            }
            v177 = v177 + 32;
            v178 = v178 + 5632;
        } while (v174 != v177);
    continue_b207:
        v170 = v170 + 1;
    } while (v170 != v6);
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
    uint128_t v3, v5, v6, v7, v8, v9, v12, v13, v14, v15;
    uint64_t v4, v11;
    void *v10;

    v1 = a1->f0x48_8;
    if (__builtin_expect(!!(v1 < 3), 0)) {
        v2 = 1;
    } else {
        v3 = *(uint128_t *)a1;
        v4 = (uint32_t)v1 - 1;
        v5 = v_fsub32x4(*(uint128_t *)((void *)a1 + ((uint32_t)v1 << 4) - 16), v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rcpps(v8);
        v10 = (void *)a1 + 16;
        v11 = 2;
        v2 = 0;
        for (;;) {
            v12 = *(uint128_t *)v10;
            v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v12, v3), v5), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fmuladd32x4(v5, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8), v3);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v12, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0) {
                return v2 & 1;
            }
            v2 = v11 >= v4;
            if (1 - v4 + v11 != 1) {
                v10 = v10 + 16;
                v11 = v11 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}
