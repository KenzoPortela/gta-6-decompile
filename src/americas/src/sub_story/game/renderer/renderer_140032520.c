#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"

void sub_140032520(struct s_140032520_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140032520_32 *v1, *v10, *v45, *v302;
    struct s_140188430_0 *v2;
    struct s_140032520_34 *v3;
    uint8_t v4, v14, v15, v23, v71, v73, v79, v83, v165, v166, v167, v169, v192, v194, v200, v210;
    uint64_t v5, v6, v18, v20, v21, v26, v27, v30, v32, v34, v35, v37, v38, v39, v40, v41, v43, v44, v49,
        v51, v54, v69, v164, v175, v189, v205, v273, v281, v301;
    uint32_t v7, v8, v9, v28, v29, v33, v42, v48, v50, v56, v58, v61, v62, v63, v64, v65, v66, v67, v68,
        v70, v72, v74, v75, v76, v77, v78, v81, v82, v84, v85, v87, v88, v90, v91, v92, v93, v94, v98,
        v99, v100, v101, v102, v103, v105, v106, v107, v109, v110, v111, v112, v114, v115, v117, v120,
        v121, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v137, v138, v139,
        v141, v143, v145, v146, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v162, v168, v174, v176, v178, v181, v182, v183, v184, v185, v186, v187, v188, v191, v193, v195,
        v196, v197, v198, v199, v202, v203, v204, v207, v208, v211, v212, v214, v215, v216, v218, v219,
        v220, v221, v222, v223, v227, v229, v230, v231, v232, v233, v234, v235, v236, v238, v239, v240,
        v241, v243, v244, v246, v249, v250, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262,
        v264, v265, v267, v268, v272, v274, v276, v278, v282, v283, v286, v287, v288, v289, v290, v291,
        v292, v293, v294, v296, v297, v298, v300;
    struct s_140032520_35 *v11, *v16;
    uint128_t v12, v303, v304, v308, v309, v310, v311, v312, v313, v314;
    void *v13, *v19, *v25, *v31, *v36, *v46, *v47, *v118, *v247;
    struct s_140032520_36 *v17;
    struct s_140032520_38 *v22;
    struct s_140032520_39 *v24;
    struct s_140032520_40 *v52;
    struct s_140032520_41 *v53;
    uint16_t v55, v59, v60, v95, v96, v97, v119, v123, v142, v148, v172, v173, v179, v180, v209, v213,
        v224, v226, v248, v252, v270, v277, v279, v284;
    struct s_140032520_42 *v57;
    bool v80, v113, v116, v136, v144, v161, v170, v201, v242, v245, v266, v275, v299, v306;
    struct s_140032520_45 *v86;
    struct s_140032520_47 *v89;
    struct s_140032520_48 *v104;
    struct s_140032520_49 *v108;
    struct s_140032520_44 *v122;
    struct s_140032520_46 *v140;
    struct s_140032520_43 *v147;
    struct s_140032520_50 *v163;
    struct s_140032520_51 *v171, *v280;
    struct s_140032520_52 *v177;
    struct s_140032520_56 *v190;
    struct s_140032520_57 *v206;
    struct s_140032520_62 *v217;
    struct s_140032520_63 *v225;
    struct s_140032520_64 *v228;
    struct s_140032520_65 *v237;
    struct s_140032520_58 *v251;
    struct s_140032520_59 *v263;
    struct s_140032520_60 *v269;
    struct s_140032520_61 *v271;
    struct s_140032520_54 *v285;
    struct s_140032520_55 *v295;
    float v305, v307;
    uint8_t local_358[41];
    uint8_t local_31c[12];
    uint8_t local_310[32];
    uint8_t local_2ee[6];
    uint8_t local_2e8[16];
    uint8_t local_2d8[6];
    uint8_t local_2d0[136];
    uint8_t local_248[32];

    v1 = (struct s_140032520_32 *)a1->f0x127c8_64;
    v2 = (void *)a1 + 0x12780;
    if (v1 != NULL) {
    } else {
        sub_140188430(v2);
        v1 = (struct s_140032520_32 *)a1->f0x127c8_64;
        a4 = __clobbered_r9;
    }
    v3 = (struct s_140032520_34 *)a1->f0x12328_64;
    v4 = a1->f0x1237d_8;
    if (v4 != a1->f0x123fd_8) {
        a1->f0x123fd_8 = v4;
        if (v4 == 6 || v4 == 19) {
            v5 = 4;
        } else {
            v5 = v4;
        }
        v6 = v1->f0x18_64;
        if (v6 >= v1->f0x30_64) {
            VCALL(v1, 20)(v1, v5);
            a4 = __clobbered_r9;
        } else {
            *(uint32_u *)v6 = 0xc000b600;
            *(uint32_u *)(v6 + 4) = *(uint8_t *)(g_1461ecf30 + (uint32_t)v5);
            v1->f0x18_64 = v6 + 8;
        }
    }
    v7 = a1->f0x12380_32;
    v8 = a1->f0x12400_32;
    v9 = v7 & 0xff;
    if (v9 != (v8 & 0xff) || ((v8 ^ v7) & 0xffff00) != 0) {
        *(uint64_u *)local_248 = v_lshrv32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff;
        v10 = (struct s_140032520_32 *)a1->f0x127c8_64;
        if (v10 == NULL) {
            sub_140188430(v2);
            v10 = (struct s_140032520_32 *)a1->f0x127c8_64;
        }
        VCALL(v10, 126)(v10, v9, local_248);
        a1->f0x12400_32 = v7;
        a4 = __clobbered_r9;
    }
    v11 = (struct s_140032520_35 *)a1->f0x12330_64;
    if (v11 == NULL) {
        if (((uint32_t)a2 & 0x80fd0000) == 0) goto L_b38;
        v12 = *(uint128_u *)((void *)a1 + 0x12320);
        v13 = (void *)a1 + 0x12410;
        *(uint128_t *)local_248 = v_shuffle32x4(v12, v12, 2, 3, 0, 1);
        *(uint16_u *)&local_248[16] = a1->f0x12378_16;
        *(uint16_u *)&local_248[18] = a1->f0x1236e_16;
        *(uint8_t *)&local_248[20] = a1->f0x1236c_8;
        *(uint8_t *)&local_248[21] = a1->f0x1237a_8 & 0x7f;
        v14 = a1->f0x1237d_8;
        if (v14 == 1) {
            v15 = 1;
        } else if ((v14 & 0xfe) == 2) {
            v15 = 2;
        } else if (v14 == 17) {
            v15 = 17;
        } else {
            v15 = v14 < 32 ? (uint32_t)4 : 32;
        }
        *(uint8_t *)&local_248[22] = v15;
        *(uint64_u *)&local_248[23] = *(uint64_u *)v13;
        *(uint8_t *)&local_248[31] = a1->f0x12418_8;
        v16 = (struct s_140032520_35 *)sub_140b5a5d0(local_248, a1->f0x126e2_8);
        a1->f0x123b0_64 = (uint64_t)v16;
        v17 = (struct s_140032520_36 *)v16->f0x38_64;
        a1->f0x32148_64 = (uint64_t)v17;
        v18 = *(uint64_u *)(v16->f0x8_64 + 128);
    } else {
        if ((uint64_t)v11 == a1->f0x123b0_64) goto L_b38;
        v18 = v3->f0x80_64;
        a1->f0x123b0_64 = (uint64_t)v11;
        if (a1->f0x126e2_8 == 1) {
            for (;;) {
                v11 = (struct s_140032520_35 *)a1->f0x12330_64;
                if ((int8_t)v11->f0x1d_8 < 0) break;
                pause();
                if (a1->f0x126e2_8 == 0) {
                    v11 = (struct s_140032520_35 *)a1->f0x12330_64;
                    break;
                }
            }
        }
        v17 = (struct s_140032520_36 *)v11->f0x38_64;
        a1->f0x32148_64 = (uint64_t)v17;
    }
    if (v17 != NULL) {
        v19 = (void *)v17 + 16;
        *(uint128_u *)((void *)v1 + 1348) = *(uint128_t *)v19;
        *(uint128_u *)((void *)v1 + 1364) = *(uint128_t *)&v17->f0x20_32;
        v20 = v1->f0x18_64;
        if (v20 < v1->f0x30_64) {
            *(uint128_u *)v20 = *(uint128_t *)v19;
            *(uint64_u *)(v20 + 16) = v17->f0x20_64;
            *(uint32_u *)(v20 + 24) = v17->f0x28_32;
            v1->f0x18_64 = v20 + 28;
            v1->f0x140_8 = 1;
            v1->f0x141_8 = (uint8_t)(v17->f0x20_32 >> 20) & 1;
        } else {
            VCALL(v1, 25)(v1, v17);
        }
    }
    VCALL(v1, 34)(v1, v18);
    if (a1->f0x12360_64 == -1) {
        v21 = 0x7000010000;
    } else {
        a1->f0x123e0_64 = 0xffffffffffffffff;
        v21 = 0x7000210000;
    }
    a2 = a2 | v21;
    v22 = (struct s_140032520_38 *)v3->f0x10_64;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v23 = (v22->f0x55_8 & 0x40) >> 6;
    }
    if (a1->f0x47a88_8 == v23) {
        a4 = __clobbered_r9;
    } else {
        VCALL(v1, 75)(v1, v23);
        a1->f0x47a88_8 = v23;
        a4 = __clobbered_r9;
    }
L_b38:
    if ((a2 >> 24) & 1) {
        v24 = (struct s_140032520_39 *)a1->f0x12638_64;
        if (v24 == NULL) {
            if (v1->f0x18_64 >= v1->f0x30_64) {
                v25 = (void *)v1->f0x0_64;
                v26 = 0;
                ((fn_t)*(uint64_u *)(v25 + 376))(v1, v26);
                a4 = __clobbered_r9;
            }
        } else {
            v27 = v24->f0x38_64;
            *(uint64_u *)local_248 = v27;
            v28 = (uint32_t)v24->f0xc_16 & 0xfff;
            *(uint32_u *)&local_248[8] = v24->f0x8_32 * v28;
            v29 = v28 == 4 ? (uint32_t)42 : 57;
            *(uint32_u *)&local_248[12] = v29;
            v30 = v1->f0x18_64;
            if (v30 >= v1->f0x30_64) {
                v31 = (void *)v1->f0x0_64;
                v32 = (uint64_t)local_248;
                ((fn_t)*(uint64_u *)(v31 + 376))(v1, v32);
                a4 = __clobbered_r9;
            } else {
                *(uint32_u *)v30 = v29 | 0x4001b700;
                *(uint64_u *)(v30 + 4) = v27;
                v1->f0x18_64 = v30 + 12;
            }
        }
    }
    if ((a2 >> 29) & 1) {
        v33 = a1->f0x12530_32;
        if (v33 != 0) {
            v34 = 0;
            v35 = 0;
            do {
                v36 = (void *)a1 + (v34 << 3);
                v37 = *(uint64_u *)(v36 + 0x12420);
                if (v37 != 0) {
                    a4 = *(uint64_u *)(v36 + 0x12538);
                    v38 = (uint64_t)local_358 + ((uint64_t)(uint32_t)v35 << 4);
                    *(uint64_u *)(v38 + 272) = (a4 >> 32) + *(uint64_u *)(v37 + 56);
                    *(uint32_u *)(v38 + 280) = ((uint32_t)*(uint16_u *)(v37 + 12) & 0xfff) * *(uint32_u *)(v37 + 8) - (uint32_t)(a4 >> 32);
                    *(uint32_u *)(v38 + 284) = a4;
                    v35 = (uint32_t)v35 + 1;
                }
                v34 = v34 + 1;
            } while (v33 != v34);
            if ((uint32_t)v35 != 0) {
                v39 = v1->f0x18_64;
                if (v39 < v1->f0x30_64) {
                    *(uint32_u *)v39 = ((uint32_t)v35 << 17) + 0x3fffc600;
                    v40 = (uint64_t)local_248;
                    v41 = v39 + 4;
                    for (;;) {
                        *(uint64_u *)v41 = ((uint64_t)*(uint32_u *)(v40 + 12) << 48) + *(uint64_u *)v40;
                        v41 = v41 + 8;
                        if ((uint32_t)v35 != 1) {
                            v40 = v40 + 16;
                            v35 = (uint32_t)v35 - 1;
                        } else {
                            break;
                        }
                    }
                    v1->f0x18_64 = v41;
                    v1->f0x140_8 = 1;
                } else {
                    VCALL(v1, 48)(v1, 0, v35, local_248);
                    a4 = __clobbered_r9;
                }
            }
        }
    }
    if ((a2 >> 25) & 1) {
        v42 = a1->f0x12368_32;
        a1->f0x123e8_32 = v42;
        v43 = v1->f0x18_64;
        if (v43 >= v1->f0x30_64) {
            VCALL(v1, 24)(v1, v42);
            a4 = __clobbered_r9;
        } else {
            *(uint32_u *)v43 = 0xc000b800;
            *(uint32_u *)(v43 + 4) = v42;
            v1->f0x18_64 = v43 + 8;
        }
    }
    if ((a2 >> 21) & 1) {
        v44 = a1->f0x12360_64;
        if (a1->f0x123e0_64 != v44) {
            v45 = (struct s_140032520_32 *)a1->f0x127c8_64;
            if (v45 == NULL) {
                sub_140188430(v2);
                v44 = a1->f0x12360_64;
                v45 = (struct s_140032520_32 *)a1->f0x127c8_64;
            }
            a1->f0x123e0_64 = v44;
            VCALL(v45, 142)(v45, v44);
            a4 = __clobbered_r9;
        }
    }
    if ((a2 >> 26) & 1) {
        v46 = (void *)a1 + 0x12310;
        v47 = (void *)a1 + 0x12390;
        VCALL(v1, 23)(v1, v46);
        *(uint128_t *)v47 = *(uint128_t *)v46;
        a4 = __clobbered_r9;
    }
    if (((uint32_t)a2 & 0x500000) != 0) {
        v48 = a1->f0x1268c_32;
        *(ptr_u *)&local_2d0[32] = v2;
        *(uint32_u *)&local_2d0[84] = v48;
        if (v48 != 0) {
            v49 = 0;
            v50 = *(uint32_u *)&local_2d0[84];
            for (;;) {
                v51 = v49 << 3;
                v52 = *(ptr_u *)((void *)a1 + v51 + 0x12640);
                if (v52 == NULL) break;
                *(uint64_u *)(local_358 + v51 + 272) = v52->f0x20_64;
                v53 = (struct s_140032520_41 *)v52->f0x8_64;
                *(uint16_u *)&local_2e8[4] = v52->f0x1c_16;
                *(uint32_u *)local_2e8 = v52->f0x18_32;
                if (v53 != NULL) {
                    v54 = v53->f0x12_16;
                    if ((uint16_t)(v54 - 1) < *(uint16_u *)&g_14a943ab8) {
                        a1->f0x121a4_8 = 1;
                        v55 = *(uint16_u *)&local_2e8[4];
                        *(uint32_u *)local_2d0 = *(uint32_u *)local_2e8;
                        *(uint16_u *)&local_2d0[4] = v55;
                        if (a1->f0x1220c_8 == 1) {
                            v56 = a1->f0x12190_32;
                            v57 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + (v54 << 3) - 8);
                            v58 = a1->f0x12194_32;
                            v59 = v57->f0x80_16;
                            if (v59 != 1) {
                                *(uint64_u *)&local_2d0[96] = a2;
                                *(uint32_u *)&local_2e8[8] = v58;
                                sub_144dbe210(local_2d0, local_2ee, v53);
                                v60 = *(uint16_u *)&local_2ee[2];
                                if (v60 < 32) {
                                    a4 = __clobbered_r9;
                                } else {
                                    v61 = *(uint16_u *)local_2ee;
                                    v62 = *(uint16_u *)&local_2ee[4];
                                    *(uint64_u *)&local_2d0[72] = v56;
                                    *(uint32_u *)&local_2d0[40] = v60;
                                    *(ptr_u *)&local_2d0[88] = v57;
                                    v63 = (uint32_t)v60 & 0xf;
                                    *(ptr_u *)&local_2d0[120] = (void *)v57 + 132;
                                    *(uint32_u *)&local_2d0[24] = v62;
                                    v64 = v62 >> 12;
                                    *(uint32_u *)&local_310[16] = v61;
                                    v65 = v61 & 0xf;
                                    v66 = v61 >> 5;
                                    v67 = v63 + v65;
                                    *(uint32_u *)&local_310[24] = v66;
                                    *(uint32_u *)&local_310[28] = v67;
                                    *(uint32_u *)&local_31c[8] = ((uint32_t)v60 >> 5) + v66;
                                    v68 = v64 - v63;
                                    v69 = v64 * v66 + v65;
                                    a4 = (uint64_t)v57 + ((uint64_t)(v59 * v56) << 3) + 132 + (v69 << 3);
                                    *(uint64_u *)&local_2d0[112] = v69;
                                    v70 = *(uint32_u *)&local_2e8[8];
                                    *(uint64_u *)&local_2d0[64] = a4;
                                    v71 = 0;
                                    v72 = v65;
                                    v73 = 0;
                                    v74 = v67;
                                    v75 = v66;
                                    do {
                                        v76 = *(uint32_u *)(a4 + 4);
                                        v77 = v76 == v70 ? 1 : (uint32_t)v71;
                                        v78 = v72 + 1;
                                        v79 = v73 | (v76 != v70);
                                        v80 = v78 == v74;
                                        v81 = v75 + v80;
                                        a4 = a4 + ((uint64_t)(v80 ? v68 : 0) << 3) + 8;
                                        v82 = *(uint32_u *)&local_31c[8];
                                        v74 = *(uint32_u *)&local_310[28];
                                        v71 = v77;
                                        v72 = v80 ? v65 : v78;
                                        v73 = v79;
                                        v75 = v81;
                                    } while (v75 != v82);
                                    *(uint32_u *)&local_310[20] = v68;
                                    *(uint32_u *)&local_310[8] = v65;
                                    if ((v79 & 1) != 0) {
                                        v83 = (uint8_t)v77 & 1;
                                        if (v83 != 0) {
                                            v84 = *(uint32_u *)&local_310[8];
                                            v85 = *(uint32_u *)&local_310[20];
                                            v86 = *(ptr_u *)&local_2d0[88];
                                            v87 = *(uint32_u *)&local_310[16] & 0x10;
                                            v88 = *(uint32_u *)&local_2d0[40] & 0x10;
                                            *(uint32_u *)&local_310[12] = v84;
                                            v89 = *(ptr_u *)&local_2d0[64];
                                            *(uint32_u *)&local_2d0[52] = v87;
                                            v90 = *(uint32_u *)&local_310[24];
                                            *(uint32_u *)&local_2d0[40] = v88 | 0x21;
                                            *(uint32_u *)&local_310[16] = v90;
                                            v91 = v90;
                                            v92 = v84;
                                            v93 = v82;
                                            do {
                                                v94 = *(uint32_u *)&local_2e8[8];
                                                *(ptr_u *)&local_2d0[64] = v89;
                                                if (v89->f0x4_32 == v94) goto continue_b106;
                                                v95 = *(uint32_u *)&local_2d0[40];
                                                *(uint16_u *)local_2d8 = (*(uint32_u *)&local_310[16] << 5) | (*(uint32_u *)&local_310[12] & 0xf) | *(uint32_u *)&local_2d0[52];
                                                v96 = *(uint32_u *)&local_2d0[24];
                                                *(uint16_u *)&local_2d8[2] = v95;
                                                *(uint16_u *)&local_2d8[4] = v96;
                                                *(uint16_u *)&local_310[4] = v96;
                                                *(uint32_u *)local_310 = *(uint32_u *)local_2d8;
                                                sub_144dbd700(a1, 0, v53, local_310, 270);
                                                *(uint64_u *)&local_2d0[16] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v53->f0x12_16 << 3) - 8);
                                                *(uint64_u *)&local_2d0[56] = a1->f0x12190_32;
                                                sub_144dbe170(local_2d8, local_31c, v53);
                                                v97 = *(uint16_u *)&local_31c[2];
                                                if (v97 >= 32) {
                                                    v98 = *(uint16_u *)local_31c;
                                                    v99 = *(uint64_u *)&local_2d0[56];
                                                    v100 = (uint32_t)v97 & 0xf;
                                                    v101 = (uint32_t)*(uint16_u *)&local_31c[4] >> 12;
                                                    v102 = v98 & 0xf;
                                                    v103 = v98 >> 5;
                                                    *(uint32_u *)&local_2d0[104] = ((uint32_t)v97 >> 5) + v103;
                                                    v104 = *(ptr_u *)&local_2d0[16];
                                                    *(uint32_u *)&local_2d0[16] = v100 + v102;
                                                    v105 = *(uint32_u *)&local_2d0[104];
                                                    v106 = v101 - v100;
                                                    v107 = v102;
                                                    v108 = (void *)v104 + ((uint64_t)(v99 * v104->f0x80_16) << 3) + ((uint64_t)(v103 * v101 + v102) << 3) + 132;
                                                    v109 = (uint16_t)(v98 >> 5);
                                                    do {
                                                        v110 = *(uint32_u *)&local_2e8[8];
                                                        v111 = v107 + 1;
                                                        v112 = *(uint32_u *)&local_2d0[16];
                                                        v108->f0x0_32 = 0x1000000e;
                                                        v108->f0x4_32 = v110;
                                                        v113 = v111 == v112;
                                                        v114 = v109 + v113;
                                                        v107 = v113 ? v102 : v111;
                                                        v108 = (void *)v108 + ((uint64_t)(v113 ? v106 : 0) << 3) + 8;
                                                        v109 = v114;
                                                    } while (v109 != v105);
                                                }
                                                v74 = *(uint32_u *)&local_310[28];
                                                v92 = *(uint32_u *)&local_310[8];
                                                v85 = *(uint32_u *)&local_310[20];
                                                v93 = *(uint32_u *)&local_31c[8];
                                                v91 = *(uint32_u *)&local_310[24];
                                            continue_b106:
                                                v115 = *(uint32_u *)&local_310[12] + 1;
                                                v116 = v115 == v74;
                                                *(uint32_u *)&local_310[12] = v116 ? v92 : v115;
                                                v117 = *(uint32_u *)&local_310[16] + v116;
                                                v118 = *(ptr_u *)&local_2d0[64];
                                                *(uint32_u *)&local_310[16] = v117;
                                                v89 = v118 + ((uint64_t)(v116 ? v85 : 0) << 3) + 8;
                                            } while (v117 != v93);
                                            a4 = v117;
                                        } else {
                                            v119 = *(uint16_u *)&local_2e8[4];
                                            v120 = *(uint32_u *)local_2e8;
                                            *(uint32_u *)local_2d8 = v120;
                                            *(uint32_u *)local_310 = v120;
                                            *(uint16_u *)&local_2d8[4] = v119;
                                            *(uint16_u *)&local_310[4] = v119;
                                            sub_144dbd700(a1, 0, v53, local_310, 270);
                                            v121 = a1->f0x12190_32;
                                            v122 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v53->f0x12_16 << 3) - 8);
                                            sub_144dbe170(local_2d8, local_31c, v53);
                                            v123 = *(uint16_u *)&local_31c[2];
                                            if (v123 < 32) {
                                                a4 = __clobbered_r9;
                                            } else {
                                                v124 = *(uint16_u *)local_31c;
                                                v125 = (uint32_t)v123 & 0xf;
                                                v126 = (uint32_t)*(uint16_u *)&local_31c[4] >> 12;
                                                v127 = v124 & 0xf;
                                                v128 = v124 >> 5;
                                                v129 = v125 + v127;
                                                v130 = ((uint32_t)v123 >> 5) + v128;
                                                v131 = v126 - v125;
                                                v132 = v127;
                                                a4 = (uint64_t)v122 + ((uint64_t)(v121 * v122->f0x80_16) << 3) + ((uint64_t)(v128 * v126 + v127) << 3) + 132;
                                                v133 = (uint16_t)(v124 >> 5);
                                                do {
                                                    v134 = *(uint32_u *)&local_2e8[8];
                                                    v135 = v132 + 1;
                                                    *(uint32_u *)a4 = 0x1000000e;
                                                    *(uint32_u *)(a4 + 4) = v134;
                                                    v136 = v135 == v129;
                                                    v137 = v133 + v136;
                                                    a4 = a4 + ((uint64_t)(v136 ? v131 : 0) << 3) + 8;
                                                    v132 = v136 ? v127 : v135;
                                                    v133 = v137;
                                                } while (v133 != v130);
                                            }
                                            v86 = *(ptr_u *)&local_2d0[88];
                                            v92 = *(uint32_u *)&local_310[8];
                                            v91 = *(uint32_u *)&local_310[24];
                                        }
                                        v138 = *(uint64_u *)&local_2d0[72];
                                        if (v83 != 0) {
                                            v139 = v86->f0x80_16;
                                            a4 = *(uint64_u *)&local_2d0[120];
                                            *(uint32_u *)&local_2d0[24] = *(uint32_u *)&local_2d0[24] & 0xf000;
                                            v140 = (struct s_140032520_46 *)(a4 + ((uint64_t)(v139 * v138) << 3) + (*(uint64_u *)&local_2d0[112] << 3));
                                            v141 = v92;
                                            do {
                                                if (v140->f0x4_32 == *(uint32_u *)&local_2e8[8]) {
                                                    v142 = *(uint32_u *)&local_2d0[24];
                                                    *(uint16_u *)local_310 = (v91 << 5) | (v141 & 0xf);
                                                    *(uint16_u *)&local_310[2] = 33;
                                                    *(uint16_u *)&local_310[4] = v142;
                                                    sub_144dbd6c0(a1, 0, v53, local_310, 270, 0);
                                                    v91 = v91;
                                                    a4 = __clobbered_r9;
                                                }
                                                v143 = v141 + 1;
                                                v144 = v143 == *(uint32_u *)&local_310[28];
                                                v145 = v91 + v144;
                                                v140 = (void *)v140 + ((uint64_t)(v144 ? *(uint32_u *)&local_310[20] : 0) << 3) + 8;
                                                v141 = v144 ? *(uint32_u *)&local_310[8] : v143;
                                                v91 = v145;
                                            } while (v91 != *(uint32_u *)&local_31c[8]);
                                        }
                                    } else if (((uint8_t)v77 & 1) != 0) {
                                        *(uint16_u *)&local_310[4] = *(uint16_u *)&local_2e8[4];
                                        *(uint32_u *)local_310 = *(uint32_u *)local_2e8;
                                        sub_144dbd6c0(a1, 0, v53, local_310, 270, 0);
                                        a4 = __clobbered_r9;
                                    }
                                }
                                a2 = *(uint64_u *)&local_2d0[96];
                            } else if (*(uint32_u *)((void *)v57 + ((uint64_t)v56 << 3) + 136) != v58) {
                                *(uint32_u *)local_31c = 0xffffffff;
                                *(uint32_u *)&local_2e8[8] = v58;
                                *(uint16_u *)&local_31c[4] = 0xffff;
                                sub_144dbd700(a1, 0, v53, local_31c, 270);
                                v146 = a1->f0x12190_32;
                                v147 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v53->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_31c, local_310, v53);
                                v148 = *(uint16_u *)&local_310[2];
                                if (v148 < 32) {
                                    a4 = __clobbered_r9;
                                } else {
                                    v149 = *(uint16_u *)local_310;
                                    v150 = (uint32_t)v148 & 0xf;
                                    v151 = (uint32_t)*(uint16_u *)&local_310[4] >> 12;
                                    v152 = v149 & 0xf;
                                    v153 = v149 >> 5;
                                    v154 = v150 + v152;
                                    v155 = ((uint32_t)v148 >> 5) + v153;
                                    v156 = v151 - v150;
                                    v157 = v152;
                                    a4 = (uint64_t)v147 + ((uint64_t)(v146 * v147->f0x80_16) << 3) + ((uint64_t)(v153 * v151 + v152) << 3) + 132;
                                    v158 = (uint16_t)(v149 >> 5);
                                    for (;;) {
                                        v159 = *(uint32_u *)&local_2e8[8];
                                        v160 = v157 + 1;
                                        *(uint32_u *)a4 = 0x1000000e;
                                        *(uint32_u *)(a4 + 4) = v159;
                                        v161 = v160 == v154;
                                        v157 = v161 ? v152 : v160;
                                        v162 = v158 + v161;
                                        a4 = a4 + ((uint64_t)(v161 ? v156 : 0) << 3) + 8;
                                        if (v162 == v155) break;
                                        v158 = v162;
                                    }
                                }
                            } else {
                                *(uint32_u *)local_310 = 0xffffffff;
                                *(uint16_u *)&local_310[4] = 0xffff;
                                sub_144dbd6c0(a1, 0, v53, local_310, 270, 0);
                                a4 = __clobbered_r9;
                            }
                        }
                        v50 = a1->f0x1268c_32;
                    }
                }
                v49 = v49 + 1;
                if (v49 >= v50) break;
            }
        }
        v163 = (struct s_140032520_50 *)a1->f0x12680_64;
        if (v163 == NULL) {
            v2 = *(ptr_u *)&local_2d0[32];
            v164 = 0;
        } else {
            v165 = v163->f0x12_8;
            v166 = a1->f0x12688_8;
            v2 = *(ptr_u *)&local_2d0[32];
            v167 = v165 & 0x40;
            if (((v167 >> 6) & v166) != 0) {
                v168 = (a4 & 0xffffffffffff0000) | 19;
            } else {
                v169 = v165 & 0x60;
                if (v169 != 0) {
                    v170 = v169 != 96;
                    if (((v169 == 96) | v166) == 0) {
                        v168 = (v165 & 0x20) == 0 ? (uint32_t)((uint64_t)(v167 != 0) * 3 + 15) : 17;
                    } else {
                        v168 = ((uint64_t)v170 << 2) + 16;
                    }
                    v2 = *(ptr_u *)&local_2d0[32];
                } else {
                    v168 = (uint64_t)(v166 != 0) * 5 + 15;
                }
            }
            v171 = (struct s_140032520_51 *)v163->f0x8_64;
            *(uint64_u *)local_310 = v163->f0x20_64;
            *(uint32_u *)&local_2d0[8] = v163->f0x18_32;
            *(uint16_u *)&local_2d0[12] = v163->f0x1c_16;
            if (v171 != NULL) {
                v172 = v171->f0x12_16;
                if ((uint16_t)(v172 - 1) < *(uint16_u *)&g_14a943ab8) {
                    a1->f0x121a4_8 = 1;
                    v173 = *(uint16_u *)&local_2d0[12];
                    *(uint32_u *)local_2e8 = *(uint32_u *)&local_2d0[8];
                    *(uint16_u *)&local_2e8[4] = v173;
                    if (a1->f0x1220c_8 == 1) {
                        v174 = a1->f0x12190_32;
                        v175 = (uint16_t)v168;
                        v176 = v175 + 256;
                        v177 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v172 << 3) - 8);
                        v178 = a1->f0x12194_32;
                        v179 = v177->f0x80_16;
                        if (v179 != 1) {
                            *(uint32_u *)&local_310[8] = v176;
                            *(uint32_u *)&local_2d0[16] = v168;
                            *(uint32_u *)&local_31c[8] = v178;
                            *(ptr_u *)&local_2d0[24] = v171;
                            sub_144dbe210(local_2e8, local_2d8, v171);
                            v180 = *(uint16_u *)&local_2d8[2];
                            if (v180 < 32) {
                                v2 = *(ptr_u *)&local_2d0[32];
                            } else {
                                v181 = *(uint16_u *)local_2d8;
                                v182 = *(uint16_u *)&local_2d8[4];
                                *(ptr_u *)&local_2d0[120] = v177;
                                *(uint64_u *)&local_2d0[88] = v174;
                                *(uint32_u *)&local_310[16] = v180;
                                *(ptr_u *)&local_2d0[112] = (void *)v177 + 132;
                                *(uint32_u *)&local_310[24] = v182;
                                v183 = v182 >> 12;
                                v184 = (uint32_t)v180 & 0xf;
                                *(uint32_u *)&local_310[12] = v181;
                                v185 = v181 >> 5;
                                v186 = v181 & 0xf;
                                v187 = v184 + v186;
                                *(uint32_u *)&local_2d0[72] = v185;
                                *(uint32_u *)&local_2e8[8] = v187;
                                *(uint32_u *)&local_310[28] = ((uint32_t)v180 >> 5) + v185;
                                v188 = v183 - v184;
                                v189 = v183 * v185 + v186;
                                v190 = (void *)v177 + ((uint64_t)(v179 * v174) << 3) + 132 + (v189 << 3);
                                *(uint64_u *)&local_2d0[64] = v189;
                                v191 = *(uint32_u *)&local_31c[8];
                                *(ptr_u *)&local_2d0[40] = v190;
                                v192 = 0;
                                v193 = v186;
                                v194 = 0;
                                v195 = v187;
                                v196 = v185;
                                do {
                                    v197 = v190->f0x4_32;
                                    v198 = v197 == v191 ? 1 : (uint32_t)v192;
                                    v199 = v193 + 1;
                                    v200 = v194 | (v197 != v191);
                                    v201 = v199 == v195;
                                    v202 = v196 + v201;
                                    v203 = *(uint32_u *)&local_310[28];
                                    v190 = (void *)v190 + ((uint64_t)(v201 ? v188 : 0) << 3) + 8;
                                    v192 = v198;
                                    v193 = v201 ? v186 : v199;
                                    v194 = v200;
                                    v195 = *(uint32_u *)&local_2e8[8];
                                    v196 = v202;
                                } while (v196 != v203);
                                *(uint32_u *)&local_2d0[96] = v188;
                                *(uint32_u *)&local_310[20] = v186;
                                if ((v200 & 1) != 0) {
                                    v204 = v175 - 3;
                                    if (v204 <= 1 || (uint32_t)(uint16_t)v168 - 12 <= 1) {
                                        if ((uint16_t)v204 > 1) {
                                            v175 = (uint32_t)(*(uint16_u *)&local_2d0[16] == 12) ^ 9;
                                        } else {
                                            v175 = 1;
                                        }
                                    }
                                    v205 = (uint16_t)v175;
                                    v206 = *(ptr_u *)&local_2d0[24];
                                    v207 = *(uint32_u *)&local_2d0[96];
                                    v208 = *(uint32_u *)(g_1461e0760 + (v205 << 2)) | 0x10000000;
                                    v209 = v205 + 256;
                                    v210 = (uint8_t)v198 & 1;
                                    if (v210 != 0) {
                                        v211 = *(uint32_u *)&local_2d0[72];
                                        v212 = *(uint32_u *)&local_310[20];
                                        v213 = *(uint32_u *)&local_310[8];
                                        v214 = *(uint32_u *)&local_310[24];
                                        v215 = *(uint32_u *)&local_310[16] & 0x10;
                                        v216 = *(uint32_u *)&local_310[12] & 0x10;
                                        *(uint32_u *)&local_310[12] = v211;
                                        *(uint32_u *)&local_2d0[16] = v212;
                                        *(uint32_u *)&local_310[16] = v215 | 0x21;
                                        v217 = *(ptr_u *)&local_2d0[40];
                                        *(uint32_u *)&local_2d0[132] = v216;
                                        v218 = v212;
                                        v219 = v203;
                                        v220 = v211;
                                        do {
                                            v221 = *(uint32_u *)&local_31c[8];
                                            *(ptr_u *)&local_2d0[40] = v217;
                                            if (v217->f0x4_32 == v221) goto continue_b174;
                                            v222 = *(uint32_u *)&local_2d0[16];
                                            v223 = *(uint32_u *)&local_310[12];
                                            *(uint16_u *)&local_31c[4] = v214;
                                            v224 = *(uint32_u *)&local_310[16];
                                            *(uint16_u *)local_2d0 = (v223 << 5) | (v222 & 0xf) | *(uint32_u *)&local_2d0[132];
                                            *(uint16_u *)&local_2d0[2] = v224;
                                            *(uint16_u *)&local_2d0[4] = v214;
                                            v225 = *(ptr_u *)&local_2d0[24];
                                            *(uint32_u *)local_31c = *(uint32_u *)local_2d0;
                                            sub_144dbd700(a1, 0, v225, local_31c, v209);
                                            *(uint64_u *)&local_2d0[56] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v225->f0x12_16 << 3) - 8);
                                            *(uint64_u *)&local_2d0[104] = a1->f0x12190_32;
                                            sub_144dbe170(local_2d0, local_2ee, v225);
                                            v226 = *(uint16_u *)&local_2ee[2];
                                            if (v226 >= 32) {
                                                v227 = *(uint16_u *)local_2ee;
                                                v228 = *(ptr_u *)&local_2d0[56];
                                                v229 = (uint32_t)v226 & 0xf;
                                                v230 = v228->f0x80_16;
                                                v231 = (uint32_t)*(uint16_u *)&local_2ee[4] >> 12;
                                                v232 = v227 & 0xf;
                                                v233 = v227 >> 5;
                                                *(uint32_u *)&local_2d0[56] = v229 + v232;
                                                *(uint32_u *)&local_2d0[52] = ((uint32_t)v226 >> 5) + v233;
                                                v234 = *(uint32_u *)&local_2d0[52];
                                                v235 = v231 - v229;
                                                v236 = v232;
                                                v237 = (void *)v228 + ((uint64_t)((uint32_t)*(uint64_u *)&local_2d0[104] * v230) << 3) + ((uint64_t)(v233 * v231 + v232) << 3) + 132;
                                                v238 = (uint16_t)(v227 >> 5);
                                                do {
                                                    v239 = *(uint32_u *)&local_31c[8];
                                                    v240 = v236 + 1;
                                                    v241 = *(uint32_u *)&local_2d0[56];
                                                    v237->f0x0_32 = v208;
                                                    v237->f0x4_32 = v239;
                                                    v242 = v240 == v241;
                                                    v243 = v238 + v242;
                                                    v236 = v242 ? v232 : v240;
                                                    v237 = (void *)v237 + ((uint64_t)(v242 ? v235 : 0) << 3) + 8;
                                                    v238 = v243;
                                                } while (v238 != v234);
                                            }
                                            v218 = *(uint32_u *)&local_310[20];
                                            v219 = *(uint32_u *)&local_310[28];
                                            v214 = *(uint32_u *)&local_310[24];
                                            v213 = *(uint32_u *)&local_310[8];
                                            v220 = *(uint32_u *)&local_2d0[72];
                                        continue_b174:
                                            v244 = *(uint32_u *)&local_2d0[16] + 1;
                                            v245 = v244 == *(uint32_u *)&local_2e8[8];
                                            *(uint32_u *)&local_2d0[16] = v245 ? v218 : v244;
                                            v246 = *(uint32_u *)&local_310[12] + v245;
                                            v247 = *(ptr_u *)&local_2d0[40];
                                            *(uint32_u *)&local_310[12] = v246;
                                            v217 = v247 + ((uint64_t)(v245 ? v207 : 0) << 3) + 8;
                                        } while (v246 != v219);
                                    } else {
                                        v248 = *(uint16_u *)&local_2d0[12];
                                        v249 = *(uint32_u *)&local_2d0[8];
                                        *(uint32_u *)local_2d0 = v249;
                                        *(uint32_u *)local_31c = v249;
                                        *(uint16_u *)&local_2d0[4] = v248;
                                        *(uint16_u *)&local_31c[4] = v248;
                                        sub_144dbd700(a1, 0, v206, local_31c, v209);
                                        v250 = a1->f0x12190_32;
                                        v251 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v206->f0x12_16 << 3) - 8);
                                        sub_144dbe170(local_2d0, local_2ee, v206);
                                        v252 = *(uint16_u *)&local_2ee[2];
                                        v253 = *(uint32_u *)&local_31c[8];
                                        if (v252 >= 32) {
                                            v254 = *(uint16_u *)local_2ee;
                                            v255 = (uint32_t)v252 & 0xf;
                                            v256 = (uint32_t)*(uint16_u *)&local_2ee[4] >> 12;
                                            v257 = v254 & 0xf;
                                            v258 = v254 >> 5;
                                            v259 = v255 + v257;
                                            v260 = ((uint32_t)v252 >> 5) + v258;
                                            v261 = v256 - v255;
                                            v262 = v257;
                                            v263 = (void *)v251 + ((uint64_t)(v250 * v251->f0x80_16) << 3) + ((uint64_t)(v258 * v256 + v257) << 3) + 132;
                                            v264 = (uint16_t)(v254 >> 5);
                                            do {
                                                v265 = v262 + 1;
                                                v263->f0x0_32 = v208;
                                                v263->f0x4_32 = v253;
                                                v266 = v265 == v259;
                                                v267 = v264 + v266;
                                                v262 = v266 ? v257 : v265;
                                                v263 = (void *)v263 + ((uint64_t)(v266 ? v261 : 0) << 3) + 8;
                                                v264 = v267;
                                            } while (v264 != v260);
                                        }
                                        v214 = *(uint32_u *)&local_310[24];
                                        v218 = *(uint32_u *)&local_310[20];
                                        v220 = *(uint32_u *)&local_2d0[72];
                                        v213 = *(uint32_u *)&local_310[8];
                                    }
                                    v268 = *(uint64_u *)&local_2d0[88];
                                    v269 = *(ptr_u *)&local_2d0[120];
                                    v2 = *(ptr_u *)&local_2d0[32];
                                    if (v210 != 0) {
                                        v270 = v214 & 0xf000;
                                        v271 = (struct s_140032520_61 *)(*(uint64_u *)&local_2d0[112] + ((uint64_t)(v269->f0x80_16 * v268) << 3) + (*(uint64_u *)&local_2d0[64] << 3));
                                        v272 = v218;
                                        do {
                                            if (v271->f0x4_32 == *(uint32_u *)&local_31c[8]) {
                                                v273 = *(uint64_u *)&local_2d0[24];
                                                *(uint16_u *)local_31c = (v220 << 5) | (v272 & 0xf);
                                                *(uint16_u *)&local_31c[2] = 33;
                                                *(uint16_u *)&local_31c[4] = v270;
                                                sub_144dbd6c0(a1, 0, v273, local_31c, v213, 0);
                                                v220 = v220;
                                                v213 = *(uint32_u *)&local_310[8];
                                            }
                                            v274 = v272 + 1;
                                            v275 = v274 == *(uint32_u *)&local_2e8[8];
                                            v276 = v220 + v275;
                                            v271 = (void *)v271 + ((uint64_t)(v275 ? *(uint32_u *)&local_2d0[96] : 0) << 3) + 8;
                                            v272 = v275 ? *(uint32_u *)&local_310[20] : v274;
                                            v220 = v276;
                                        } while (v220 != *(uint32_u *)&local_310[28]);
                                    }
                                } else {
                                    v277 = *(uint32_u *)&local_310[8];
                                    v2 = *(ptr_u *)&local_2d0[32];
                                    if (((uint8_t)v198 & 1) != 0) {
                                        v278 = *(uint32_u *)&local_2d0[8];
                                        v279 = *(uint16_u *)&local_2d0[12];
                                        *(uint16_u *)&local_358[32] = v277;
                                        *(uint8_t *)&local_358[40] = 0;
                                        *(uint32_u *)local_31c = v278;
                                        v280 = *(ptr_u *)&local_2d0[24];
                                        *(uint16_u *)&local_31c[4] = v279;
                                        v281 = (uint64_t)local_31c;
                                        sub_144dbd6c0(a1, 0, v280, v281, *(uint64_u *)&local_358[32], *(uint8_t *)&local_358[40]);
                                    }
                                }
                            }
                        } else if (*(uint32_u *)((void *)v177 + ((uint64_t)v174 << 3) + 136) != v178) {
                            *(uint32_u *)&local_31c[8] = v178;
                            v282 = *(uint32_u *)(g_1461e0760 + (v175 << 2)) | 0x10000000;
                            *(uint32_u *)local_2ee = 0xffffffff;
                            *(uint16_u *)&local_2ee[4] = 0xffff;
                            sub_144dbd700(a1, 0, v171, local_2ee, (uint16_t)v176);
                            v283 = a1->f0x12190_32;
                            *(uint64_u *)&local_2e8[8] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v171->f0x12_16 << 3) - 8);
                            sub_144dbe170(local_2ee, local_31c, v171);
                            v284 = *(uint16_u *)&local_31c[2];
                            if (v284 >= 32) {
                                v285 = *(ptr_u *)&local_2e8[8];
                                v286 = *(uint16_u *)local_31c;
                                v287 = (uint32_t)v284 & 0xf;
                                v288 = (uint32_t)*(uint16_u *)&local_31c[4] >> 12;
                                v289 = v286 & 0xf;
                                v290 = v286 >> 5;
                                v291 = v287 + v289;
                                v292 = ((uint32_t)v284 >> 5) + v290;
                                v293 = v288 - v287;
                                v294 = v289;
                                v295 = (void *)v285 + ((uint64_t)(v283 * v285->f0x80_16) << 3) + ((uint64_t)(v290 * v288 + v289) << 3) + 132;
                                v296 = (uint16_t)(v286 >> 5);
                                do {
                                    v297 = *(uint32_u *)&local_31c[8];
                                    v298 = v294 + 1;
                                    v295->f0x0_32 = v282;
                                    v295->f0x4_32 = v297;
                                    v299 = v298 == v291;
                                    v300 = v296 + v299;
                                    v294 = v299 ? v289 : v298;
                                    v295 = (void *)v295 + ((uint64_t)(v299 ? v293 : 0) << 3) + 8;
                                    v296 = v300;
                                } while (v296 != v292);
                            }
                            v2 = *(ptr_u *)&local_2d0[32];
                        } else {
                            *(uint16_u *)&local_358[32] = v176;
                            *(uint8_t *)&local_358[40] = 0;
                            *(uint32_u *)local_31c = 0xffffffff;
                            *(uint16_u *)&local_31c[4] = 0xffff;
                            v301 = (uint64_t)local_31c;
                            sub_144dbd6c0(a1, 0, v171, v301, *(uint64_u *)&local_358[32], *(uint8_t *)&local_358[40]);
                        }
                    }
                }
            }
            v164 = (uint64_t)local_310;
        }
        sub_144e34010(v2);
        if ((a2 >> 22) & 1) {
            v302 = (struct s_140032520_32 *)a1->f0x127c8_64;
            if (v302 == NULL) {
                sub_140188430(v2);
                v302 = (struct s_140032520_32 *)a1->f0x127c8_64;
            }
            VCALL(v302, 50)(v302, *(uint32_u *)&local_2d0[84], local_248, 0, v164);
        }
        a1->f0x123ee_16 = a1->f0x1236e_16;
    }
    if (((uint32_t)a2 & 0x40500000) != 0) {
        if (*(uint32_u *)(*(uint64_u *)(g_1475a58d0 + ((uint64_t)a1->f0x1236e_16 << 3)) + 68) == 0) {
            v303 = 0x3f80000000000000;
        } else {
            v303 = a1->f0x12370_64;
        }
        v304 = v_shuffle32x4(v303, v303, 1, 1, 3, 3);
        if (!((a2 >> 22) & 1)) {
            v305 = a1->f0x123f0_f32;
            v306 = f32_unordered(v305, as_f32((uint32_t)v303));
            if (!f32_lessgreater(v305, as_f32((uint32_t)v303)) && !v306) {
                v307 = a1->f0x123f4_f32;
                if (!f32_lessgreater(v307, as_f32((uint32_t)v304)) && !f32_unordered(v307, as_f32((uint32_t)v304))) goto L_b136;
            }
        }
        a1->f0x123f0_64 = v303;
        VCALL(v1, 70)(v1, v303, v304);
    }
L_b136:
    if (((uint32_t)a2 & 0x18000000) != 0) {
        v308 = a1->f0x12338_64;
        v309 = a1->f0x12340_64;
        v310 = a1->f0x12350_64;
        v311 = v_shuffle64x2(v310, v_add32x4((uint128_t)a1->f0x12358_64, v310), 0, 2);
        v312 = (uint64_t)v_ftosi_rtz32x4(v308);
        v313 = v_shuffle64x2(v312, v312, 0, 0);
        v314 = (uint64_t)v_ftosi_rtz32x4(v_fadd32x4(v309, v308));
        *(uint128_t *)local_248 = v_select32x4(v_sgt32x4(v313, v311), v313, v_smin32x4(v311, v_shuffle64x2(v314, v314, 0, 0)));
        VCALL(v1, 22)(v1, 1, local_248, v309);
        *(uint128_u *)((void *)a1 + 0x123d0) = *(uint128_u *)&a1->f0x12350_64;
    }
    if ((a2 >> 27) & 1) {
        VCALL(v1, 21)(v1, 1, (void *)a1 + 0x12338);
        a1->f0x123c8_64 = a1->f0x12348_64;
        *(uint128_u *)((void *)a1 + 0x123b8) = *(uint128_u *)&a1->f0x12338_64;
    }
    sub_144e34010(v2);
    if ((a2 & 0x700000f0ff) != 0) {
        sub_140032130(a1, a2);
    }
    return;
}
