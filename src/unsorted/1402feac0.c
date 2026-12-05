#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402feac0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038650.h"
#include "unsorted/14005b720.h"
#include "unsorted/140076c60.h"
#include "unsorted/140092640.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140104090.h"
#include "unsorted/140118050.h"
#include "unsorted/1401bd7d0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140441520.h"
#include "unsorted/14074c970.h"
#include "unsorted/140b02ec0.h"
#include "unsorted/1414493b0.h"
#include "unsorted/1444304a0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144f20ec0.h"
#include "unsorted/145080170.h"
#include "unsorted/1451c3650.h"
#include "unsorted/1455cd970.h"

int32_t sub_1402feac0(struct s_1402feac0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rdi;
    uint32_t v1, v6, v25, v30, v31, v43, v44, v52, v57, v58, v59, v73, v179, v180, v214, v215, v216, v219,
        v251, v281;
    struct s_1402feac0_33 *v2;
    void *v3, *v4, *v7, *v14, *v15, *v24, *v26, *v32, *v33, *v37, *v55, *v101, *v183, *v184, *v218, *v220,
        *v253;
    struct class_14651ccc0 *v5;
    struct class_14651ccc0 *v8;
    uint16_t v9, v49, v108, v109, v173, v224;
    struct s_1402feac0_35 *v10;
    struct s_1402feac0_34 *v11;
    uint64_t v12, v13, v16, v27, v28, v34, v35, v38, v40, v42, v45, v56, v103, v110, v128, v174, v196;
    struct s_1402feac0_36 *v17;
    uint128_t v18, v20, v23, v51, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v104, v105, v106, v107, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v177, v178, v182, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239,
        v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v252, v256, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275,
        v276, v277, v278, v279, v280;
    float v19, v22;
    struct s_1402feac0_37 *v21;
    uint8_t v29, v36, v39, v60, v181, v185, v221, v222;
    struct s_1402feac0_38 *v41;
    struct s_1402feac0_40 *v46;
    struct s_1402feac0_41 *v47;
    struct s_1402feac0_42 *v48;
    struct s_1402feac0_43 *v50;
    struct s_1402feac0_44 *v53, *v102, *v172;
    struct s_1402feac0_45 *v54;
    v256_t v175, v217;
    struct s_1444304a0_1 *v176;
    struct s_1402feac0_49 *v195;
    struct s_1402feac0_46 *v223;
    struct s_1402feac0_47 *v225;
    struct s_1402feac0_48 *v254;
    struct s_1402feac0_50 *v255;
    uint8_t local_4f8[176];
    uint8_t local_448[72];
    uint8_t local_3fc[4];
    uint128_t local_3f8;
    uint8_t local_3e8[32];
    uint8_t local_3c0[18];
    uint8_t local_3a8[150];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint64_t local_228;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = a1->f0x4_32;
    v2 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_4f8[168] = a3;
    v3 = (void *)v2->f0x28_64;
    v4 = v3 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)v4;
    }
    v6 = a1->f0x0_32;
    *(uint64_u *)&local_448[64] = a2;
    v7 = v3 + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v7;
    }
    *(ptr_u *)&local_4f8[136] = v8;
    *(ptr_u *)&local_4f8[144] = v5;
    if ((a1->f0x68_8 & 4) == 0) {
        return 0;
    }
    v9 = a1->f0x5c_16;
    if (v9 == 0xffff) {
        v10 = NULL;
    } else {
        v11 = (struct s_1402feac0_34 *)sub_1401bd7d0();
        v10 = (struct s_1402feac0_35 *)(v9 * v11->f0x14_32 + v11->f0x8_64);
    }
    v12 = sub_140b02ec0(v8, v5);
    v13 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v12 == 0) {
        if ((uint8_t)sub_140b02ec0(v5, v8) == 0) {
            if ((uint8_t)sub_1455cd970(v8->f0x20_64) == 0) {
                if ((uint8_t)sub_1455cd970(v5->f0x20_64) == 0) {
                    if (v10 == NULL) {
                        return 0;
                    }
                    if (v10->f0x2c_8 > 1) {
                        return 0;
                    }
                    v10->f0x2c_8 = v10->f0x2c_8 + 1;
                    v13 = 0;
                } else {
                    v13 = 0;
                }
            } else {
                v13 = 0;
            }
        }
    }
    v14 = (void *)a1->f0x8_64;
    if (v14 == NULL) {
        sub_144e43930(v8, local_3a8);
    } else {
        sub_144f20ec0(v14, local_3a8, 0, v8);
    }
    if ((uint8_t)v5->vt->vf68(v5, v8, *(uint64_u *)local_3a8)   == 0) {
        return 0;
    }
    v15 = (void *)a1->f0x8_64;
    if (v15 == NULL) {
        sub_144e43930(v5, local_3a8);
    } else {
        sub_144f20ec0(v15, local_3a8, 1, v5);
    }
    v16 = v8->vt->vf68(v8, v5, *(uint64_u *)local_3a8);
    if ((uint8_t)v16 == 0) {
        return 0;
    }
    v17 = (struct s_1402feac0_36 *)v8->f0x20_64;
    if (v17 == NULL) {
        v18 = u128(0x3be560423be56042, 0x3be560423be56042);
        v19 = 3.4028235e38f;
    } else {
        v20 = v17->f0x2d4_32;
        v18 = v_fmax_x86_32x4(u128(0x3be560423be56042, 0x3be560423be56042), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        v19 = as_f32(v17->f0x28_32);
    }
    v21 = (struct s_1402feac0_37 *)v5->f0x20_64;
    if (v21 == NULL) {
        *(uint32_u *)&local_4f8[108] = 0;
        v22 = 3.4028235e38f;
    } else {
        v23 = v21->f0x2d4_32;
        v22 = as_f32(v21->f0x28_32);
        *(uint32_u *)&local_4f8[108] = (v16 & 0xffffffffffffff00) | (uint8_t)(v17 != NULL);
        v18 = v_fmax_x86_32x4(v18, v_shuffle32x4(v23, v23, 0, 0, 0, 0));
    }
    v24 = (void *)a1->f0x8_64;
    if (((v24 != NULL) | (uint8_t)v13) == 0) {
        local_278 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_268 = v18;
        if ((uint8_t)sub_14074c970(v17, &local_268, &local_278) == 0) {
            local_298 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            local_288 = v18;
            if ((uint8_t)sub_14074c970(v21, &local_288, &local_298) == 0) {
                if (v10 == NULL) {
                    return 0;
                }
                v25 = v10->f0x2c_32;
                if ((v25 & 0xff00) != 0) {
                    return 0;
                }
                v10->f0x2c_32 = v25 | 0x100;
            }
        }
    }
    if (v10 == NULL) {
        if (v24 == NULL) {
            sub_144e43930(v8, local_3a8);
        } else {
            sub_144f20ec0(v24, local_3a8, 0, v8);
        }
        v26 = (void *)a1->f0x8_64;
        if (v26 == NULL) {
            sub_144e43930(v5, &local_228);
        } else {
            sub_144f20ec0(v26, &local_228, 1, v5);
        }
        v27 = local_228;
        v28 = *(uint64_u *)local_3a8;
        *(ptr_u *)local_3c0 = v5;
        *(uint64_u *)&local_3c0[8] = v27;
        *(uint16_u *)&local_3c0[16] = 1;
        v29 = (uint8_t)sub_140441670(v8, v28, local_3c0);
        if (((uint8_t)*(uint32_u *)&local_4f8[108] & v29) != 1) {
            if (v29 == 0) {
                v30 = 0;
                v31 = 0xffffffff;
                goto L_b65;
            }
        } else if (v19 * 0.1f > v22) {
            v30 = 0;
            v31 = 0xffffffff;
            goto L_b65;
        }
        if ((uint8_t)sub_140b02ec0(v5, v8) == 0) {
            v30 = 0xffffffff;
            v31 = 1;
        } else {
            v30 = 0;
            v31 = 0xffffffff;
        }
    L_b65:
        v32 = (void *)a1->f0x8_64;
        if (v32 == NULL) {
            sub_144e43930(v5, local_3a8);
        } else {
            sub_144f20ec0(v32, local_3a8, 1, v5);
        }
        v33 = (void *)a1->f0x8_64;
        if (v33 == NULL) {
            sub_144e43930(v8, &local_228);
        } else {
            sub_144f20ec0(v33, &local_228, 0, v8);
        }
        v34 = local_228;
        v35 = *(uint64_u *)local_3a8;
        *(ptr_u *)local_3c0 = v8;
        *(uint64_u *)&local_3c0[8] = v34;
        *(uint16_u *)&local_3c0[16] = 1;
        v36 = (uint8_t)sub_140441670(v5, v35, local_3c0);
        if ((*(uint8_t *)&local_4f8[108] & v36) == 0) {
            if (v36 == 0) {
                v30 = v31;
                goto L_b77;
            }
        } else if (v22 * 0.1f > v19) {
            v30 = v31;
            goto L_b77;
        }
        if ((uint8_t)sub_140b02ec0(v8, v5) != 0) {
            v30 = v31;
        }
    L_b77:
        if (v30 == -1) {
            return 0;
        }
        v37 = (void *)a1->f0x8_64;
        v38 = v30;
        v39 = 1;
        if (v37 == NULL) {
            v40 = 0;
        } else {
            v40 = *(uint16_u *)(v37 + (v38 << 1) + 40);
        }
    } else {
        v10->f0x1e_8 = (uint8_t)((v10->f0x1c_32 + 0x10000) >> 16);
        v38 = v10->f0x1c_32 >> 31;
        v40 = (uint16_t)(*(uint128_t *)((void *)v10 + 16) >> 96);
        v39 = 0;
    }
    *(uint32_u *)&local_4f8[108] = v40;
    v41 = *(ptr_u *)(local_4f8 + ((uint64_t)(uint32_t)v38 << 3) + 136);
    v42 = sub_1401c0010(v41, v40);
    v43 = v41->f0x10_32;
    v44 = v43 + (v43 == 0);
    v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v44 << 4);
    if (*(uint16_u *)(v45 + 8) != (uint16_t)(v44 >> 16)) {
        return 0;
    }
    v46 = *(ptr_u *)v45;
    if (v46 == NULL) {
        return 0;
    }
    v47 = (struct s_1402feac0_41 *)v46->f0x8_64;
    *(uint32_u *)&local_4f8[132] = v38;
    v48 = (struct s_1402feac0_42 *)v47->f0x20_64;
    if (v48 == NULL) {
        return 0;
    }
    if ((uint16_t)v42 != 0xfffe && v48->f0x10_8 == 6) {
        *(uint16_u *)&local_4f8[112] = v42;
        v49 = (uint16_t)sub_1403dc2f0(v46, (uint16_t)v42);
        if (v49 == 0xffff || v49 >= v48->f0x9a_16) {
            return 0;
        }
        v48 = *(ptr_u *)(v48->f0x70_64 + ((uint64_t)v49 << 3));
        if (v48 == NULL) {
            return 0;
        }
        v42 = *(uint16_u *)&local_4f8[112];
    }
    if ((v48->f0x11_8 & 0x20) != 0) {
        return 0;
    }
    *(uint16_u *)&local_4f8[112] = v42;
    v50 = (struct s_1402feac0_43 *)v41->f0x8_64;
    v51 = *(uint128_u *)((void *)v41 + 248);
    v52 = 1 - *(uint32_u *)&local_4f8[132];
    *(uint64_u *)&local_4f8[152] = 0;
    v53 = (struct s_1402feac0_44 *)v50->f0x20_64;
    *(uint64_u *)&local_3a8[136] = 0;
    *(uint8_t *)&local_3a8[149] = 0;
    *(v256_u *)&local_3a8[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3a8[128] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    *(uint32_u *)&local_4f8[104] = v52;
    *(uint128_u *)&local_4f8[72] = 0;
    *(uint128_u *)&local_4f8[32] = v51;
    sub_145080170(local_3a8, v41, v53, 0, *(uint64_u *)&local_4f8[32], *(uint64_u *)&local_4f8[40], local_128, local_128, &local_228, *(uint64_u *)&local_4f8[72], __unset(stack_58), 0);
    v54 = *(ptr_u *)(local_4f8 + ((uint64_t)v52 << 3) + 136);
    *(ptr_u *)&local_4f8[160] = v54;
    if (v39 == 0) {
        v55 = (void *)v54->f0x20_64;
        local_2b8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_2a8 = v18;
        v56 = sub_14074c970(v55, &local_2a8, &local_2b8);
        v57 = v10->f0x1c_32;
        if ((uint8_t)v56 == 0) {
            v58 = v57 & 0x80ffffff;
        } else {
            v59 = v57 >> 24;
            v58 = (v57 & 0xffffff) | (((v59 & 0xffffff80) | ((v59 + 1) & 0x7f)) << 24);
        }
        v10->f0x1c_32 = v58;
        *(uint64_u *)&local_4f8[152] = v58 >> 16;
        v60 = (uint8_t)v13 | ((v58 & 0x78000000) == 0);
        if (v60 != 0) {
            v61 = *(uint128_t *)v10;
            v62 = v10->f0xc_32;
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = *(uint128_t *)((void *)v10 + 16);
            v65 = v_fadd32x4(v61, v61);
            v66 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
            v67 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
            v68 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
            v69 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
            v70 = v_fmuladd32x4(v67, v65, v_fmul32x4(v68, v63));
            v71 = v_fmuladd32x4(v_fneg32x4(v63), v69, v_fmul32x4(v66, v65));
            v72 = v_fmuladd32x4(v_fneg32x4(v69), v67, v_fneg32x4(v_fmuladd32x4(v66, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a4 = v_shuffle32x4(v71, v_shuffle32x4(v72, v70, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a4 + 16) = v_shuffle32x4(v70, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a4 + 32) = v_shuffle32x4(v72, v_shuffle32x4(v70, v71, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a4 + 48) = v64;
            v73 = 0;
            goto L_b88;
        }
        sub_1451c3650(a1);
        v13 = (v13 & 0xffffffffffffff00) | v60;
    }
    sub_140104090(local_448, v54, 0);
    sub_1414493b0(*(uint16_u *)&local_4f8[112], v41, local_168);
    v74 = *(uint128_t *)local_448;
    v75 = *(uint128_t *)local_168;
    v76 = *(uint128_t *)&local_168[16];
    v77 = *(uint128_t *)&local_168[32];
    v78 = *(uint128_t *)&local_448[16];
    v79 = *(uint128_t *)&local_448[32];
    v80 = v_fsub32x4(*(uint128_t *)&local_448[48], *(uint128_u *)&local_168[48]);
    v54 = *(ptr_u *)&local_4f8[160];
    v81 = v_shuffle32x4(v_fmul32x4(v75, v74), 0, 0, 1, 2, 7);
    v82 = v_shuffle32x4(v_fmul32x4(v76, v74), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v_fmul32x4(v77, v74), 0, 0, 1, 2, 7);
    v84 = v_shuffle32x4(v_fmul32x4(v75, v78), 0, 0, 1, 2, 7);
    v85 = v_shuffle32x4(v_fmul32x4(v76, v78), 0, 0, 1, 2, 7);
    v86 = v_shuffle32x4(v_fmul32x4(v77, v78), 0, 0, 1, 2, 7);
    v87 = v_shuffle32x4(v_fmul32x4(v75, v79), 0, 0, 1, 2, 7);
    v88 = v_shuffle32x4(v_fmul32x4(v76, v79), 0, 0, 1, 2, 7);
    v89 = v_shuffle32x4(v_fmul32x4(v77, v79), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v81, v82, 0, 2, 4, 6), v_shuffle32x4(v81, v82, 1, 3, 5, 7));
    v92 = v_shuffle32x4(v_fmul32x4(v75, v80), 0, 0, 1, 2, 7);
    v93 = v_shuffle32x4(v_fmul32x4(v76, v80), 0, 0, 1, 2, 7);
    v94 = v_shuffle32x4(v_fmul32x4(v80, v77), 0, 0, 1, 2, 7);
    *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v91, v90, 0, 2, 4, 6), v_shuffle32x4(v91, v90, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v84, v85, 0, 2, 4, 6), v_shuffle32x4(v84, v85, 1, 3, 5, 7));
    v97 = v_fadd32x4(v_shuffle32x4(v87, v88, 0, 2, 4, 6), v_shuffle32x4(v87, v88, 1, 3, 5, 7));
    *(uint128_t *)(a4 + 16) = v_fadd32x4(v_shuffle32x4(v96, v95, 0, 2, 4, 6), v_shuffle32x4(v96, v95, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v89, v88, 0, 2, 4, 6), v_shuffle32x4(v89, v88, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v92, v93, 0, 2, 4, 6), v_shuffle32x4(v92, v93, 1, 3, 5, 7));
    *(uint128_t *)(a4 + 32) = v_fadd32x4(v_shuffle32x4(v97, v98, 0, 2, 4, 6), v_shuffle32x4(v97, v98, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v94, v93, 0, 2, 4, 6), v_shuffle32x4(v94, v93, 1, 3, 5, 7));
    *(uint128_t *)(a4 + 48) = v_fadd32x4(v_shuffle32x4(v99, v100, 0, 2, 4, 6), v_shuffle32x4(v99, v100, 1, 3, 5, 7));
    v73 = (v13 & 0xffffffffffffff00) | 1;
    v10 = NULL;
L_b88:
    v101 = (void *)a5;
    v102 = *(ptr_u *)(v41->f0x8_64 + 32);
    if (v102 == NULL) {
        v103 = *(uint16_u *)&local_4f8[112];
        v104 = 0x3f800000;
        v105 = 0x3f80000000000000;
        v106 = u128(0x3f800000, 0x0);
        v107 = 0;
    } else {
        v108 = *(uint16_u *)&local_4f8[112];
        if (v108 == 0xfffe) {
            v103 = v108;
            v104 = 0x3f800000;
            v105 = 0x3f80000000000000;
            v106 = u128(0x3f800000, 0x0);
            v107 = 0;
        } else if (v102->f0x10_8 != 6) {
            v103 = v108;
            v104 = 0x3f800000;
            v105 = 0x3f80000000000000;
            v106 = u128(0x3f800000, 0x0);
            v107 = 0;
        } else {
            v109 = (uint16_t)sub_1403dc2f0(v41, v108);
            if (v109 == 0xffff) {
                v104 = 0x3f800000;
                v105 = 0x3f80000000000000;
                v106 = u128(0x3f800000, 0x0);
                v107 = 0;
                v101 = (void *)a5;
                v103 = *(uint16_u *)&local_4f8[112];
            } else {
                v103 = *(uint16_u *)&local_4f8[112];
                v101 = (void *)a5;
                if (v109 >= v102->f0x9a_16) {
                    v104 = 0x3f800000;
                    v105 = 0x3f80000000000000;
                    v106 = u128(0x3f800000, 0x0);
                    v107 = 0;
                } else {
                    v110 = v102->f0x78_64 + ((uint32_t)v109 << 6);
                    v104 = *(uint128_t *)v110;
                    v105 = *(uint128_t *)(v110 + 16);
                    v106 = *(uint128_t *)(v110 + 32);
                    v107 = *(uint128_t *)(v110 + 48);
                }
            }
        }
    }
    v111 = *(uint128_t *)((void *)v41 + 128);
    v112 = *(uint128_t *)((void *)v41 + 80);
    v113 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v114 = v_fmuladd32x4(v_shuffle64x2(v113, v113, 1, 3), 0x4200000042000000, v111);
    v115 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v116 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v115), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v115, v115);
    v117 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v120 = rsqrtps(v119);
    v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
    v122 = rcpps(v121);
    v123 = v_select32x4(v_fcmp_oeq32x4(v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122));
    v124 = v_fmul32x4(v104, v123);
    v125 = v_fmul32x4(v105, v123);
    v126 = v_fmul32x4(v106, v123);
    v127 = v_fround_rtz32x4(v_fmul32x4(v114, v116));
    v128 = v_truncsats32to16x4(v_ftosi_rtz32x4(v127));
    v129 = ((uint128_t)v128 << 64) | v128;
    v130 = v_shuffle32x4(0, *(uint128_u *)((void *)v41 + 96), 4, 5, 6, 3);
    v131 = (uint32_t)v124;
    v132 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), v114), 4, 5, 2, 3), v129, 0, 1, 2, 4);
    v133 = (uint32_t)v125;
    v134 = (uint32_t)v126;
    v135 = (uint32_t)v107;
    v136 = v_shuffle32x4(0, *(uint128_u *)((void *)v41 + 112), 4, 5, 6, 3);
    v137 = v54->f0x70_32;
    v138 = v_fmuladd32x4(v136, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmuladd32x4(v112, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v132)));
    v139 = v_fmuladd32x4(v136, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmul32x4(v112, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
    v140 = v54->f0x78_32;
    v141 = v_fmuladd32x4(v136, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v112, v_shuffle32x4(v133, v133, 0, 0, 0, 0))));
    v142 = v_fmuladd32x4(v136, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v112)));
    v143 = v54->f0x74_32;
    v144 = v_shuffle32x4(v138, v129, 0, 1, 2, 4);
    v145 = v54->f0x50_32;
    v146 = v_fround_rtz32x4(v_fmul32x4(v144, v116));
    v147 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v146));
    v148 = v54->f0x54_32;
    v149 = v54->f0x64_32;
    v150 = v_shuffle32x4(v_shuffle32x4(v138, v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), v144), 4, 5, 2, 3), v_add16x8(v132, v_shuffle32x4(v147, v147, 0, 0, 0, 0)), 0, 1, 2, 7);
    v151 = *(uint128_t *)((void *)v54 + 128);
    v152 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v151, v151, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v153 = v54->f0x58_32;
    v154 = v54->f0x60_32;
    *(uint128_t *)&local_4f8[112] = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
    v155 = v54->f0x68_32;
    *(uint128_t *)&local_3e8[16] = v150;
    v156 = v_shuffle32x4(v_fadd32x4(v150, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v152, v152, 1, 3), v_fneg32x4(v151))), *(uint128_u *)&local_3e8[16], 0, 1, 2, 7);
    v157 = v_fround_rtz32x4(v_fmul32x4(v156, v116));
    v158 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v157));
    v159 = v_shuffle32x4(v_shuffle32x4(v156, v_fmuladd32x4(v_fneg32x4(v157), u128(0x4200000042000000, 0x4200000042000000), v156), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v156), 0, 1, 2, 7);
    v160 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v159, v159, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v161 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v160, v160, 1, 3), v_fneg32x4(v159));
    v162 = v_shuffle32x4(v139, v142, 0, 4, 1, 5);
    v163 = v_shuffle32x4(v141, 0, 0, 4, 1, 5);
    v164 = v_shuffle32x4(v162, v163, 0, 4, 1, 5);
    v165 = v_shuffle32x4(v162, v163, 2, 6, 3, 7);
    v166 = v_shuffle32x4(v_shuffle32x4(v139, v142, 2, 6, 3, 7), v_shuffle32x4(v141, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v167 = v_shuffle32x4(v_fmul32x4(v139, v161), 0, 0, 1, 2, 7);
    v168 = v_shuffle32x4(v_fmul32x4(v141, v161), 0, 0, 1, 2, 7);
    v169 = v_shuffle32x4(v_fmul32x4(v142, v161), 0, 0, 1, 2, 7);
    v170 = v_fadd32x4(v_shuffle32x4(v169, v168, 0, 2, 4, 6), v_shuffle32x4(v169, v168, 1, 3, 5, 7));
    v171 = v_fadd32x4(v_shuffle32x4(v167, v168, 0, 2, 4, 6), v_shuffle32x4(v167, v168, 1, 3, 5, 7));
    *(uint128_t *)v101 = v_fmuladd32x4(v166, *(uint128_u *)&local_4f8[112], v_fmuladd32x4(v165, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmul32x4(v164, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
    *(uint128_t *)(v101 + 16) = v_fmuladd32x4(v166, v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_fmuladd32x4(v165, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v164, v_shuffle32x4(v154, v154, 0, 0, 0, 0))));
    *(uint128_t *)(v101 + 32) = v_fmuladd32x4(v166, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v165, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmul32x4(v164, v_shuffle32x4(v137, v137, 0, 0, 0, 0))));
    *(uint128_t *)(v101 + 48) = v_fadd32x4(v_shuffle32x4(v171, v170, 0, 2, 4, 6), v_shuffle32x4(v171, v170, 1, 3, 5, 7));
    v172 = *(ptr_u *)(v41->f0x8_64 + 32);
    if (v172 != NULL && (uint16_t)v103 != 0xfffe) {
        if (v172->f0x10_8 == 6) {
            v173 = (uint16_t)sub_1403dc2f0(v41, v103);
            if (v173 == 0xffff || v173 >= v172->f0x9a_16) {
                *(uint64_u *)local_448 = 0x3f800000;
                *(uint64_u *)&local_448[8] = 0;
                *(uint64_u *)&local_448[16] = 0x3f80000000000000;
                *(uint64_u *)&local_448[24] = 0;
                *(uint64_u *)&local_448[32] = 0;
                *(uint64_u *)&local_448[40] = 0x3f800000;
                *(uint128_t *)&local_448[48] = 0;
            } else {
                v174 = v172->f0x78_64 + ((uint32_t)v173 << 6);
                v175 = *(v256_u *)v174;
                *(v256_u *)&local_448[32] = *(v256_u *)(v174 + 32);
                *(v256_u *)local_448 = v175;
            }
            v101 = (void *)a5;
            goto L_b105;
        }
    }
    *(uint64_u *)local_448 = 0x3f800000;
    *(uint64_u *)&local_448[8] = 0;
    *(uint64_u *)&local_448[16] = 0x3f80000000000000;
    *(uint64_u *)&local_448[24] = 0;
    *(uint64_u *)&local_448[32] = 0;
    *(uint64_u *)&local_448[40] = 0x3f800000;
    *(uint128_t *)&local_448[48] = 0;
L_b105:
    v176 = *(ptr_u *)&local_448[64];
    *(uint32_u *)&local_4f8[112] = v73;
    if ((uint8_t)v73 != 0) {
        v177 = 0;
    } else {
        v177 = *(uint128_t *)((void *)v10 + 32);
    }
    v178 = *(uint128_u *)&local_4f8[136];
    v179 = *(uint32_u *)&local_4f8[104];
    *(uint128_t *)local_3e8 = v177;
    local_238 = v178;
    if ((uint8_t)sub_1444304a0(local_3a8, v176, local_448, v101, a4, &local_238, v179, local_3e8, local_3fc, local_168) == 0) {
        v180 = *(uint32_u *)&local_4f8[104];
        local_3f8 = *(uint128_u *)&local_4f8[136];
        if ((uint8_t)sub_1444304a0(local_3a8, v176, local_448, 0, v101, &local_3f8, v180, local_3e8, local_3fc, local_168) != 0) {
            return 1;
        }
        if (*(uint8_t *)&local_4f8[112] == 0) goto L_1402fffd8;
    } else {
        v181 = *(uint8_t *)&local_4f8[112];
        *(uint32_u *)*(uint64_u *)&local_4f8[168] = 0;
        if (v181 == 0) {
            v182 = *(uint128_t *)local_3e8;
            v183 = (void *)a5;
            v184 = (void *)v10 + 32;
            v185 = *(uint64_u *)&local_4f8[152];
            *(uint128_t *)v184 = v_shuffle32x4(v182, *(uint128_u *)v184, 0, 1, 2, 7);
            if (v185 < 3) {
                return 1;
            }
            v186 = *(uint128_t *)(a4 + 48);
            v187 = v_fsub32x4(*(uint128_t *)(v183 + 48), v186);
            v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
            v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            v191 = rsqrtps(v190);
            v192 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v190) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191), v190);
            if (v_fcmp_olt32x4(v192, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) != 0) {
                return 1;
            }
            if ((v185 & 1) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v182, 0)) & 7) == 0) {
                v193 = rcpps(v192);
                v194 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v192, v193, u128(0xbf800000bf800000, 0xbf800000bf800000))), v193, v193), v187);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4512) == 0) {
                    v195 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v195->f0x11a0_8 = 1;
                    *(uint64_u *)((void *)v195 + 4496) = 0x7e50015b00000001;
                    *(uint64_u *)((void *)v195 + 4504) = 0x2291212a09c5f917;
                }
                v196 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4496;
                v197 = *(uint128_t *)v196;
                v198 = v_lshr32x4(v197, 11) ^ v197;
                v199 = (v_shl32x4(v198, 13) ^ v198) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v200 = v194 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v201 = v_lshr32x4(v199, 20) ^ v199;
                *(uint128_t *)v196 = v201;
                v202 = (uint128_t)as_u32(as_f32((uint32_t)v_lshr32x4(v201, 8) | 0x3f800000) + -1.0f);
                v203 = v_fmuladd32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v204 = v_fmul32x4(v203, v203);
                v205 = v_fmul32x4(v204, v203);
                v206 = v_fmul32x4(v204, v204);
                v207 = (uint32_t)v200;
                v208 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_shuffle32x4(v200, v200, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v194, v194, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v194, v194, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
                v209 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
                v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v212 = rsqrtps(v211);
                v213 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), v208);
                v182 = v_fmuladd32x4(v213, v_fmuladd32x4(v_fmul32x4(v206, v205), u128(0xb92951deb92951de, 0xb92951deb92951de), v_fmuladd32x4(v_fmul32x4(v205, v204), u128(0x3c0658ee3c0658ee, 0x3c0658ee3c0658ee), v_fmuladd32x4(v205, u128(0xbe2a84b5be2a84b5, 0xbe2a84b5be2a84b5), v203))), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v205, v205)), u128(0xba72600cba72600c, 0xba72600cba72600c), v_fneg32x4(v_fmuladd32x4(v206, u128(0x3d1eda813d1eda81, 0x3d1eda813d1eda81), v_fmuladd32x4(v204, u128(0xbefd9e41befd9e41, 0xbefd9e41befd9e41), u128(0x3f8000003f800000, 0x3f8000003f800000))))), v_fmuladd32x4(v_shuffle32x4(v194, v194, 2, 0, 5, 7), v_shuffle32x4(v213, v213, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v213, v213, 2, 0, 5, 7), v_shuffle32x4(v194, v194, 1, 2, 4, 7))))));
            }
            v214 = *(uint32_u *)&local_4f8[104];
            *(uint128_t *)local_1a8 = *(uint128_t *)a4;
            *(uint128_t *)&local_1a8[16] = *(uint128_t *)(a4 + 16);
            *(uint128_t *)&local_1a8[32] = *(uint128_t *)(a4 + 32);
            *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_fmuladd32x4(v182, v192, v187), u128(0x3f0000003f000000, 0x3f0000003f000000), v186);
            local_248 = *(uint128_u *)&local_4f8[136];
            if ((uint8_t)sub_1444304a0(local_3a8, v176, local_448, v183, local_1a8, &local_248, v214, local_3e8, local_3fc, local_168) != 0) {
                return 1;
            }
            v215 = *(uint32_u *)&local_4f8[104];
            local_258 = *(uint128_u *)&local_4f8[136];
            if ((uint8_t)sub_1444304a0(local_3a8, v176, local_448, local_1a8, a4, &local_258, v215, local_3e8, local_3fc, local_168) != 0) {
                return 1;
            }
            v216 = *(uint32_u *)&local_4f8[104];
            *(uint32_u *)*(uint64_u *)&local_4f8[168] = 0x3f800000;
            local_3f8 = *(uint128_u *)&local_4f8[136];
            if ((uint8_t)sub_1444304a0(local_3a8, v176, local_448, 0, a5, &local_3f8, v216, local_3e8, local_3fc, local_168) == 0) goto L_1402fffd8;
            return 1;
        }
        v217 = *(v256_u *)a4;
        v218 = (void *)a5;
        v219 = *(uint32_u *)&local_4f8[104];
        *(v256_u *)(v218 + 32) = *(v256_u *)(a4 + 32);
        *(v256_u *)v218 = v217;
        local_3f8 = *(uint128_u *)&local_4f8[136];
        if ((uint8_t)sub_1444304a0(local_3a8, v176, local_448, 0, v218, &local_3f8, v219, local_3e8, local_3fc, local_168) != 0) {
            return 1;
        }
    }
    v220 = *(ptr_u *)&local_4f8[160];
    v221 = (*(uint8_t *)(v220 + 24) >> 4) & 1;
    v222 = (*(uint8_t *)(v220 + 25) >> 5) & 2;
    v223 = (struct s_1402feac0_46 *)sub_1402b3960(*(uint64_u *)&g_14a95dee0 + 368, v221 > v222 ? (uint32_t)v221 : (uint32_t)v222);
    if (v223 == NULL) {
        v224 = 0xffff;
    } else {
        v225 = (struct s_1402feac0_47 *)a5;
        v226 = *(uint128_t *)local_3e8;
        v227 = *(uint128_t *)v225;
        v228 = *(uint128_t *)((void *)v225 + 16);
        v229 = *(uint128_t *)((void *)v225 + 32);
        v230 = *(uint128_t *)((void *)v225 + 48);
        v231 = v_shuffle32x4(v229, v_shuffle32x4(v227, v228, 0, 5, 2, 3), 4, 5, 2, 3);
        v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 2, 0, 5, 6), v_shuffle32x4(v231, v231, 1, 2, 4, 5));
        v233 = v_fadd32x4(v232, v_shuffle32x4(v231, v231, 0, 1, 6, 4));
        v234 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v231, v232), v233, 0, 1, 2, 7));
        v235 = rsqrtps(v234);
        v236 = v_shuffle32x4(v_shuffle32x4(v228, v229, 4, 5, 2, 3), v227, 2, 0, 5, 4);
        v237 = v_shuffle32x4(v_shuffle32x4(v227, v228, 4, 5, 2, 3), v229, 0, 5, 2, 3);
        v238 = v_shuffle32x4(v237, v237, 1, 2, 4, 4);
        v239 = v_fadd32x4(v236, v238);
        v240 = v_fsub32x4(v236, v238);
        v241 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v235, v235), v234), u128(0x3f0000003f000000, 0x3f0000003f000000)), v235, v235), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v242 = v225->f0x28_32;
        v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
        v244 = v_shuffle32x4(v239, v240, 4, 1, 2, 3);
        v245 = v_shuffle32x4(v239, v240, 0, 5, 2, 3);
        v246 = (uint32_t)v241;
        v247 = v225->f0x0_32;
        v248 = v_shuffle32x4(v247, v247, 0, 0, 0, 0);
        v249 = v225->f0x14_32;
        v250 = v_shuffle32x4(v249, v249, 0, 0, 0, 0);
        v251 = *(uint16_u *)&local_4f8[108] | ((uint32_t)(*(uint32_u *)&local_4f8[132] == 1) << 31);
        v252 = (uint32_t)v_fcmp_olt32x4(0, v233);
        *(uint128_t *)v223 = v_select32x4(v_shuffle32x4(v252, v252, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v241, v241, 3, 3, 7, 7), v_shuffle32x4(v240, v234, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v250, v243) & v_fcmp_olt32x4(v248, v243), v_fmul32x4(v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v239, v240, 1, 0, 6, 6), v234, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v248, v250), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v245, v245, 1, 2), v234, 0, 5, 2, 3), v_shuffle32x4(v241, v241, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v244, v244, 0, 2, 5, 4), v234, 4, 1, 2, 3)))));
        *(uint128_t *)((void *)v223 + 16) = v230;
        v223->f0x1c_32 = v251;
        v253 = (void *)v223 + 32;
        *(uint128_t *)v253 = v_shuffle32x4(v226, *(uint128_u *)v253, 0, 1, 2, 7);
        v223->f0x2c_32 = 0;
        v254 = (struct s_1402feac0_48 *)sub_1401bd7d0();
        v224 = ((uint32_t)(uint64_t)v223 - v254->f0x8_32) / v254->f0x14_32;
    }
    a1->f0x5c_16 = v224;
    return 2;
L_1402fffd8:
    v255 = (struct s_1402feac0_50 *)a5;
    v256 = *(uint128_t *)v255;
    v257 = *(uint128_t *)((void *)v255 + 16);
    v258 = *(uint128_t *)((void *)v255 + 32);
    v259 = *(uint128_t *)((void *)v255 + 48);
    v260 = v_shuffle32x4(v258, v_shuffle32x4(v256, v257, 0, 5, 2, 3), 4, 5, 2, 3);
    v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 2, 0, 5, 6), v_shuffle32x4(v260, v260, 1, 2, 4, 5));
    v262 = v_fadd32x4(v261, v_shuffle32x4(v260, v260, 0, 1, 6, 4));
    v263 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v260, v261), v262, 0, 1, 2, 7));
    v264 = rsqrtps(v263);
    v265 = v_shuffle32x4(v_shuffle32x4(v257, v258, 4, 5, 2, 3), v256, 2, 0, 5, 4);
    v266 = v_shuffle32x4(v_shuffle32x4(v256, v257, 4, 5, 2, 3), v258, 0, 5, 2, 3);
    v267 = v_shuffle32x4(v266, v266, 1, 2, 4, 4);
    v268 = v_fadd32x4(v265, v267);
    v269 = v_fsub32x4(v265, v267);
    v270 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v264, v264), v263), u128(0x3f0000003f000000, 0x3f0000003f000000)), v264, v264));
    v271 = v255->f0x28_32;
    v272 = v_shuffle32x4(v271, v271, 0, 0, 0, 0);
    v273 = v_shuffle32x4(v268, v269, 4, 1, 2, 3);
    v274 = v_shuffle32x4(v268, v269, 0, 5, 2, 3);
    v275 = (uint32_t)v270;
    v276 = v255->f0x0_32;
    v277 = v_shuffle32x4(v276, v276, 0, 0, 0, 0);
    v278 = v255->f0x14_32;
    v279 = v_shuffle32x4(v278, v278, 0, 0, 0, 0);
    v280 = (uint32_t)v_fcmp_olt32x4(0, v262);
    *(uint128_t *)v10 = v_select32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v270, v270, 3, 3, 7, 7), v_shuffle32x4(v269, v263, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v277, v272) & v_fcmp_olt32x4(v279, v272), v_fmul32x4(v_shuffle32x4(v270, v270, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v268, v269, 1, 0, 6, 6), v263, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v277, v279), v_fmul32x4(v_shuffle32x4(v270, v270, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v274, v274, 1, 2), v263, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v275, v275, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v273, v273, 0, 2, 5, 4), v263, 4, 1, 2, 3)))));
    v281 = v10->f0x1c_32 & 0x8000ffff;
    *(uint128_t *)((void *)v10 + 16) = v259;
    v10->f0x1c_32 = v281;
    return 2;
}
