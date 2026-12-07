#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453d6200.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1407d82e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/audio/audio_1453afd60.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"

float sub_1453d6200(struct s_1453d6200_0 *a1, float a2, uint8_t a3)
{
    float v1, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v67, v68, v71, v72, v74,
        v76, v85, v88, v89, v90, v91, v93, v95, v96, v98, v99, v100, v102, v103, v104, v106, v107, v109,
        v110, v112, v114, v115, v117, v119, v122, v123, v124, v125, v126, v127, v128, v129, v130, v145,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v211, v231, v236, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v282, v283;
    uint32_t v2, v4, v60, v79, v81, v82, v83, v94, v166, v188, v203, v205, v216, v222, v228, v257, v259,
        v261;
    bool v3, v62, v69, v70, v97, v204, v256, v258, v260, v262, v264, v266, v268, v270, v272, v274, v276,
        v278, v280;
    uint128_t v5, v46, v54, v73, v75, v92, v101, v111, v113, v116, v118, v120, v133, v141, v146, v284;
    uint64_t v6, v7, v8, v9, v10, v11, v43, v64, v65, v66, v86, v87, v131, v135, v137, v143, v144, v207,
        v208, v209, v213, v214, v215, v218, v220, v223, v225, v226, v230, v234, v237;
    void *v44, *v138, *v142, *v210, *v212;
    uint8_t v47, v61, v63, v77, v78, v80, v108, v134, v206, v217, v219, v221, v224, v227, v229, v233,
        v235;
    v256_t v48, v49, v50, v51, v52, v53, v55, v56, v57, v58;
    struct s_1453d6200_32 *v59;
    struct s_1453d6200_34 *v84;
    int32_t v105, v263, v265, v267, v269, v271, v273, v275, v277, v279, v281;
    struct s_1453d6200_35 *v121;
    int64_t v132, v136, v139, v140;
    struct s_1453d6200_36 *v232;
    uint8_t local_218[272];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x1370_f32;
    sub_1407d82e0(a1);
    v2 = a1->f0x31d8_32;
    v3 = v2 < 2;
    if (v3) {
        v4 = a1->f0x31b0_32;
    } else {
        v4 = 0;
    }
    v5 = *(uint128_t *)((void *)a1 + 0x31a0);
    *(uint32_u *)&local_218[72] = v4;
    if (v2 > 5 || !(((uint32_t)44 >> (v2 & 0x1f)) & 1)) {
        if (!v3) {
            v5 = 0;
        }
        v6 = a1->f0x31d0_64;
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
        if (!v3) {
            if (v6 == 0) {
                v8 = v3;
                v9 = 0;
                v10 = __clobbered_r9;
                v11 = __clobbered_r10;
                v12 = a2;
                goto L_b17;
            }
            if (v6 != a1->f0x3210_64) {
                v12 = a2;
            } else {
                v12 = a1->f0x31f8_f32;
                if (!(v12 > a2)) {
                    v12 = a2;
                }
            }
            if (v6 == a1->f0x3250_64) {
                v13 = a1->f0x3238_f32;
                if (v13 > v12) {
                    v12 = v13;
                }
            }
            if (v6 == a1->f0x3290_64) {
                v14 = a1->f0x3278_f32;
                if (v14 > v12) {
                    v12 = v14;
                }
            }
            if (v6 == a1->f0x32d0_64) {
                v15 = a1->f0x32b8_f32;
                if (v15 > v12) {
                    v12 = v15;
                }
            }
            if (v6 == a1->f0x3310_64) {
                v16 = a1->f0x32f8_f32;
                if (v16 > v12) {
                    v12 = v16;
                }
            }
            if (v6 == a1->f0x3350_64) {
                v17 = a1->f0x3338_f32;
                if (v17 > v12) {
                    v12 = v17;
                }
            }
            if (v6 == a1->f0x3390_64) {
                v18 = a1->f0x3378_f32;
                if (v18 > v12) {
                    v12 = v18;
                }
            }
            if (v6 == a1->f0x33d0_64) {
                v19 = a1->f0x33b8_f32;
                if (v19 > v12) {
                    v12 = v19;
                }
            }
            if (v6 == a1->f0x3410_64) {
                v20 = a1->f0x33f8_f32;
                if (v20 > v12) {
                    v12 = v20;
                }
            }
            if (v6 == a1->f0x3450_64) {
                v21 = a1->f0x3438_f32;
                if (v21 > v12) {
                    v12 = v21;
                }
            }
            if (v6 == a1->f0x3490_64) {
                v22 = a1->f0x3478_f32;
                if (v22 > v12) {
                    v12 = v22;
                }
            }
            if (v6 == a1->f0x34d0_64) {
                v23 = a1->f0x34b8_f32;
                if (v23 > v12) {
                    v12 = v23;
                }
            }
            if (v6 == a1->f0x3510_64) {
                v24 = a1->f0x34f8_f32;
                if (v24 > v12) {
                    v12 = v24;
                }
            }
            if (v6 == a1->f0x3550_64) {
                v25 = a1->f0x3538_f32;
                if (v25 > v12) {
                    v12 = v25;
                }
            }
            if (v6 == a1->f0x3590_64) {
                v26 = a1->f0x3578_f32;
                if (v26 > v12) {
                    v12 = v26;
                }
            }
            if (v6 == a1->f0x35d0_64) {
                v27 = a1->f0x35b8_f32;
                if (v27 > v12) {
                    v12 = v27;
                }
            }
            if (v6 == a1->f0x3610_64) {
                v28 = a1->f0x35f8_f32;
                if (v28 > v12) {
                    v12 = v28;
                }
            }
            if (v6 == a1->f0x3650_64) {
                v29 = a1->f0x3638_f32;
                if (v29 > v12) {
                    v12 = v29;
                }
            }
            if (v6 == a1->f0x3690_64) {
                v30 = a1->f0x3678_f32;
                if (v30 > v12) {
                    v12 = v30;
                }
            }
            if (v6 == a1->f0x36d0_64) {
                v31 = a1->f0x36b8_f32;
                if (v31 > v12) {
                    v12 = v31;
                }
            }
            if (v6 == a1->f0x3710_64) {
                v32 = a1->f0x36f8_f32;
                if (v32 > v12) {
                    v12 = v32;
                }
            }
            if (v6 == a1->f0x3750_64) {
                v33 = a1->f0x3738_f32;
                if (v33 > v12) {
                    v12 = v33;
                }
            }
            if (v6 == a1->f0x3790_64) {
                v34 = a1->f0x3778_f32;
                if (v34 > v12) {
                    v12 = v34;
                }
            }
            if (v6 == a1->f0x37d0_64) {
                v35 = a1->f0x37b8_f32;
                if (v35 > v12) {
                    v12 = v35;
                }
            }
            if (v6 == a1->f0x3810_64) {
                v36 = a1->f0x37f8_f32;
                if (v36 > v12) {
                    v12 = v36;
                }
            }
            if (v6 == a1->f0x3850_64) {
                v37 = a1->f0x3838_f32;
                if (v37 > v12) {
                    v12 = v37;
                }
            }
            if (v6 == a1->f0x3890_64) {
                v38 = a1->f0x3878_f32;
                if (v38 > v12) {
                    v12 = v38;
                }
            }
            if (v6 == a1->f0x38d0_64) {
                v39 = a1->f0x38b8_f32;
                if (v39 > v12) {
                    v12 = v39;
                }
            }
            if (v6 == a1->f0x3910_64) {
                v40 = a1->f0x38f8_f32;
                if (v40 > v12) {
                    v12 = v40;
                }
            }
            if (v6 == a1->f0x3950_64) {
                v41 = a1->f0x3938_f32;
                if (v41 > v12) {
                    v12 = v41;
                }
            }
            if (v6 != a1->f0x3990_64) {
                v8 = v3;
                v9 = 0;
                v10 = __clobbered_r9;
                v11 = __clobbered_r10;
                goto L_b17;
            }
            v42 = a1->f0x3978_f32;
            if (!(v42 > v12)) {
                v8 = v3;
                v9 = 0;
                v10 = __clobbered_r9;
                v11 = __clobbered_r10;
                goto L_b17;
            }
            v8 = v3;
            v9 = 0;
            v10 = __clobbered_r9;
            v11 = __clobbered_r10;
            v12 = v42;
            goto L_b17;
        }
        v10 = 0;
        v9 = 0;
    } else {
        v6 = a1->f0x31d0_64;
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
        v10 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v9 = 1;
    }
    v43 = 0;
    v12 = a2;
    v8 = v3;
    for (;;) {
        if ((uint8_t)v7 != 0) goto continue_b8;
        v44 = (void *)a1 + v43;
        if (v6 != *(uint64_u *)(v44 + 0x3210)) goto continue_b8;
        v45 = *(float_u *)(v44 + 0x31f8);
        if (v45 > v12) {
            v12 = v45;
        }
    continue_b8:
        v46 = *(uint128_t *)((void *)a1 + v43 + 0x31e0);
        v47 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb4000000b4000000, 0xb4000000b4000000)), v46) & v_fcmp_ole32x4(v46, v_fadd32x4(v5, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0;
        v11 = v43 + 64;
        v9 = (uint32_t)v9 + (v47 & (uint8_t)v10);
        v8 = (uint32_t)v8 + (v3 & v47);
        if (v43 != 1920) {
            v43 = v11;
        } else {
            break;
        }
    }
L_b17:
    if ((int32_t)v8 > 31 || (int32_t)v9 > 31) {
        a1->f0x1564_8 = a1->f0x1564_8 | 0x10;
    }
    v48 = zext256_32(a1->f0x32b8_32);
    v49 = zext256_32(a1->f0x32f8_32);
    v50 = zext256_32(a1->f0x3338_32);
    v51 = zext256_32(a1->f0x3378_32);
    v52 = concat256_128(v_truncsats32to16x8(v_fcmp_ugt32x8(v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x38b8_32, (uint128_t)a1->f0x38f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3938_32, 0, 1, 4, 3), (uint128_t)a1->f0x3978_32, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x37b8_32, (uint128_t)a1->f0x37f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3838_32, 0, 1, 4, 3), (uint128_t)a1->f0x3878_32, 0, 1, 2, 4)))), v_truncsats32to16x8(v_fcmp_ugt32x8(v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x36b8_32, (uint128_t)a1->f0x36f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3738_32, 0, 1, 4, 3), (uint128_t)a1->f0x3778_32, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x35b8_32, (uint128_t)a1->f0x35f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3638_32, 0, 1, 4, 3), (uint128_t)a1->f0x3678_32, 0, 1, 2, 4)))));
    v53 = v_shuffle64x4(v52, v52, 0, 2, 1, 3);
    v54 = v_truncsats32to16x8(v_fcmp_ugt32x8(v256(0, 0, 0, 0), v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 0x31b8), (uint128_t)a1->f0x31f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3238_32, 0, 1, 4, 3), (uint128_t)a1->f0x3278_32, 0, 1, 2, 4)), v_shuffle32x8(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15)));
    v55 = concat256_128(v_truncsats32to16x8(v_fcmp_ugt32x8(v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x34b8_32, (uint128_t)a1->f0x34f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3538_32, 0, 1, 4, 3), (uint128_t)a1->f0x3578_32, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x33b8_32, (uint128_t)a1->f0x33f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3438_32, 0, 1, 4, 3), (uint128_t)a1->f0x3478_32, 0, 1, 2, 4)))), v54);
    v56 = v_shuffle64x4(v55, v55, 0, 2, 1, 3);
    v57 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v53, v53, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v56, v56, 0, 2, 1, 3)));
    v58 = v_shuffle64x4(v57, v57, 0, 2, 1, 3);
    v59 = (struct s_1453d6200_32 *)a1->f0x3cf0_64;
    *(uint8_t *)&local_218[49] = movemask8x32(v58) != 0;
    *(ptr_u *)&local_218[40] = a1;
    *(float_u *)&local_218[52] = v1;
    *(uint8_t *)&local_218[50] = a3;
    if (v59 != NULL) {
        v60 = v59->f0xd8_32;
        v61 = a1->f0x1564_8;
        v62 = v60 == 3;
        v63 = v60 == 2;
        v64 = (uint32_t)((v10 & 0xffffffffffffff00) | (uint8_t)v62);
        v65 = (uint32_t)((v11 & 0xffffffffffffff00) | v63);
        if (((v62 ^ v63 ^ 1) | ((v61 & 0x10) == 0)) == 0) {
            if ((v60 & 0xfffffffe) == 2) {
                v66 = *(uint64_u *)&local_218[40] + ((uint32_t)v62 << 6);
                *(uint32_u *)(v66 + 0x3938) = 0xbf800000;
                *(uint32_u *)(v66 + 0x3940) = 0;
            }
            *(uint8_t *)&local_218[49] = ((v61 & 8) == 0) | (movemask8x32(v_shuffle64x4(v58, v58, 0, 2, 1, 3)) != 0);
        }
        a1 = *(ptr_u *)&local_218[40];
        v1 = *(float_u *)&local_218[52];
    } else {
        v65 = 0;
        v64 = 0;
    }
    v67 = a1->f0x14a0_f32;
    v68 = a1->f0x147c_f32;
    v69 = (int32_t)v9 > 7;
    v70 = (int32_t)v8 > 7;
    v71 = v68 + as_f32((uint32_t)sub_144fe3410(sub_144ec2d10(*(uint32_u *)(a1->f0x0_64 + 156))));
    v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v71), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v73 = fmodf(v72 + v71, 6.2831855f);
    v74 = as_f32((uint32_t)v73) - v72;
    v75 = v_select32x4(insert128(v73, (uint32_t)-(int32_t)(v74 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v73, as_u32(v74), 0, 32));
    *(uint128_t *)&local_218[256] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v71 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v71 + 3.1415927f), (uint128_t)as_u32(v71), v75), v75);
    *(uint128_t *)&local_218[240] = insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f <= v1), 0, 32) & 0x3f000000;
    if (v1 >= 0.5f) {
        v76 = 50.0f;
    } else {
        v76 = 100.0f;
    }
    v77 = v70 | v69;
    *(ptr_u *)&local_218[56] = (void *)a1 + 0x31a0;
    v78 = (uint8_t)v65 ^ (uint8_t)v64;
    v79 = a1->f0x1370_32;
    v80 = (a1->f0x3dcc_8 >> 5) & v77;
    *(float_u *)&local_218[68] = v12 + 3.0f;
    *(float_u *)&local_218[224] = v67 * 1.41f;
    v81 = a1->f0x1480_32;
    *(uint32_u *)&local_218[216] = v65;
    *(uint32_u *)&local_218[212] = v64;
    v82 = a1->f0x1484_32;
    *(uint32_u *)&local_218[236] = v81;
    *(float_u *)&local_218[76] = v76;
    v83 = a1->f0x147c_32;
    *(float_u *)&local_218[232] = v76 * 9.869605f;
    *(uint8_t *)&local_218[51] = v80;
    *(uint32_u *)&local_218[220] = v79;
    *(uint32_u *)&local_218[228] = v83;
    v84 = (void *)a1 + 0x31b4;
    v85 = 3.4028235e38f;
    v86 = 0;
    v87 = 0;
    do {
        v88 = v84->f0x0_f32;
        v89 = v84->f0x4_f32;
        v90 = as_f32((uint32_t)*(uint128_t *)&local_218[256]) - v88;
        v91 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v90), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v92 = fmodf(v91 + v90, 6.2831855f);
        v93 = as_f32((uint32_t)v92) - v91;
        v94 = v84->f0x24_32;
        v95 = as_f32((uint32_t)v_select32x4(insert128(v92, (uint32_t)-(int32_t)(v93 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v92, as_u32(v93), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * *(float_u *)&local_218[240];
        if (((v94 == 4) & v78) == 1 && *(float_u *)&local_218[68] > v89) {
            v96 = v95 + 50.0f;
            v97 = v84->f0x19_8 != 0;
            if (v97) {
                v98 = v96;
            } else {
                v98 = v95;
            }
            if (*(uint8_t *)&local_218[212] == 0) {
                v98 = v95;
            }
            if (v97) {
                v96 = v98;
            }
            if (*(uint8_t *)&local_218[216] != 0) {
                v95 = v96;
            } else {
                v95 = v98;
            }
        }
        v99 = *(float_u *)&local_218[236] - v88;
        v100 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v99), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v101 = fmodf(v100 + v99, 6.2831855f);
        v102 = as_f32((uint32_t)v101) - v100;
        v103 = as_f32((uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)(v102 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v101, as_u32(v102), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v104 = v103 * v103;
        v105 = v85 > v103 ? (uint32_t)v87 : (uint32_t)v86;
        if (!(v89 >= 0.0f)) {
            v106 = *(float_u *)&local_218[52];
            v107 = f32_fma(v104, *(float_u *)&local_218[76], v95);
        } else {
            if (v94 != 4 || !(v89 > *(float_u *)&local_218[68])) {
                v107 = v95 + (v104 + *(float_u *)&local_218[232]);
            } else {
                v107 = f32_fma(v104, *(float_u *)&local_218[76], v95);
            }
            v106 = *(float_u *)&local_218[52];
            if (*(uint8_t *)&local_218[49] != 0 && v82 != 4 && v82 != 2 && *(float_u *)&local_218[68] > v89) {
                v107 = v107 + 15.0f;
            }
        }
        if (!(5.0f >= v106)) {
            v108 = *(uint8_t *)&local_218[51];
        } else {
            v108 = v77;
        }
        if (v108 != 0) {
            if (v70) {
                v109 = v88 - *(float_u *)&local_218[72];
                v110 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v109), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v111 = fmodf(v110 + v109, 6.2831855f);
                v112 = as_f32((uint32_t)v111) - v110;
                v113 = insert128(v111, as_u32(v112), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v107 = v107 + as_f32((uint32_t)v_select32x4(insert128(v111, (uint32_t)-(int32_t)(v112 <= -3.1415927f), 0, 32), u128(0xc23c7eddc23c7edd, 0xc23c7eddc23c7edd), insert128(v113, as_u32(as_f32((uint32_t)v113) * -15.0f), 0, 32)));
            } else {
                v114 = *(float_u *)&local_218[228] - v88;
                v115 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v114), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v116 = fmodf(v115 + v114, 6.2831855f);
                v117 = as_f32((uint32_t)v116) - v115;
                v118 = insert128(v116, as_u32(v117), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v107 = v107 + as_f32((uint32_t)v_select32x4(insert128(v116, (uint32_t)-(int32_t)(v117 <= -3.1415927f), 0, 32), u128(0xc2940b48c2940b48, 0xc2940b48c2940b48), insert128(v118, as_u32(as_f32((uint32_t)v118) * -23.561945f), 0, 32)));
            }
        }
        v119 = v107 + v84->f0x8_f32;
        if (!(v89 >= 0.0f)) {
            local_108 = 0;
            local_f8 = 0;
            ((float (*)(FD_ANYARGS))sub_1453b0680)(4, *(uint32_u *)&local_218[224], &local_f8, &local_108, *(uint32_u *)&local_218[220],   &v120);
            v119 = v119 + as_f32((uint32_t)v120);
        }
        v84->f0xc_f32 = f32_max_x86(v119, v107);
        v84 = (void *)v84 + 64;
        v85 = f32_min_x86(v103, v85);
        v86 = (uint32_t)v105;
        v87 = v87 + 1;
    } while (v87 != 32);
    if (*(uint8_t *)&local_218[50] == 0) {
        v121 = *(ptr_u *)&local_218[40];
        *(uint32_u *)&local_218[80] = v121->f0x31c0_32;
        *(uint32_u *)&local_218[84] = v121->f0x3200_32;
        *(uint32_u *)&local_218[88] = v121->f0x3240_32;
        *(uint32_u *)&local_218[92] = v121->f0x3280_32;
        *(uint32_u *)&local_218[96] = v121->f0x32c0_32;
        *(uint32_u *)&local_218[100] = v121->f0x3300_32;
        *(uint32_u *)&local_218[104] = v121->f0x3340_32;
        v122 = v121->f0x3380_f32;
        *(float_u *)&local_218[108] = v122;
        v123 = v121->f0x33c0_f32;
        *(float_u *)&local_218[112] = v123;
        v124 = v121->f0x3400_f32;
        *(float_u *)&local_218[116] = v124;
        v125 = v121->f0x3440_f32;
        *(float_u *)&local_218[120] = v125;
        v126 = v121->f0x3480_f32;
        *(float_u *)&local_218[124] = v126;
        v127 = v121->f0x34c0_f32;
        *(float_u *)&local_218[128] = v127;
        v128 = v121->f0x3500_f32;
        *(float_u *)&local_218[132] = v128;
        v129 = v121->f0x3540_f32;
        *(float_u *)&local_218[136] = v129;
        v130 = v121->f0x3580_f32;
        *(float_u *)&local_218[140] = v130;
        *(uint32_u *)&local_218[144] = v121->f0x35c0_32;
        *(uint32_u *)&local_218[148] = v121->f0x3600_32;
        *(uint32_u *)&local_218[152] = v121->f0x3640_32;
        *(uint32_u *)&local_218[156] = v121->f0x3680_32;
        *(uint32_u *)&local_218[160] = v121->f0x36c0_32;
        *(uint32_u *)&local_218[164] = v121->f0x3700_32;
        *(uint32_u *)&local_218[168] = v121->f0x3740_32;
        *(uint32_u *)&local_218[172] = v121->f0x3780_32;
        *(uint32_u *)&local_218[176] = v121->f0x37c0_32;
        *(uint32_u *)&local_218[180] = v121->f0x3800_32;
        *(uint32_u *)&local_218[184] = v121->f0x3840_32;
        *(uint32_u *)&local_218[188] = v121->f0x3880_32;
        *(uint32_u *)&local_218[192] = v121->f0x38c0_32;
        *(uint32_u *)&local_218[196] = v121->f0x3900_32;
        *(uint32_u *)&local_218[200] = v121->f0x3940_32;
        *(uint32_u *)&local_218[204] = v121->f0x3980_32;
        v131 = v94;
        v132 = v82;
    } else {
        v121 = *(ptr_u *)&local_218[40];
        v133 = *(uint32_u *)(*(uint64_u *)&local_218[56] + ((int64_t)v105 << 6) + 24);
        v134 = (uint32_t)v_fcmp_ole32x4(0, v133) & (uint32_t)v_fcmp_olt32x4(v133, 0x41a00000);
        v135 = 0;
        v136 = 1;
        v137 = 2;
        v138 = (void *)v121 + 0x3240;
        v139 = 0xfffffffffffffffe;
        do {
            v140 = v139;
            v132 = v136;
            v141 = *(uint32_u *)(*(uint64_u *)&local_218[56] + (v135 << 6) + 32);
            v131 = v137;
            v142 = v138;
            v143 = 1;
            v144 = 1;
            for (;;) {
                v145 = as_f32((uint32_t)v141) + *(float_u *)(*(uint64_u *)&local_218[56] + ((v140 < 0 ? v132 : v140) << 6) + 32);
                v146 = insert128(v141, as_u32(v145), 0, 32);
                if (v131 > 31) {
                    v141 = v146;
                    v143 = (uint32_t)v143 + 1;
                } else {
                    v141 = insert128(v141, as_u32(v145 + *(float_u *)v142), 0, 32);
                    v143 = (uint32_t)v143 + 2;
                }
                v131 = v131 + 2;
                v132 = v132 + 2;
                if ((v134 & (v144 < 2)) != 0) {
                    v140 = v140 - 2;
                    v142 = v142 + 128;
                    v144 = v144 + 1;
                } else {
                    break;
                }
            }
            *(float_u *)(local_218 + (v135 << 2) + 80) = as_f32((uint32_t)v141) / (float)(int32_t)v143;
            v135 = v135 + 1;
            v136 = v136 - 1;
            v137 = v137 + 1;
            v138 = v138 + 64;
            v139 = v139 + 1;
        } while (v135 != 32);
        v122 = *(float_u *)&local_218[108];
        v123 = *(float_u *)&local_218[112];
        v124 = *(float_u *)&local_218[116];
        v125 = *(float_u *)&local_218[120];
        v126 = *(float_u *)&local_218[124];
        v127 = *(float_u *)&local_218[128];
        v128 = *(float_u *)&local_218[132];
        v129 = *(float_u *)&local_218[136];
        v130 = *(float_u *)&local_218[140];
    }
    v147 = *(float_u *)&local_218[80];
    v121->f0x31c0_f32 = v147;
    v148 = f32_min_x86(v147, 3.4028235e38f);
    v149 = *(float_u *)&local_218[84];
    v121->f0x3200_f32 = v149;
    v150 = f32_min_x86(v149, v148);
    v151 = *(float_u *)&local_218[88];
    v121->f0x3240_f32 = v151;
    v152 = f32_min_x86(v151, v150);
    v153 = *(float_u *)&local_218[92];
    v121->f0x3280_f32 = v153;
    v154 = f32_min_x86(v153, v152);
    v155 = *(float_u *)&local_218[96];
    v121->f0x32c0_f32 = v155;
    v156 = f32_min_x86(v155, v154);
    v157 = *(float_u *)&local_218[100];
    v121->f0x3300_f32 = v157;
    v158 = f32_min_x86(v157, v156);
    v159 = *(float_u *)&local_218[104];
    v160 = f32_min_x86(v159, v158);
    v121->f0x3340_f32 = v159;
    v121->f0x3380_f32 = v122;
    v121->f0x33c0_f32 = v123;
    v121->f0x3400_f32 = v124;
    v121->f0x3440_f32 = v125;
    v121->f0x3480_f32 = v126;
    v121->f0x34c0_f32 = v127;
    v121->f0x3500_f32 = v128;
    v121->f0x3540_f32 = v129;
    v121->f0x3580_f32 = v130;
    v161 = f32_min_x86(v122, v160);
    v162 = f32_min_x86(v123, v161);
    v163 = f32_min_x86(v124, v162);
    v164 = f32_min_x86(v125, v163);
    v165 = f32_min_x86(v126, v164);
    v166 = !(v164 > v126) ? (!(v163 > v125) ? (!(v162 > v124) ? (!(v161 > v123) ? (!(v160 > v122) ? (!(v158 > v159) ? (!(v156 > v157) ? (!(v154 > v155) ? (v152 > v153 ? 3 : (v150 > v151 ? 2 : (v148 > v149 ? 1 : (int32_t)-(int32_t)!(3.4028235e38f > v147)))) : 4) : 5) : 6) : 7) : 8) : 9) : 10) : 11;
    v167 = f32_min_x86(v127, v165);
    v168 = f32_min_x86(v128, v167);
    v169 = f32_min_x86(v129, v168);
    v170 = f32_min_x86(v130, v169);
    v171 = *(float_u *)&local_218[144];
    v121->f0x35c0_f32 = v171;
    v172 = f32_min_x86(v171, v170);
    v173 = *(float_u *)&local_218[148];
    v121->f0x3600_f32 = v173;
    v174 = f32_min_x86(v173, v172);
    v175 = *(float_u *)&local_218[152];
    v121->f0x3640_f32 = v175;
    v176 = f32_min_x86(v175, v174);
    v177 = *(float_u *)&local_218[156];
    v121->f0x3680_f32 = v177;
    v178 = f32_min_x86(v177, v176);
    v179 = *(float_u *)&local_218[160];
    v121->f0x36c0_f32 = v179;
    v180 = f32_min_x86(v179, v178);
    v181 = *(float_u *)&local_218[164];
    v121->f0x3700_f32 = v181;
    v182 = f32_min_x86(v181, v180);
    v183 = *(float_u *)&local_218[168];
    v121->f0x3740_f32 = v183;
    v184 = f32_min_x86(v183, v182);
    v185 = *(float_u *)&local_218[172];
    v121->f0x3780_f32 = v185;
    v186 = f32_min_x86(v185, v184);
    v187 = *(float_u *)&local_218[176];
    v188 = !(v184 > v185) ? (!(v182 > v183) ? (!(v180 > v181) ? (!(v178 > v179) ? (!(v176 > v177) ? (!(v174 > v175) ? (!(v172 > v173) ? (!(v170 > v171) ? (!(v169 > v130) ? (!(v168 > v129) ? (!(v167 > v128) ? (!(v165 > v127) ? v166 : 12) : 13) : 14) : 15) : 16) : 17) : 18) : 19) : 20) : 21) : 22) : 23;
    v121->f0x37c0_f32 = v187;
    v189 = f32_min_x86(v187, v186);
    v190 = *(float_u *)&local_218[180];
    v121->f0x3800_f32 = v190;
    v191 = f32_min_x86(v190, v189);
    v192 = *(float_u *)&local_218[184];
    v121->f0x3840_f32 = v192;
    v193 = f32_min_x86(v192, v191);
    v194 = *(float_u *)&local_218[188];
    v121->f0x3880_f32 = v194;
    v195 = f32_min_x86(v194, v193);
    v196 = *(float_u *)&local_218[192];
    v121->f0x38c0_f32 = v196;
    v197 = f32_min_x86(v196, v195);
    v198 = *(float_u *)&local_218[196];
    v121->f0x3900_f32 = v198;
    v199 = f32_min_x86(v198, v197);
    v200 = *(float_u *)&local_218[200];
    v121->f0x3940_f32 = v200;
    v201 = f32_min_x86(v200, v199);
    v202 = *(float_u *)&local_218[204];
    v121->f0x3980_f32 = v202;
    v203 = !(v201 > v202) ? (!(v199 > v200) ? (!(v197 > v198) ? (!(v195 > v196) ? (!(v193 > v194) ? (!(v191 > v192) ? (!(v189 > v190) ? (!(v186 > v187) ? v188 : 24) : 25) : 26) : 27) : 28) : 29) : 30) : 31;
    v204 = v203 == 0;
    v205 = v203 & 1;
    v206 = (uint8_t)v203 | v204;
    v121->f0x3dcc_32 = (uint32_t)((v121->f0x3dcc_32 & 0xfffffffc) + ((uint64_t)((uint32_t)(uint8_t)~v206 & 1) << 1)) | v205;
    if (v204) {
        v207 = 2;
        v208 = 0;
        v209 = (v131 & 0xffffffffffffff00) | v121->f0x1564_8;
        v210 = (void *)v121 + 5476;
        v211 = v121->f0x1560_f32;
        v212 = (void *)v121 + 5472;
        v213 = 1;
    } else if (v203 == 1) {
        v207 = 3;
        v208 = 0;
        v209 = (v131 & 0xffffffffffffff00) | v121->f0x1564_8;
        v210 = (void *)v121 + 5476;
        v211 = v121->f0x1560_f32;
        v212 = (void *)v121 + 5472;
        v213 = 1;
    } else {
        v211 = v121->f0x1560_f32;
        v209 = (v131 & 0xffffffffffffff00) | v121->f0x1564_8;
        if (v203 > 31) {
            v207 = 1;
            v213 = 1;
            v210 = (void *)v121 + 5476;
            v212 = (void *)v121 + 5472;
            goto L_b66;
        }
        v208 = v203;
        v210 = (void *)v121 + 5476;
        v212 = (void *)v121 + 5472;
        v213 = v203 - 2;
        v207 = v203 + 2;
    }
    v214 = (uint64_t)(uint32_t)v208 << 6;
    v215 = *(uint64_u *)&local_218[56] + v214;
    v216 = *(uint32_u *)(v215 + 56);
    v217 = *(uint8_t *)(v215 + 44);
    if ((v217 & (v216 == 2)) != 0) {
        v218 = ((uint64_t)v132 & 0xffffffffffffff00) | 2;
    } else {
        if ((v217 & (v216 < 2)) != 1) goto L_b62;
        v218 = ((uint64_t)v132 & 0xffffffffffffff00) | 4;
    }
    v214 = v214 + *(uint64_u *)&local_218[56];
    v219 = (uint8_t)v209 | (uint8_t)v218;
    *(uint8_t *)v210 = v219;
    v211 = f32_min_x86(v211, *(float_u *)(v214 + 24));
    *(float_u *)v212 = v211;
    v209 = (v209 & 0xffffffffffffff00) | v219;
L_b62:
    if ((uint32_t)v213 <= 31) {
        v213 = (uint64_t)(uint32_t)v213 << 6;
        v220 = *(uint64_u *)&local_218[56] + v213;
        v221 = *(uint8_t *)(v220 + 44);
        v222 = *(uint32_u *)(v220 + 56);
        if ((v221 & (v222 == 2)) != 0) {
            v223 = (v214 & 0xffffffffffffff00) | 2;
        } else {
            if ((v221 & (v222 < 2)) != 1) goto L_b65;
            v223 = (v214 & 0xffffffffffffff00) | 4;
        }
        v213 = v213 + *(uint64_u *)&local_218[56];
        v224 = (uint8_t)v209 | (uint8_t)v223;
        *(uint8_t *)v210 = v224;
        v211 = f32_min_x86(v211, *(float_u *)(v213 + 24));
        *(float_u *)v212 = v211;
        v209 = (v209 & 0xffffffffffffff00) | v224;
    }
L_b65:
    if ((uint32_t)v207 <= 31) {
    L_b66:
        v225 = (uint64_t)(uint32_t)v207 << 6;
        v226 = *(uint64_u *)&local_218[56] + v225;
        v227 = *(uint8_t *)(v226 + 44);
        v228 = *(uint32_u *)(v226 + 56);
        if ((v227 & (v228 == 2)) != 0) {
            v213 = (v213 & 0xffffffffffffff00) | 2;
        } else {
            v229 = v227 & (v228 < 2);
            if (v229 != 1) {
                v213 = (v213 & 0xffffffffffffff00) | v229;
                goto L_b68;
            }
            v213 = (v213 & 0xffffffffffffff00) | 4;
        }
        v230 = v225 + *(uint64_u *)&local_218[56];
        *(uint8_t *)v210 = (uint8_t)v209 | (uint8_t)v213;
        *(float_u *)v212 = f32_min_x86(v211, *(float_u *)(v230 + 24));
    }
L_b68:
    v231 = v121->f0x3df0_f32;
    v232 = (struct s_1453d6200_36 *)(((int64_t)(int32_t)v203 << 6) + *(uint64_u *)&local_218[56]);
    if (v231 != 3.4028235e38f) {
        if ((v206 & 1) != 0) {
            if (v205 == 0) goto L_b72;
            v233 = *(uint8_t *)((void *)v232 + 46);
            if (v233 != 1) goto L_b72;
            v234 = (v213 & 0xffffffffffffff00) | v233;
        } else {
            v235 = *(uint8_t *)((void *)v232 + 46);
            if (v235 != 0) goto L_b72;
            v234 = (v213 & 0xffffffffffffff00) | v235;
        }
        if ((uint8_t)v234 == v121->f0x31ce_8) {
            v236 = 3.4028235e38f;
            v237 = 0xffffffff;
        } else {
            v236 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x31c0);
            if (!(3.4028235e38f > v236)) {
                v236 = 3.4028235e38f;
                v237 = 0xffffffff;
            } else {
                v237 = 0;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x320e)) {
            v238 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3200);
            if (v236 > v238) {
                v236 = v238;
                v237 = 1;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x324e)) {
            v239 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3240);
            if (v236 > v239) {
                v236 = v239;
                v237 = 2;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x328e)) {
            v240 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3280);
            if (v236 > v240) {
                v236 = v240;
                v237 = 3;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x32ce)) {
            v241 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x32c0);
            if (v236 > v241) {
                v236 = v241;
                v237 = 4;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x330e)) {
            v242 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3300);
            if (v236 > v242) {
                v236 = v242;
                v237 = 5;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x334e)) {
            v243 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3340);
            if (v236 > v243) {
                v236 = v243;
                v237 = 6;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x338e)) {
            v244 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3380);
            if (v236 > v244) {
                v236 = v244;
                v237 = 7;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x33ce)) {
            v245 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x33c0);
            if (v236 > v245) {
                v236 = v245;
                v237 = 8;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x340e)) {
            v246 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3400);
            if (v236 > v246) {
                v236 = v246;
                v237 = 9;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x344e)) {
            v247 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3440);
            if (v236 > v247) {
                v236 = v247;
                v237 = 10;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x348e)) {
            v248 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3480);
            if (v236 > v248) {
                v236 = v248;
                v237 = 11;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x34ce)) {
            v249 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x34c0);
            if (v236 > v249) {
                v236 = v249;
                v237 = 12;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x350e)) {
            v250 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3500);
            if (v236 > v250) {
                v236 = v250;
                v237 = 13;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x354e)) {
            v251 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3540);
            if (v236 > v251) {
                v236 = v251;
                v237 = 14;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x358e)) {
            v252 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3580);
            if (v236 > v252) {
                v236 = v252;
                v237 = 15;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x35ce)) {
            v253 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x35c0);
            if (v236 > v253) {
                v236 = v253;
                v237 = 16;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x360e)) {
            v254 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3600);
            if (v236 > v254) {
                v236 = v254;
                v237 = 17;
            }
        }
        if ((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x364e)) {
            v255 = *(float_u *)(*(uint64_u *)&local_218[40] + 0x3640);
            if (v236 > v255) {
                v236 = v255;
                v237 = 18;
            }
        }
        v256 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x368e)) & (v236 > v177)) != 0;
        if (!v256) {
            v177 = v236;
        }
        v257 = v256 ? 19 : (uint32_t)v237;
        v258 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x36ce)) & (v177 > v179)) != 0;
        if (!v258) {
            v179 = v177;
        }
        v259 = v258 ? 20 : v257;
        v260 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x370e)) & (v179 > v181)) != 0;
        if (!v260) {
            v181 = v179;
        }
        v261 = v260 ? 21 : v259;
        v262 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x374e)) & (v181 > v183)) != 0;
        if (!v262) {
            v183 = v181;
        }
        v263 = v262 ? 22 : v261;
        v264 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x378e)) & (v183 > v185)) != 0;
        if (!v264) {
            v185 = v183;
        }
        v265 = v264 ? 23 : v263;
        v266 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x37ce)) & (v185 > v187)) != 0;
        if (!v266) {
            v187 = v185;
        }
        v267 = v266 ? 24 : v265;
        v268 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x380e)) & (v187 > v190)) != 0;
        if (!v268) {
            v190 = v187;
        }
        v269 = v268 ? 25 : v267;
        v270 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x384e)) & (v190 > v192)) != 0;
        if (!v270) {
            v192 = v190;
        }
        v271 = v270 ? 26 : v269;
        v272 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x388e)) & (v192 > v194)) != 0;
        if (!v272) {
            v194 = v192;
        }
        v273 = v272 ? 27 : v271;
        v274 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x38ce)) & (v194 > v196)) != 0;
        if (!v274) {
            v196 = v194;
        }
        v275 = v274 ? 28 : v273;
        v276 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x390e)) & (v196 > v198)) != 0;
        if (!v276) {
            v198 = v196;
        }
        v277 = v276 ? 29 : v275;
        v278 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x394e)) & (v198 > v200)) != 0;
        if (!v278) {
            v200 = v198;
        }
        v279 = v278 ? 30 : v277;
        v280 = (((uint8_t)v234 != *(uint8_t *)(*(uint64_u *)&local_218[40] + 0x398e)) & (v200 > v202)) != 0;
        if (v280) {
            v200 = v202;
        }
        v281 = v280 ? 31 : v279;
        if (v281 < 0) {
            v121 = *(ptr_u *)&local_218[40];
        } else {
            v121 = *(ptr_u *)&local_218[40];
            if (10.0f > v200 - f32_min_x86(v202, v201)) {
                v232 = (struct s_1453d6200_36 *)(*(uint64_u *)&local_218[56] + ((uint64_t)(uint32_t)v281 << 6));
            }
        }
    }
L_b72:
    v282 = *(float_u *)&local_218[52];
    v121->f0x38_32 = v232->f0x24_32;
    v121->f0xbe8_32 = v232->f0x28_32;
    v121->f0x3bc0_32 = v203;
    if (v282 > 10.0f) {
        v283 = 2.0f - f32_min_x86(v121->f0x31b8_f32, v232->f0x18_f32) / v282;
        v284 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v283 < 0.05f), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v283)), 0, 32));
    } else {
        v284 = 0x3f800000;
    }
    return sub_1453ede80(v121->f0x147c_32, v232->f0x14_32, v284);
}
