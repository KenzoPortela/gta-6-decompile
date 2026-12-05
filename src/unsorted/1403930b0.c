#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403930b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004330.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/140126b20.h"
#include "unsorted/1401346f0.h"
#include "unsorted/140333c90.h"
#include "unsorted/14043b750.h"
#include "unsorted/1407ca1b0.h"
#include "unsorted/140c30100.h"
#include "unsorted/140d29130.h"
#include "unsorted/142139030.h"
#include "unsorted/142139c90.h"
#include "unsorted/1435e9650.h"
#include "unsorted/144a60200.h"
#include "unsorted/144e63090.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144fd3af0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/145044160.h"
#include "unsorted/145148d40.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451cf970.h"
#include "unsorted/145229b60.h"
#include "unsorted/1452b43a0.h"
#include "unsorted/14530ab20.h"
#include "unsorted/1455a3940.h"
#include "unsorted/1455a3a00.h"
#include "unsorted/1455d55f0.h"
#include "unsorted/1455d56e0.h"
#include "unsorted/1455d5700.h"
#include "unsorted/1455d5780.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457d1ec0.h"

int8_t sub_1403930b0(struct s_1403930b0_0 *a1, struct s_1403930b0_1 *a2)
{
    uint128_t xmm11;
    uint128_t v1, v2, v8, v9, v10, v22, v26, v41, v43, v44, v46, v61, v63, v68, v69, v72, v74, v75, v76,
        v77, v78, v79, v80, v91, v166, v167, v171, v211, v212, v220, v228, v229;
    float v3, v4, v5, v6, v36, v42, v47, v60, v70, v71, v73, v81, v82, v84, v85, v86, v87, v88, v89, v90,
        v92, v93, v94, v95, v96, v136, v137, v138, v155, v156, v157, v158, v159, v160, v161, v162, v165,
        v168, v170, v217, v219, v221, v222, v223;
    uint32_t v7, v11, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29, v30, v31, v34, v38, v48, v49,
        v52, v53, v67, v100, v101, v107, v112, v114, v115, v116, v118, v122, v129, v133, v142, v144, v145,
        v147, v151, v154, v178, v179, v180, v188, v190, v194, v197, v201, v205, v206, v214, v215, v232;
    uint64_t v12, v13, v14, v32, v33, v35, v40, v50, v56, v59, v98, v103, v119, v128, v130, v139, v140,
        v141, v146, v148, v152, v186, v191, v198, v226, v227, v231;
    struct s_1403930b0_34 *v15, *v37, *v45;
    struct s_1403930b0_35 *v21, *v66;
    void *v25, *v54, *v58, *v62, *v99, *v102, *v113, *v124, *v127, *v135, *v150, *v169, *v173, *v174,
        *v182, *v203, *v208, *v225;
    struct s_1451af8f0_0 *v39;
    struct s_1403930b0_33 *v51;
    struct s_1451af8f0_0 *v55;
    struct s_1451af8f0_0 *v57;
    uint8_t v64, v65, v108, v134, v149, v153, v202;
    bool v83, v123, v163, v218;
    int32_t v97, v117, v125, v126, v164, v172, v187, v193, v195, v196, v204, v209, v230;
    struct s_1403930b0_37 *v104;
    struct s_1403930b0_36 *v105;
    uint16_t v106, v111, v121, v132, v200;
    struct s_1403930b0_1 *v109;
    struct s_1403930b0_38 *v110;
    struct s_1403930b0_41 *v120;
    struct s_1403930b0_42 *v131;
    struct s_1403930b0_43 *v143;
    int16_t v175, v185, v192;
    struct s_1403930b0_44 *v176;
    struct s_1403930b0_45 *v177;
    struct s_1403930b0_46 *v181;
    struct s_1403930b0_47 *v183;
    struct s_1403930b0_48 *v184;
    struct s_1403930b0_49 *v189;
    struct s_1403930b0_50 *v199;
    struct s_1403930b0_51 *v207;
    struct s_1403930b0_52 *v210;
    struct s_1403930b0_53 *v213;
    struct s_1403930b0_54 *v216;
    struct s_1403930b0_55 *v224;
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if ((int32_t)a1->f0x940_32 < 1) {
        sub_1457d1ec0(&g_146ddf668, 1, 4117, 0x258b1d2b);
        sub_1457d1ec0(&g_146ddf668, 5, 4119, 0x258b1d2b);
    } else {
        v1 = *(uint128_t *)a1->f0xc28_64;
        v2 = sub_1455d5780(a1);
        v3 = a1->f0xc84_f32;
        if (v3 >= 0.0f) {
            v4 = v3 - as_f32((uint32_t)v2);
            v5 = *(float_u *)&g_14abbef4c * 10.0f;
            if (v5 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
                v6 = as_f32((uint32_t)v2);
            } else {
                v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < as_f32((uint32_t)v2)), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))) + v3;
            }
        } else {
            v6 = as_f32((uint32_t)v2);
        }
        v7 = a1->f0xc5c_32;
        if ((~v7 & 0x7fff) != 0) {
            v8 = a1->f0xc88_32;
            v9 = *(uint128_t *)a1->f0xc30_64;
            v10 = v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v1, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)a1->f0xc74_32, -1, -1, 4, -1)));
            if ((a1->f0xca0_32 >> 8) & 1) {
                sub_1452b6580(local_1c8, a1);
                v11 = *(uint32_u *)&g_14a15dec0;
                if (v11 == 0) {
                    v12 = v11;
                    v13 = (uint64_t)local_1c8;
                    v14 = 0;
                    v15 = NULL;
                    goto L_b21;
                }
                v16 = *(uint32_u *)local_1c8;
                if ((~v16 & 0x7fff) == 0) {
                    v12 = v11;
                    v13 = v16;
                    v14 = 0;
                    v15 = NULL;
                    goto L_b21;
                }
                v17 = v11 - 1;
                v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = (v19 >> 16) ^ v19;
                v21 = *(ptr_u *)&g_14a15dec8;
                v22 = (uint8_t)v20 & 0x7f;
                v23 = v20 >> 7;
                for (;;) {
                    v24 = v23 & v17;
                    v25 = (void *)v21 + (uint64_t)v24 * 592;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        for (;;) {
                            v29 = ctz32(v28);
                            v30 = *(uint32_u *)(v25 + 16 + (uint64_t)v29 * 36);
                            if (v30 == v16 && (v30 & 0x7fff) != 0x7fff) {
                                v31 = (v24 << 4) | v29;
                                if (v31 == -1) {
                                    v12 = v17;
                                    v13 = v16;
                                    v14 = 0;
                                    v15 = NULL;
                                    goto L_b21;
                                }
                                v32 = v29 & 0xf;
                                v33 = (uint64_t)v21 + (uint64_t)(v31 >> 4) * 592 + v32 * 36;
                                v34 = *(uint32_u *)(v33 + 24);
                                if (v34 == 0) {
                                    v12 = v32 * 9;
                                    v13 = v16;
                                    v14 = 0;
                                    v15 = NULL;
                                    goto L_b21;
                                }
                                *(ptr_u *)&local_1c8[16] = a2;
                                *(uint64_u *)&local_1c8[24] = v33 + 20;
                                v35 = 0;
                                v36 = 3.4028235e38f;
                                v37 = NULL;
                                v14 = 0;
                                do {
                                    v38 = *(uint32_u *)(*(uint64_u *)&local_1c8[24] + v35 + 8);
                                    v39 = (struct s_1451af8f0_0 *)sub_1452b6800(v38);
                                    v40 = sub_1452b6870(v38);
                                    if (v39 == NULL) {
                                        if (v40 == 0) {
                                            v41 = 0;
                                            v13 = __clobbered_rcx;
                                            v12 = v40;
                                        } else {
                                            if (*(uint32_u *)(v40 + 3224) == 0) {
                                                v39 = (struct s_1451af8f0_0 *)sub_1452b6800(*(uint32_u *)(v40 + 3160));
                                                if (v39 != NULL) goto L_b63;
                                            }
                                            v42 = *(float_u *)(v40 + 3208);
                                            if (*(uint64_u *)(v40 + 3104) == 0) {
                                                v43 = (uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000);
                                            } else {
                                                v43 = (uint128_t)as_u32(f32_fma(-2.0f, *(float_u *)(v40 + 3092), v42));
                                            }
                                            v12 = *(uint64_u *)(v40 + 3112);
                                            v13 = *(uint64_u *)(v40 + 3120);
                                            v44 = (uint32_t)v43;
                                            v41 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v13, v_fadd32x4(v_shuffle32x4(v43, (uint128_t)*(uint32_u *)(v40 + 3188), -1, -1, 4, -1), *(uint128_u *)v12));
                                        }
                                        v45 = NULL;
                                        goto L_b74;
                                    }
                                L_b63:
                                    v45 = (struct s_1403930b0_34 *)sub_1451af7e0(v39);
                                    ((void (*)(FD_ANYARGS))sub_1451af830)(local_1c8, v45,   &v12);
                                    v41 = *(uint128_t *)local_1c8;
                                    v13 = __clobbered_rcx;
                                L_b74:
                                    v46 = v_fmul32x4(v9, v_fsub32x4(v41, v10));
                                    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                                    if (v36 > v47) {
                                        v36 = v47;
                                        v37 = v45;
                                        v14 = v40;
                                        xmm11 = v41;
                                    }
                                    v35 = v35 + 4;
                                } while ((uint64_t)v34 << 2 != v35);
                                if (v37 != NULL) {
                                    a2 = *(ptr_u *)&local_1c8[16];
                                    goto L_b20;
                                }
                                a2 = *(ptr_u *)&local_1c8[16];
                                v15 = NULL;
                                goto L_b21;
                            }
                            v48 = (v28 - 1) & v28;
                            if (v48 == 0) break;
                            v28 = v48;
                        }
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        v12 = v17;
                        v14 = 0;
                        v13 = v16;
                        break;
                    }
                    v23 = v24 + 1;
                }
                v15 = NULL;
                goto L_b21;
            }
            v49 = a1->f0xc60_32;
            v50 = (uint64_t)v49 & 0x1ffff;
            if (v50 != 0x1ffff) {
                v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
                if (v51 != NULL) {
                    v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                    if (((v52 >> 17) & 0x3ff) == v49 >> 22 && (v53 = v51->f0x30_32, (v52 & v53) == v53)) {
                        v54 = (void *)v51->f0x0_64;
                        if (v54 != NULL) {
                            v37 = v54 + (uint32_t)v50 * v51->f0x8_32;
                            sub_1451af830(local_1c8, v37);
                            xmm11 = *(uint128_t *)local_1c8;
                            v14 = sub_1452b6870(a1->f0xc5c_32);
                            goto L_b20;
                        }
                    }
                }
            }
            v55 = (struct s_1451af8f0_0 *)sub_1452b6800(v7);
            if (v55 == NULL) {
                v14 = sub_1452b6870(v7);
                if (v14 == 0) {
                    v13 = __clobbered_rcx;
                    v56 = 0;
                    v15 = NULL;
                    v12 = v14;
                    v14 = v56;
                    goto L_b21;
                }
                if (*(uint32_u *)(v14 + 3224) == 0) {
                    v57 = (struct s_1451af8f0_0 *)sub_1452b6800(*(uint32_u *)(v14 + 3160));
                    if (v57 != NULL) {
                        v37 = (struct s_1403930b0_34 *)sub_1451af7e0(v57);
                        sub_1451af830(local_1c8, v37);
                        v58 = (void *)g_14abbe7c0;
                        v59 = v37->f0x30_8;
                        xmm11 = *(uint128_t *)local_1c8;
                        goto L_b19;
                    }
                }
                v60 = *(float_u *)(v14 + 3208);
                if (*(uint64_u *)(v14 + 3104) == 0) {
                    v61 = (uint128_t)as_u32(v60) ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v61 = (uint128_t)as_u32(f32_fma(*(float_u *)(v14 + 3092), -2.0f, v60));
                }
                v62 = *(ptr_u *)(v14 + 3120);
                v63 = (uint32_t)v61;
                xmm11 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)v62, v_fadd32x4(v_shuffle32x4(v61, (uint128_t)*(uint32_u *)(v14 + 3188), -1, -1, 4, -1), *(uint128_u *)*(uint64_u *)(v14 + 3112)));
                v64 = 1;
                v65 = 0;
                v15 = NULL;
                goto L_b23;
            }
            v37 = (struct s_1403930b0_34 *)sub_1451af7e0(v55);
            sub_1451af830(local_1c8, v37);
            v58 = (void *)g_14abbe7c0;
            v59 = v37->f0x30_8;
            v14 = 0;
            xmm11 = *(uint128_t *)local_1c8;
        L_b19:
            v66 = *(ptr_u *)(v58 + (v59 << 3));
            v67 = (uint32_t)(((uint64_t)v37 - v66->f0x0_64) / v66->f0x8_32) & 0x1ffff;
            a1->f0xc60_32 = (((uint32_t)v59 & 0x1f) << 17) | v67 | ((*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2)) << 5) & 0xffc00000);
        L_b20:
            v12 = sub_145044930(v37->f0x30_8, v37->f0x9c_32);
            v15 = (uint8_t)v12 == 0 ? v37 : NULL;
            v13 = __clobbered_rcx;
        L_b21:
            if (((uint64_t)v15 | v14) == 0) goto L_b82;
            v9 = *(uint64_u *)a1->f0xc30_64;
            v64 = v14 != 0;
            v65 = v15 != NULL;
        L_b23:
            v68 = v_fsub32x4(xmm11, v10);
            v69 = v_fmul32x4(v68, v68);
            v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
            if (400.0f >= v70) {
                if (4.0f >= v70) {
                    v71 = 0.0f;
                    v6 = f32_min_x86(v71, v6);
                } else {
                    if (64.0f > v70) {
                        v72 = v_fmul32x4(v9, v68);
                        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)))) {
                            v73 = 0.0f;
                            v6 = f32_min_x86(v73, v6);
                            goto L_b82;
                        }
                    }
                    if (v64 == 0) {
                        if (v65 == 0) {
                            v74 = 0;
                        } else {
                            sub_144fe3470(local_1c8, v15, 1);
                            v75 = *(uint128_t *)((void *)v15 + 80);
                            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                            v79 = rsqrtps(v78);
                            v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v_fmul32x4(v75, (uint128_t)*(uint64_u *)local_1c8));
                            v74 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        }
                    } else {
                        v74 = *(uint32_u *)(v14 + 3204);
                    }
                    if ((uint8_t)sub_1455a3940(a1) != 0) {
                        v81 = 4.0f;
                    } else {
                        v81 = 3.75f;
                    }
                    v82 = f32_max_x86(as_f32((uint32_t)v74), 0.0f);
                    v83 = (int8_t)a1->f0xca0_32 > -1;
                    v84 = *(float_u *)(g_146183a60 + ((uint64_t)v83 << 2));
                    if (!v83) {
                        v81 = v81 + 0.5f;
                    }
                    v85 = f32_max_x86(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v82 + -20.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(v74, (uint32_t)-(int32_t)(v82 <= 0.1f), 0, 32) & insert128(0x3d4dd443, as_u32(f32_fma(v82, 0.050251257f, -0.0050251256f)), 0, 32))), v84 - v81, v81), 2.0f);
                    v86 = v85 + 12.0f;
                    if (!(v86 * v86 > v70)) {
                        v87 = 3.4028235e38f;
                        v6 = f32_min_x86(v87, v6);
                    } else {
                        v88 = f32_sqrt(v70);
                        v89 = v85 - v88;
                        if (!(0.1f > v82)) {
                            if (!(v89 > 0.0f)) {
                                if (!(as_f32((uint32_t)v2) > v82)) {
                                    v90 = 3.4028235e38f;
                                    v6 = f32_min_x86(v90, v6);
                                } else {
                                    v91 = (uint128_t)as_u32(v89) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v92 = f32_max_x86(as_f32((uint32_t)v91), v89) * 0.083333336f;
                                    v93 = f32_fma(as_f32((uint32_t)(~insert128(v91, (uint32_t)-(int32_t)(v92 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v92)), 0, 32))), as_f32((uint32_t)v2) - v82, v82);
                                    v6 = f32_min_x86(v93, v6);
                                }
                            } else {
                                v94 = f32_min_x86(1.0f, v88 / v85) * v82;
                                v6 = f32_min_x86(v94, v6);
                            }
                        } else if (v89 >= 0.0f) {
                            v95 = 0.0f;
                            v6 = f32_min_x86(v95, v6);
                        } else {
                            v96 = f32_min_x86(1.0f, v89 * -0.083333336f) * as_f32((uint32_t)v2);
                            v6 = f32_min_x86(v96, v6);
                        }
                    }
                }
            }
        }
    L_b82:
        if (v6 > 0.0f) {
            if ((a1->f0xca0_32 >> 9) & 1) {
                v97 = a1->f0x8f4_32;
                v98 = (int64_t)v97 + 1;
                v99 = (void *)a1 + ((int64_t)v97 << 6);
                v100 = *(uint32_u *)(v99 + 32);
                v101 = *(uint32_u *)((void *)a1 + (v98 << 6) + 32);
                v102 = *(ptr_u *)&g_14a9e88c0;
                v103 = (uint64_t)v101 & 0xffff;
                if (v103 == 0xffff) {
                    v104 = NULL;
                } else if ((uint32_t)v103 > 4799) {
                    v104 = NULL;
                } else {
                    v105 = *(ptr_u *)(v102 + (v103 << 3) + 3120);
                    if (v105 == NULL) {
                        v104 = NULL;
                    } else {
                        v106 = v105->f0x8_16;
                        v107 = v101 >> 16;
                        v108 = v105->f0x48_16 != 0;
                        if (v107 >= v106) {
                            v104 = NULL;
                        } else if (((v106 != 0) | v108) == 0) {
                            v104 = NULL;
                        } else {
                            v104 = (struct s_1403930b0_37 *)((uint64_t)v107 * 52 + v105->f0x0_64);
                        }
                    }
                }
                v109 = (struct s_1403930b0_1 *)((uint64_t)v100 & 0xffff);
                if ((uint64_t)v109 != 0xffff) {
                    if ((uint32_t)(uint64_t)v109 <= 4799) {
                        v110 = *(ptr_u *)(v102 + ((uint64_t)v109 << 3) + 3120);
                        if (v110 != NULL) {
                            v111 = v110->f0x8_16;
                            if (((v110->f0x48_16 != 0) | (v111 != 0)) == 1) {
                                v112 = v100 >> 16;
                                if (v112 < v111 && v104 != NULL) {
                                    v113 = (void *)v110->f0x0_64;
                                    if (v113 != NULL) {
                                        if (*(int32_u *)&g_14a04ec28 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                            sub_1455db8cc(&g_14a04ec28);
                                            if (*(uint32_u *)&g_14a04ec28 == -1) {
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                    sub_1455db994();
                                                }
                                                *(uint32_u *)&g_14a04ec24 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0 ? 0x240800 : *(uint32_u *)&g_14a04ec24 | 0x240800;
                                                sub_1455db934(&g_14a04ec28);
                                            }
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v114 = v104->f0x30_32;
                                        if ((*(uint32_u *)&g_14a04ec24 & v114) == 0) {
                                            if (((uint8_t)v114 & 0x40) == 0 || (*(uint8_t *)(v113 + (uint64_t)v112 * 52 + 48) & 0x40) != 0) {
                                                v115 = a1->f0x940_32;
                                                v116 = (v104->f0xc_32 & 0x10) >> 4;
                                                if (v116 != 0) {
                                                    v117 = v116;
                                                } else if ((int32_t)v98 >= (int32_t)(v115 - 1)) {
                                                    v117 = 0;
                                                } else {
                                                    v118 = *(uint32_u *)(v99 + 160);
                                                    v119 = (uint64_t)v118 & 0xffff;
                                                    if (v119 == 0xffff || (uint32_t)v119 > 4799) {
                                                        v117 = 0;
                                                    } else {
                                                        v120 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v119 << 3) + 3120);
                                                        if (v120 == NULL) {
                                                            v117 = 0;
                                                        } else {
                                                            v121 = v120->f0x8_16;
                                                            v122 = v118 >> 16;
                                                            v123 = v120->f0x48_16 != 0;
                                                            if (v122 >= v121) {
                                                                v117 = 0;
                                                            } else if (((v121 != 0) | v123) == 0) {
                                                                v117 = 0;
                                                            } else {
                                                                v124 = (void *)v120->f0x0_64;
                                                                if (v124 == NULL) {
                                                                    v117 = 0;
                                                                } else {
                                                                    v117 = (*(uint32_u *)(v124 + (uint64_t)v122 * 52 + 12) >> 3) & 2;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v125 = v115 - v97 - 2;
                                                v126 = v125 >= v117 ? v117 : v125;
                                                if (v126 < 1) goto L_b125;
                                                v127 = *(ptr_u *)&g_14a9e88c0;
                                                v128 = 0;
                                                for (;;) {
                                                    v129 = *(uint32_u *)(v99 + 96 + v128);
                                                    v130 = (uint64_t)v129 & 0xffff;
                                                    if (v130 == 0xffff || (uint32_t)v130 > 4799) goto L_b125;
                                                    v131 = *(ptr_u *)(v127 + (v130 << 3) + 3120);
                                                    if (v131 == NULL) goto L_b125;
                                                    v132 = v131->f0x8_16;
                                                    v133 = v129 >> 16;
                                                    v134 = v131->f0x48_16 != 0;
                                                    if (v133 >= v132 || ((v132 != 0) | v134) == 0) goto L_b125;
                                                    v135 = (void *)v131->f0x0_64;
                                                    if (v135 == NULL) goto L_b125;
                                                    if ((*(uint8_t *)(v135 + (uint64_t)v133 * 52 + 49) & 8) != 0) break;
                                                    v128 = v128 + 64;
                                                    if (((uint64_t)(uint32_t)v126 << 6) + 64 == v128) goto L_b125;
                                                }
                                            }
                                        }
                                        v136 = a1->f0xbf4_f32;
                                        v137 = (a1->f0xc88_f32 + a1->f0xbfc_f32) / (a1->f0xbf0_f32 + -0.1f);
                                        v138 = f32_fma(-v136, as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v137 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v137)), 0, 32))), v136);
                                        if (!(v6 > v138)) goto L_b127;
                                        v6 = v138;
                                        goto L_b127;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b125:
                if (!((a1->f0xca0_32 >> 10) & 1)) {
                    a1->f0xca0_32 = a1->f0xca0_32 & 0xfffffdff;
                }
            }
        }
    L_b127:
        if (v6 > 0.0f) {
            if (a1->f0xc90_16 != 0xffff) {
                v139 = (int32_t)a1->f0x8f4_32;
                v140 = v139 + 3;
                if ((int32_t)v140 >= (int32_t)a1->f0x940_32) {
                    v141 = 0xffffffff;
                } else {
                    v141 = *(uint32_u *)((void *)a1 + (v139 << 6) + 160);
                }
                v142 = a1->f0xc90_32;
                if ((uint32_t)v141 == v142) {
                    v143 = (struct s_1403930b0_43 *)sub_1455d55f0(v141);
                    if (v143 != NULL) {
                        v144 = a1->f0xc94_32;
                        if (v144 != 32) {
                            v145 = v144;
                        } else {
                            v146 = (v139 << 6) + (uint64_t)a1;
                            v147 = *(uint32_u *)(v146 + 96);
                            if ((uint16_t)v147 > 4799) {
                                v148 = 0;
                            } else {
                                v149 = *(uint8_t *)(v146 + 120);
                                if (v149 > 7 || v147 > 0x3fffffff) {
                                    v148 = 0;
                                } else {
                                    v148 = (uint32_t)(((uint32_t)v149 << 28) + (((v147 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v147 << 1)) + 1);
                                }
                            }
                            v150 = (void *)a1 + (v140 << 6);
                            v151 = *(uint32_u *)(v150 + 32);
                            if ((uint16_t)v151 > 4799) {
                                v152 = 0;
                            } else {
                                v153 = *(uint8_t *)(v150 + 56);
                                if (v153 > 7 || v151 > 0x3fffffff) {
                                    v152 = 0;
                                } else {
                                    v152 = (uint32_t)(((uint32_t)v153 << 28) + (((v151 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v151 << 1)) + 1);
                                }
                            }
                            v154 = (uint32_t)sub_1407ca1b0(v143, v148, v152);
                            a1->f0xc94_32 = v154;
                            if (v154 == 32) goto L_b143;
                            v145 = v154;
                        }
                        if ((*(uint32_u *)((void *)v143 + ((uint64_t)v143->f0x16d_8 << 2) + ((uint64_t)(v145 >> 5) << 2) + 288) >> (v145 & 0x1f)) & 1) goto L_b144;
                        v155 = a1->f0xbf4_f32;
                        v156 = (a1->f0xc88_f32 + a1->f0xbfc_f32) / (a1->f0xbf0_f32 + -0.1f);
                        v157 = f32_fma(-v155, as_f32((uint32_t)~(int32_t)-(int32_t)(v156 < 0.0f) & as_u32(f32_min_x86(1.0f, v156))), v155);
                        if (!(v6 > v157)) goto L_b144;
                        v6 = v157;
                        goto L_b144;
                    }
                }
            L_b143:
                sub_142139c90(v142);
                a1->f0xc90_64 = 0x20ffffffff;
            }
        }
    L_b144:
        v158 = f32_max_x86(v6, 0.0f);
        a1->f0xc84_f32 = v158;
        v159 = v158 * *(float_u *)&g_14abbef4c;
        v160 = a1->f0xbfc_f32;
        v161 = a1->f0xbf0_f32;
        v162 = v160 + v159;
        v163 = !(v162 >= v161);
        if (!v163) {
            v164 = a1->f0x8f4_32;
            if (v164 < (int32_t)(a1->f0x940_32 - 2)) {
                v165 = v161 - v162 + *(float_u *)((void *)a1 + ((int64_t)v164 << 6) + 112);
                if (0.01f > v165) {
                    v159 = v159 + -0.01f + v165;
                    v162 = v159 + v160;
                }
            }
        }
        if (a1->f0xc08_8 != 1) {
            v166 = *(uint128_t *)((void *)a1 + 3040);
            v167 = v_fmuladd32x4(v166, v_shuffle32x4((uint128_t)as_u32(v159), (uint128_t)as_u32(v159), 0, 0, 0, 0), v1);
        } else {
            v168 = a1->f0xc00_f32;
            v169 = (void *)a1 + 2896;
            v170 = v162 * (a1->f0xc04_f32 - v168) / v161 + v168;
            v171 = (uint32_t)~(int32_t)-(int32_t)(v170 < 0.0f) & as_u32(f32_min_x86(1.0f, v170));
            local_178 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
            sub_144e63090(v169, local_1c8, &local_178);
            local_e8 = *(uint128_t *)local_1c8;
            sub_144e63280(v169, &local_1a8, &local_e8);
            v167 = local_1a8;
            local_f8 = *(uint128_t *)local_1c8;
            sub_1455a3a00(v169, &local_1a8, &local_f8);
            v166 = local_1a8;
        }
        if (v6 > 0.0f && !v163) {
            v172 = a1->f0x8f4_32;
            if (v172 >= (int32_t)(a1->f0x940_32 - 2)) {
                v173 = (void *)a1->f0xc38_64;
                sub_14043b750(v173, 1);
                return 0;
            }
            *(uint128_t *)((void *)a1 + 2320) = v167;
            *(uint128_t *)((void *)a1 + 2240) = v167;
            v174 = (void *)a1 + 2384;
            a1->f0x8f4_32 = v172 + 1;
            v175 = v172 + 2;
            a1->f0xa68_16 = v175;
            a1->f0xca0_32 = a1->f0xca0_32 & 0xfffffbff;
            a1->f0xca0_32 = a1->f0xca0_32 & 0xfffffdff;
            if ((*(uint8_t *)((void *)a1 + ((int64_t)v172 << 6) + 186) & 1) != 0) {
                if ((int32_t)((uint32_t)sub_144eb6c10(v174) - 1) > v175) {
                    v176 = (struct s_1403930b0_44 *)sub_144eb7050(v174, (uint32_t)((int32_t)(int16_t)a1->f0xa68_16 + 1));
                    if (v176 != NULL && (v176->f0x30_8 & 0xc0) != 0) {
                        sub_14043b750(a1->f0xc40_64, 1);
                        a1->f0xca0_32 = a1->f0xca0_32 | 0x800;
                    }
                }
            }
            v177 = (struct s_1403930b0_45 *)sub_145229d80(v174);
            if (v177 != NULL) {
                v178 = v177->f0x30_32;
                if (v178 != 0) {
                    if (((uint8_t)v178 & 0xc0) != 0) {
                        sub_14043b750(a1->f0xc40_64, 1);
                    }
                    v173 = (void *)a1->f0xc38_64;
                    if (*(uint8_t *)v173 != 1) {
                        v179 = v177->f0x30_32;
                        if ((!((v179 >> 21) & 1) | ((int8_t)v177->f0x11_8 > -1)) != 0) {
                            v180 = v179;
                        } else {
                            v181 = (struct s_1403930b0_46 *)sub_1451ba5a0(v174);
                            if (v181 == NULL || (int8_t)v181->f0x11_8 < 0) {
                                sub_14043b750(v173, 1);
                                return 0;
                            }
                            v180 = v179;
                        }
                    } else {
                        v180 = v177->f0x30_32;
                    }
                    if ((v180 >> 18) & 1) {
                        v182 = (void *)a1->f0xc40_64;
                        if (*(uint8_t *)v182 != 0) {
                            a1->f0xca0_32 = a1->f0xca0_32 | 0x200;
                        } else {
                            v183 = (struct s_1403930b0_47 *)sub_1451ba5a0(v174);
                            if (v183 == NULL || (v183->f0x32_8 & 4) != 0) {
                                sub_14043b750(v182, 1);
                            } else {
                                a1->f0xca0_32 = a1->f0xca0_32 | 0x200;
                            }
                        }
                    }
                    if (!((a1->f0xca0_32 >> 9) & 1) && ((uint32_t)v177->f0x30_16 & 0x840) != 0) {
                        a1->f0xca0_32 = a1->f0xca0_32 | 0x200;
                    }
                    if (!((a1->f0xca0_32 >> 9) & 1)) {
                        v184 = (struct s_1403930b0_48 *)sub_1451ba5a0(v174);
                        if ((((v184 == NULL) | ((uint8_t)sub_144a60200() ^ 1)) == 0 && (v184->f0x10_8 & 0x20) != 0) || (v177->f0x10_8 & 0x20) != 0) {
                            if ((v177->f0x32_8 & 0x20) != 0) {
                                v185 = a1->f0xa68_16;
                                v186 = sub_144eb6c10(v174);
                                v187 = (int32_t)v185 + 1;
                                if (v187 < (int32_t)v186) {
                                    v188 = v187;
                                    do {
                                        v189 = (struct s_1403930b0_49 *)sub_144eb7050(v174, v188);
                                        if (v189 != NULL && (v189->f0x10_8 & 0x20) != 0) {
                                            a1->f0xca0_32 = a1->f0xca0_32 | 0x200;
                                            a1->f0xca0_32 = a1->f0xca0_32 | 0x400;
                                            break;
                                        }
                                        v190 = v188 + 1;
                                        v188 = v190;
                                    } while ((uint32_t)v186 != v188);
                                }
                            }
                        }
                    }
                }
                if (!((a1->f0xca0_32 >> 9) & 1)) {
                    v191 = sub_144eb6c10(v174);
                    v192 = a1->f0xa68_16;
                    v193 = (uint32_t)v191 - 1;
                    v194 = v177->f0xc_32 & 0x10;
                    v195 = v193 - v192;
                    if (((v193 > v192) & (v194 == 0)) != 1) {
                        v196 = v194 >> 4;
                    } else {
                        v197 = *(uint32_u *)((void *)a1 + ((int64_t)v192 << 6) + 96);
                        v198 = (uint64_t)v197 & 0xffff;
                        if (v198 == 0xffff || (uint32_t)v198 > 4799) {
                            v196 = 0;
                        } else {
                            v199 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v198 << 3) + 3120);
                            if (v199 == NULL) {
                                v196 = 0;
                            } else {
                                v200 = v199->f0x8_16;
                                v201 = v197 >> 16;
                                v202 = v199->f0x48_16 != 0;
                                if (v201 >= v200 || ((v200 != 0) | v202) == 0) {
                                    v196 = 0;
                                } else {
                                    v203 = (void *)v199->f0x0_64;
                                    if (v203 == NULL) {
                                        v196 = 0;
                                    } else {
                                        v196 = (*(uint32_u *)(v203 + (uint64_t)v201 * 52 + 12) >> 3) & 2;
                                    }
                                }
                            }
                        }
                    }
                    v204 = v195 < v196 ? v195 : v196;
                    if (v204 >= 1) {
                        v205 = v192;
                        v206 = v204;
                        for (;;) {
                            v207 = (struct s_1403930b0_51 *)sub_144eb7050(v174, v205);
                            if (v207 == NULL) break;
                            if ((v207->f0x31_8 & 8) != 0) {
                                a1->f0xca0_32 = a1->f0xca0_32 | 0x200;
                                break;
                            }
                            if (v206 == 1) break;
                            v205 = v205 + 1;
                            v206 = v206 - 1;
                        }
                    }
                }
            }
            v208 = (void *)a1->f0xc40_64;
            if (*(uint8_t *)v208 == 0) {
                v209 = a1->f0x8f4_32;
                v210 = (struct s_1403930b0_52 *)sub_144eb7050(v174, (uint32_t)v209);
                if (v210 != NULL) {
                    if (v210->f0x2c_8 >= 3) {
                        v211 = v_fsub32x4(v167, *(uint128_u *)&g_14a151a60);
                        v212 = v_fmul32x4(v211, v211);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7))) > 62500.0f) {
                            v213 = *(ptr_u *)&g_14a9e88c0;
                            v214 = *(int16_u *)(v174 + ((int64_t)v209 << 3) + 4);
                            *(uint32_u *)local_1c8 = 0;
                            if ((uint8_t)sub_1435edaa0(v213, v210->f0x14_16, v214, local_1c8) != 0) {
                                v215 = *(uint32_u *)local_1c8;
                                v216 = (struct s_1403930b0_54 *)sub_142139030(v215);
                                if (v216 != NULL) {
                                    v217 = v216->f0x14_f32;
                                    v218 = !(3.0f >= v217);
                                    if (v218) {
                                        v219 = -1.0f;
                                    } else {
                                        v219 = -0.5f;
                                    }
                                    v220 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v217 <= 3.0f), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    if (v218) {
                                        v221 = 3.0f;
                                    } else {
                                        v221 = 1.0f;
                                    }
                                    v222 = f32_fma(v217, as_f32((uint32_t)v220), v219);
                                    v223 = f32_min_x86(1.0f, v222);
                                    if (v216->f0x0_32 >= (uint32_t)f32_to_i64_trunc(v221 + as_f32((uint32_t)v_select32x4(insert128(v220, (uint32_t)-(int32_t)(v222 < 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(v223 + v223), 0, 32))))) {
                                        v224 = (struct s_1403930b0_55 *)v213->f0xb4f0_64;
                                        v225 = *(ptr_u *)(v224->f0x0_64 + 8);
                                        v226 = *(uint16_u *)(*(uint64_u *)(v224->f0x8_64 + 8) + (uint64_t)(((v215 >> 1) & 0x7fff) + *(uint32_u *)(v225 + (uint64_t)(v215 >> 16) * 60 + 56)) * 20 + 2);
                                        v227 = (uint64_t)v225 + v226 * 60 + 43;
                                        if (as_f32((uint32_t)sub_144fd3af0(v216, *(uint8_t *)v227)) > 1.25f) {
                                            v228 = a1->f0xc6c_32;
                                            local_108 = *(uint128_t *)a1->f0xc28_64;
                                            local_188 = v_shuffle32x4(v228, v228, 0, 0, 0, 0);
                                            if ((uint32_t)sub_140d29130(&local_108, &local_188, &g_146516580, 1, 1) != 5) {
                                                v173 = (void *)a1->f0xc38_64;
                                                sub_14043b750(v173, 1);
                                                return 0;
                                            }
                                            sub_14043b750(v208, 1);
                                        }
                                        if (0.5f > as_f32((uint32_t)sub_14530ab20(v216))) {
                                            if (as_f32((uint32_t)sub_144fd3af0(v216, *(uint8_t *)v227)) > 0.3f) {
                                                v229 = a1->f0xc6c_32;
                                                local_118 = *(uint128_t *)a1->f0xc28_64;
                                                local_198 = v_shuffle32x4(v229, v229, 0, 0, 0, 0);
                                                if ((uint32_t)sub_140d29130(&local_118, &local_198, &g_146516580, 1, 1) != 5) {
                                                    v173 = (void *)a1->f0xc38_64;
                                                    sub_14043b750(v173, 1);
                                                    return 0;
                                                }
                                                sub_14043b750(a1->f0xc40_64, 1);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)a1->f0xc38_64 == 0) {
                sub_1455d5700(a1, a2);
            }
            v230 = a1->f0x8f4_32;
            if (v230 + 3 < (int32_t)a1->f0x940_32) {
                v231 = ((int64_t)v230 << 6) + (uint64_t)a1;
                if ((*(uint8_t *)(v231 + 186) & 2) != 0) {
                    v232 = *(uint32_u *)(v231 + 160);
                    a1->f0xc90_32 = v232;
                    sub_140c30100(v232);
                    a1->f0xc94_32 = 32;
                }
            }
            local_128 = v167;
            sub_145148d40(a1, &local_128);
            local_138 = v166;
            local_148 = v167;
            sub_1455d56e0(a1, &local_148, &local_138);
            sub_1451cf970(a1);
            return 1;
        }
        *(uint128_t *)((void *)a1 + 2320) = v167;
        *(uint128_t *)((void *)a1 + 2240) = v167;
        a1->f0xbfc_f32 = v162;
        local_158 = v166;
        local_168 = v167;
        sub_1455d56e0(a1, &local_168, &local_158);
    }
    return 0;
}
