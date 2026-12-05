#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140032520.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140005030.h"
#include "unsorted/140007270.h"
#include "unsorted/140032130.h"
#include "unsorted/140188430.h"
#include "unsorted/140b59e40.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/144e34010.h"

void sub_140032520(struct s_140032520_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140032520_32 *v1, *v10, *v44, *v284;
    struct s_140188430_0 *v2;
    struct s_140032520_34 *v3;
    uint8_t v4, v13, v14, v22, v69, v71, v77, v81, v156, v157, v158, v160, v182, v184, v190, v200;
    uint64_t v5, v6, v17, v19, v20, v25, v26, v29, v31, v33, v34, v36, v37, v38, v39, v40, v42, v43, v47,
        v49, v52, v67, v155, v165, v179, v195, v258, v266, v283;
    uint32_t v7, v8, v9, v27, v28, v32, v41, v46, v48, v54, v56, v59, v60, v61, v62, v63, v64, v65, v66,
        v68, v70, v72, v73, v74, v75, v76, v79, v80, v82, v83, v85, v86, v88, v89, v90, v91, v92, v96,
        v97, v98, v99, v100, v101, v103, v104, v106, v107, v108, v109, v111, v112, v114, v117, v118, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v131, v132, v133, v135, v137, v139, v140, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v153, v159, v164, v166, v168, v171, v172, v173,
        v174, v175, v176, v177, v178, v181, v183, v185, v186, v187, v188, v189, v192, v193, v194, v197,
        v198, v201, v202, v204, v205, v206, v208, v209, v210, v211, v212, v213, v217, v219, v220, v221,
        v222, v223, v224, v225, v227, v228, v229, v230, v232, v233, v235, v238, v239, v242, v243, v244,
        v245, v246, v247, v248, v250, v251, v253, v254, v257, v259, v261, v263, v267, v268, v271, v272,
        v273, v274, v275, v276, v278, v279, v280, v282;
    struct s_140032520_35 *v11, *v15;
    uint128_t v12, v285, v286, v289, v290, v291, v292, v293, v294, v295;
    struct s_140032520_36 *v16;
    void *v18, *v24, *v30, *v35, *v45, *v115, *v236;
    struct s_140032520_38 *v21;
    struct s_140032520_39 *v23;
    struct s_140032520_40 *v50;
    struct s_140032520_41 *v51;
    uint16_t v53, v57, v58, v93, v94, v95, v116, v120, v136, v142, v162, v163, v169, v170, v199, v203,
        v214, v216, v237, v241, v262, v264, v269;
    struct s_140032520_42 *v55;
    bool v78, v110, v113, v130, v138, v152, v191, v231, v234, v252, v260, v281;
    struct s_140032520_45 *v84;
    struct s_140032520_47 *v87;
    struct s_140032520_48 *v102;
    struct s_140032520_49 *v105;
    struct s_140032520_44 *v119;
    struct s_140032520_46 *v134;
    struct s_140032520_43 *v141;
    struct s_140032520_50 *v154;
    struct s_140032520_51 *v161, *v265;
    struct s_140032520_52 *v167;
    struct s_140032520_56 *v180;
    struct s_140032520_57 *v196;
    struct s_140032520_62 *v207;
    struct s_140032520_63 *v215;
    struct s_140032520_64 *v218;
    struct s_140032520_65 *v226;
    struct s_140032520_58 *v240;
    struct s_140032520_59 *v249;
    struct s_140032520_60 *v255;
    struct s_140032520_61 *v256;
    struct s_140032520_54 *v270;
    struct s_140032520_55 *v277;
    float v287, v288;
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
        *(uint128_t *)local_248 = v_shuffle32x4(v12, v12, 2, 3, 0, 1);
        *(uint16_u *)&local_248[16] = a1->f0x12378_16;
        *(uint16_u *)&local_248[18] = a1->f0x1236e_16;
        *(uint8_t *)&local_248[20] = a1->f0x1236c_8;
        *(uint8_t *)&local_248[21] = a1->f0x1237a_8 & 0x7f;
        v13 = a1->f0x1237d_8;
        if (v13 == 1) {
            v14 = 1;
        } else if ((v13 & 0xfe) == 2) {
            v14 = 2;
        } else if (v13 == 17) {
            v14 = 17;
        } else {
            v14 = v13 < 32 ? (uint32_t)4 : 32;
        }
        *(uint8_t *)&local_248[22] = v14;
        *(uint64_u *)&local_248[23] = a1->f0x12410_64;
        *(uint8_t *)&local_248[31] = a1->f0x12418_8;
        v15 = (struct s_140032520_35 *)sub_140b5a5d0(local_248, a1->f0x126e2_8);
        a1->f0x123b0_64 = (uint64_t)v15;
        v16 = (struct s_140032520_36 *)v15->f0x38_64;
        a1->f0x32148_64 = (uint64_t)v16;
        v17 = *(uint64_u *)(v15->f0x8_64 + 128);
    } else {
        if ((uint64_t)v11 == a1->f0x123b0_64) goto L_b38;
        v17 = v3->f0x80_64;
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
        v16 = (struct s_140032520_36 *)v11->f0x38_64;
        a1->f0x32148_64 = (uint64_t)v16;
    }
    if (v16 != NULL) {
        v18 = (void *)v16 + 16;
        *(uint128_u *)((void *)v1 + 1348) = *(uint128_t *)v18;
        *(uint128_u *)((void *)v1 + 1364) = *(uint128_t *)&v16->f0x20_32;
        v19 = v1->f0x18_64;
        if (v19 < v1->f0x30_64) {
            *(uint128_u *)v19 = *(uint128_t *)v18;
            *(uint64_u *)(v19 + 16) = v16->f0x20_64;
            *(uint32_u *)(v19 + 24) = v16->f0x28_32;
            v1->f0x18_64 = v19 + 28;
            v1->f0x140_8 = 1;
            v1->f0x141_8 = (uint8_t)(v16->f0x20_32 >> 20) & 1;
        } else {
            VCALL(v1, 25)(v1, v16);
        }
    }
    VCALL(v1, 34)(v1, v17);
    if (a1->f0x12360_64 == -1) {
        v20 = 0x7000010000;
    } else {
        a1->f0x123e0_64 = 0xffffffffffffffff;
        v20 = 0x7000210000;
    }
    a2 = a2 | v20;
    v21 = (struct s_140032520_38 *)v3->f0x10_64;
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = (v21->f0x55_8 & 0x40) >> 6;
    }
    if (a1->f0x47a88_8 == v22) {
        a4 = __clobbered_r9;
    } else {
        VCALL(v1, 75)(v1, v22);
        a1->f0x47a88_8 = v22;
        a4 = __clobbered_r9;
    }
L_b38:
    if ((a2 >> 24) & 1) {
        v23 = (struct s_140032520_39 *)a1->f0x12638_64;
        if (v23 == NULL) {
            if (v1->f0x18_64 >= v1->f0x30_64) {
                v24 = (void *)v1->f0x0_64;
                v25 = 0;
                ((fn_t)*(uint64_u *)(v24 + 376))(v1, v25);
                a4 = __clobbered_r9;
            }
        } else {
            v26 = v23->f0x38_64;
            *(uint64_u *)local_248 = v26;
            v27 = (uint32_t)v23->f0xc_16 & 0xfff;
            *(uint32_u *)&local_248[8] = v23->f0x8_32 * v27;
            v28 = v27 == 4 ? (uint32_t)42 : 57;
            *(uint32_u *)&local_248[12] = v28;
            v29 = v1->f0x18_64;
            if (v29 >= v1->f0x30_64) {
                v30 = (void *)v1->f0x0_64;
                v31 = (uint64_t)local_248;
                ((fn_t)*(uint64_u *)(v30 + 376))(v1, v31);
                a4 = __clobbered_r9;
            } else {
                *(uint32_u *)v29 = v28 | 0x4001b700;
                *(uint64_u *)(v29 + 4) = v26;
                v1->f0x18_64 = v29 + 12;
            }
        }
    }
    if ((a2 >> 29) & 1) {
        v32 = a1->f0x12530_32;
        if (v32 != 0) {
            v33 = 0;
            v34 = 0;
            do {
                v35 = (void *)a1 + (v33 << 3);
                v36 = *(uint64_u *)(v35 + 0x12420);
                if (v36 != 0) {
                    a4 = *(uint64_u *)(v35 + 0x12538);
                    v37 = (uint64_t)local_358 + ((uint64_t)(uint32_t)v34 << 4);
                    *(uint64_u *)(v37 + 272) = (a4 >> 32) + *(uint64_u *)(v36 + 56);
                    *(uint32_u *)(v37 + 280) = ((uint32_t)*(uint16_u *)(v36 + 12) & 0xfff) * *(uint32_u *)(v36 + 8) - (uint32_t)(a4 >> 32);
                    *(uint32_u *)(v37 + 284) = a4;
                    v34 = (uint32_t)v34 + 1;
                }
                v33 = v33 + 1;
            } while (v32 != v33);
            if ((uint32_t)v34 != 0) {
                v38 = v1->f0x18_64;
                if (v38 < v1->f0x30_64) {
                    *(uint32_u *)v38 = ((uint32_t)v34 << 17) + 0x3fffc600;
                    v39 = (uint64_t)local_248;
                    v40 = v38 + 4;
                    for (;;) {
                        *(uint64_u *)v40 = ((uint64_t)*(uint32_u *)(v39 + 12) << 48) + *(uint64_u *)v39;
                        v40 = v40 + 8;
                        if ((uint32_t)v34 != 1) {
                            v39 = v39 + 16;
                            v34 = (uint32_t)v34 - 1;
                        } else {
                            break;
                        }
                    }
                    v1->f0x18_64 = v40;
                    v1->f0x140_8 = 1;
                } else {
                    VCALL(v1, 48)(v1, 0, v34, local_248);
                    a4 = __clobbered_r9;
                }
            }
        }
    }
    if ((a2 >> 25) & 1) {
        v41 = a1->f0x12368_32;
        a1->f0x123e8_32 = v41;
        v42 = v1->f0x18_64;
        if (v42 >= v1->f0x30_64) {
            VCALL(v1, 24)(v1, v41);
            a4 = __clobbered_r9;
        } else {
            *(uint32_u *)v42 = 0xc000b800;
            *(uint32_u *)(v42 + 4) = v41;
            v1->f0x18_64 = v42 + 8;
        }
    }
    if ((a2 >> 21) & 1) {
        v43 = a1->f0x12360_64;
        if (a1->f0x123e0_64 != v43) {
            v44 = (struct s_140032520_32 *)a1->f0x127c8_64;
            if (v44 == NULL) {
                sub_140188430(v2);
                v43 = a1->f0x12360_64;
                v44 = (struct s_140032520_32 *)a1->f0x127c8_64;
            }
            a1->f0x123e0_64 = v43;
            VCALL(v44, 142)(v44, v43);
            a4 = __clobbered_r9;
        }
    }
    if ((a2 >> 26) & 1) {
        v45 = (void *)a1 + 0x12310;
        VCALL(v1, 23)(v1, v45);
        *(uint128_t *)((void *)a1 + 0x12390) = *(uint128_t *)v45;
        a4 = __clobbered_r9;
    }
    if (((uint32_t)a2 & 0x500000) != 0) {
        v46 = a1->f0x1268c_32;
        *(ptr_u *)&local_2d0[32] = v2;
        *(uint32_u *)&local_2d0[84] = v46;
        if (v46 != 0) {
            v47 = 0;
            v48 = *(uint32_u *)&local_2d0[84];
            for (;;) {
                v49 = v47 << 3;
                v50 = *(ptr_u *)((void *)a1 + v49 + 0x12640);
                if (v50 == NULL) break;
                *(uint64_u *)(local_358 + v49 + 272) = v50->f0x20_64;
                v51 = (struct s_140032520_41 *)v50->f0x8_64;
                *(uint16_u *)&local_2e8[4] = v50->f0x1c_16;
                *(uint32_u *)local_2e8 = v50->f0x18_32;
                if (v51 != NULL) {
                    v52 = v51->f0x12_16;
                    if ((uint16_t)(v52 - 1) < *(uint16_u *)&g_14a943ab8) {
                        a1->f0x121a4_8 = 1;
                        v53 = *(uint16_u *)&local_2e8[4];
                        *(uint32_u *)local_2d0 = *(uint32_u *)local_2e8;
                        *(uint16_u *)&local_2d0[4] = v53;
                        if (a1->f0x1220c_8 == 1) {
                            v54 = a1->f0x12190_32;
                            v55 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + (v52 << 3) - 8);
                            v56 = a1->f0x12194_32;
                            v57 = v55->f0x80_16;
                            if (v57 != 1) {
                                *(uint64_u *)&local_2d0[96] = a2;
                                *(uint32_u *)&local_2e8[8] = v56;
                                sub_144dbe210(local_2d0, local_2ee, v51);
                                v58 = *(uint16_u *)&local_2ee[2];
                                if (v58 < 32) {
                                    a4 = __clobbered_r9;
                                } else {
                                    v59 = *(uint16_u *)local_2ee;
                                    v60 = *(uint16_u *)&local_2ee[4];
                                    *(uint64_u *)&local_2d0[72] = v54;
                                    *(uint32_u *)&local_2d0[40] = v58;
                                    *(ptr_u *)&local_2d0[88] = v55;
                                    v61 = (uint32_t)v58 & 0xf;
                                    *(ptr_u *)&local_2d0[120] = (void *)v55 + 132;
                                    *(uint32_u *)&local_2d0[24] = v60;
                                    v62 = v60 >> 12;
                                    *(uint32_u *)&local_310[16] = v59;
                                    v63 = v59 & 0xf;
                                    v64 = v59 >> 5;
                                    v65 = v61 + v63;
                                    *(uint32_u *)&local_310[24] = v64;
                                    *(uint32_u *)&local_310[28] = v65;
                                    *(uint32_u *)&local_31c[8] = ((uint32_t)v58 >> 5) + v64;
                                    v66 = v62 - v61;
                                    v67 = v62 * v64 + v63;
                                    a4 = (uint64_t)v55 + ((uint64_t)(v57 * v54) << 3) + 132 + (v67 << 3);
                                    *(uint64_u *)&local_2d0[112] = v67;
                                    v68 = *(uint32_u *)&local_2e8[8];
                                    *(uint64_u *)&local_2d0[64] = a4;
                                    v69 = 0;
                                    v70 = v63;
                                    v71 = 0;
                                    v72 = v65;
                                    v73 = v64;
                                    do {
                                        v74 = *(uint32_u *)(a4 + 4);
                                        v75 = v74 == v68 ? 1 : (uint32_t)v69;
                                        v76 = v70 + 1;
                                        v77 = v71 | (v74 != v68);
                                        v78 = v76 == v72;
                                        v79 = v73 + v78;
                                        a4 = a4 + ((uint64_t)(v78 ? v66 : 0) << 3) + 8;
                                        v80 = *(uint32_u *)&local_31c[8];
                                        v72 = *(uint32_u *)&local_310[28];
                                        v69 = v75;
                                        v70 = v78 ? v63 : v76;
                                        v71 = v77;
                                        v73 = v79;
                                    } while (v73 != v80);
                                    *(uint32_u *)&local_310[20] = v66;
                                    *(uint32_u *)&local_310[8] = v63;
                                    if ((v77 & 1) != 0) {
                                        v81 = (uint8_t)v75 & 1;
                                        if (v81 != 0) {
                                            v82 = *(uint32_u *)&local_310[8];
                                            v83 = *(uint32_u *)&local_310[20];
                                            v84 = *(ptr_u *)&local_2d0[88];
                                            v85 = *(uint32_u *)&local_310[16] & 0x10;
                                            v86 = *(uint32_u *)&local_2d0[40] & 0x10;
                                            *(uint32_u *)&local_310[12] = v82;
                                            v87 = *(ptr_u *)&local_2d0[64];
                                            *(uint32_u *)&local_2d0[52] = v85;
                                            v88 = *(uint32_u *)&local_310[24];
                                            *(uint32_u *)&local_2d0[40] = v86 | 0x21;
                                            *(uint32_u *)&local_310[16] = v88;
                                            v89 = v88;
                                            v90 = v82;
                                            v91 = v80;
                                            do {
                                                v92 = *(uint32_u *)&local_2e8[8];
                                                *(ptr_u *)&local_2d0[64] = v87;
                                                if (v87->f0x4_32 == v92) goto continue_b106;
                                                v93 = *(uint32_u *)&local_2d0[40];
                                                *(uint16_u *)local_2d8 = (*(uint32_u *)&local_310[16] << 5) | (*(uint32_u *)&local_310[12] & 0xf) | *(uint32_u *)&local_2d0[52];
                                                v94 = *(uint32_u *)&local_2d0[24];
                                                *(uint16_u *)&local_2d8[2] = v93;
                                                *(uint16_u *)&local_2d8[4] = v94;
                                                *(uint16_u *)&local_310[4] = v94;
                                                *(uint32_u *)local_310 = *(uint32_u *)local_2d8;
                                                sub_144dbd700(a1, 0, v51, local_310, 270);
                                                *(uint64_u *)&local_2d0[16] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v51->f0x12_16 << 3) - 8);
                                                *(uint64_u *)&local_2d0[56] = a1->f0x12190_32;
                                                sub_144dbe170(local_2d8, local_31c, v51);
                                                v95 = *(uint16_u *)&local_31c[2];
                                                if (v95 >= 32) {
                                                    v96 = *(uint16_u *)local_31c;
                                                    v97 = *(uint64_u *)&local_2d0[56];
                                                    v98 = (uint32_t)v95 & 0xf;
                                                    v99 = (uint32_t)*(uint16_u *)&local_31c[4] >> 12;
                                                    v100 = v96 & 0xf;
                                                    v101 = v96 >> 5;
                                                    *(uint32_u *)&local_2d0[104] = ((uint32_t)v95 >> 5) + v101;
                                                    v102 = *(ptr_u *)&local_2d0[16];
                                                    *(uint32_u *)&local_2d0[16] = v98 + v100;
                                                    v103 = *(uint32_u *)&local_2d0[104];
                                                    v104 = v100;
                                                    v105 = (void *)v102 + ((uint64_t)(v97 * v102->f0x80_16) << 3) + ((uint64_t)(v101 * v99 + v100) << 3) + 132;
                                                    v106 = (uint16_t)(v96 >> 5);
                                                    do {
                                                        v107 = *(uint32_u *)&local_2e8[8];
                                                        v108 = v104 + 1;
                                                        v109 = *(uint32_u *)&local_2d0[16];
                                                        v105->f0x0_32 = 0x1000000e;
                                                        v105->f0x4_32 = v107;
                                                        v110 = v108 == v109;
                                                        v111 = v106 + v110;
                                                        v104 = v110 ? v100 : v108;
                                                        v105 = (void *)v105 + ((uint64_t)(v110 ? v99 - v98 : 0) << 3) + 8;
                                                        v106 = v111;
                                                    } while (v106 != v103);
                                                }
                                                v72 = *(uint32_u *)&local_310[28];
                                                v90 = *(uint32_u *)&local_310[8];
                                                v83 = *(uint32_u *)&local_310[20];
                                                v91 = *(uint32_u *)&local_31c[8];
                                                v89 = *(uint32_u *)&local_310[24];
                                            continue_b106:
                                                v112 = *(uint32_u *)&local_310[12] + 1;
                                                v113 = v112 == v72;
                                                *(uint32_u *)&local_310[12] = v113 ? v90 : v112;
                                                v114 = *(uint32_u *)&local_310[16] + v113;
                                                v115 = *(ptr_u *)&local_2d0[64];
                                                *(uint32_u *)&local_310[16] = v114;
                                                v87 = v115 + ((uint64_t)(v113 ? v83 : 0) << 3) + 8;
                                            } while (v114 != v91);
                                            a4 = v114;
                                        } else {
                                            v116 = *(uint16_u *)&local_2e8[4];
                                            v117 = *(uint32_u *)local_2e8;
                                            *(uint32_u *)local_2d8 = v117;
                                            *(uint32_u *)local_310 = v117;
                                            *(uint16_u *)&local_2d8[4] = v116;
                                            *(uint16_u *)&local_310[4] = v116;
                                            sub_144dbd700(a1, 0, v51, local_310, 270);
                                            v118 = a1->f0x12190_32;
                                            v119 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v51->f0x12_16 << 3) - 8);
                                            sub_144dbe170(local_2d8, local_31c, v51);
                                            v120 = *(uint16_u *)&local_31c[2];
                                            if (v120 < 32) {
                                                a4 = __clobbered_r9;
                                            } else {
                                                v121 = *(uint16_u *)local_31c;
                                                v122 = (uint32_t)v120 & 0xf;
                                                v123 = (uint32_t)*(uint16_u *)&local_31c[4] >> 12;
                                                v124 = v121 & 0xf;
                                                v125 = v121 >> 5;
                                                v126 = v124;
                                                a4 = (uint64_t)v119 + ((uint64_t)(v118 * v119->f0x80_16) << 3) + ((uint64_t)(v125 * v123 + v124) << 3) + 132;
                                                v127 = (uint16_t)(v121 >> 5);
                                                do {
                                                    v128 = *(uint32_u *)&local_2e8[8];
                                                    v129 = v126 + 1;
                                                    *(uint32_u *)a4 = 0x1000000e;
                                                    *(uint32_u *)(a4 + 4) = v128;
                                                    v130 = v129 == v122 + v124;
                                                    v131 = v127 + v130;
                                                    a4 = a4 + ((uint64_t)(v130 ? v123 - v122 : 0) << 3) + 8;
                                                    v126 = v130 ? v124 : v129;
                                                    v127 = v131;
                                                } while (v127 != ((uint32_t)v120 >> 5) + v125);
                                            }
                                            v84 = *(ptr_u *)&local_2d0[88];
                                            v90 = *(uint32_u *)&local_310[8];
                                            v89 = *(uint32_u *)&local_310[24];
                                        }
                                        v132 = *(uint64_u *)&local_2d0[72];
                                        if (v81 != 0) {
                                            v133 = v84->f0x80_16;
                                            a4 = *(uint64_u *)&local_2d0[120];
                                            *(uint32_u *)&local_2d0[24] = *(uint32_u *)&local_2d0[24] & 0xf000;
                                            v134 = (struct s_140032520_46 *)(a4 + ((uint64_t)(v133 * v132) << 3) + (*(uint64_u *)&local_2d0[112] << 3));
                                            v135 = v90;
                                            do {
                                                if (v134->f0x4_32 == *(uint32_u *)&local_2e8[8]) {
                                                    v136 = *(uint32_u *)&local_2d0[24];
                                                    *(uint16_u *)local_310 = (v89 << 5) | (v135 & 0xf);
                                                    *(uint16_u *)&local_310[2] = 33;
                                                    *(uint16_u *)&local_310[4] = v136;
                                                    sub_144dbd6c0(a1, 0, v51, local_310, 270, 0);
                                                    v89 = v89;
                                                    a4 = __clobbered_r9;
                                                }
                                                v137 = v135 + 1;
                                                v138 = v137 == *(uint32_u *)&local_310[28];
                                                v139 = v89 + v138;
                                                v134 = (void *)v134 + ((uint64_t)(v138 ? *(uint32_u *)&local_310[20] : 0) << 3) + 8;
                                                v135 = v138 ? *(uint32_u *)&local_310[8] : v137;
                                                v89 = v139;
                                            } while (v89 != *(uint32_u *)&local_31c[8]);
                                        }
                                    } else if (((uint8_t)v75 & 1) != 0) {
                                        *(uint16_u *)&local_310[4] = *(uint16_u *)&local_2e8[4];
                                        *(uint32_u *)local_310 = *(uint32_u *)local_2e8;
                                        sub_144dbd6c0(a1, 0, v51, local_310, 270, 0);
                                        a4 = __clobbered_r9;
                                    }
                                }
                                a2 = *(uint64_u *)&local_2d0[96];
                            } else if (*(uint32_u *)((void *)v55 + ((uint64_t)v54 << 3) + 136) != v56) {
                                *(uint32_u *)local_31c = 0xffffffff;
                                *(uint32_u *)&local_2e8[8] = v56;
                                *(uint16_u *)&local_31c[4] = 0xffff;
                                sub_144dbd700(a1, 0, v51, local_31c, 270);
                                v140 = a1->f0x12190_32;
                                v141 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v51->f0x12_16 << 3) - 8);
                                sub_144dbe170(local_31c, local_310, v51);
                                v142 = *(uint16_u *)&local_310[2];
                                if (v142 < 32) {
                                    a4 = __clobbered_r9;
                                } else {
                                    v143 = *(uint16_u *)local_310;
                                    v144 = (uint32_t)v142 & 0xf;
                                    v145 = (uint32_t)*(uint16_u *)&local_310[4] >> 12;
                                    v146 = v143 & 0xf;
                                    v147 = v143 >> 5;
                                    v148 = v146;
                                    a4 = (uint64_t)v141 + ((uint64_t)(v140 * v141->f0x80_16) << 3) + ((uint64_t)(v147 * v145 + v146) << 3) + 132;
                                    v149 = (uint16_t)(v143 >> 5);
                                    for (;;) {
                                        v150 = *(uint32_u *)&local_2e8[8];
                                        v151 = v148 + 1;
                                        *(uint32_u *)a4 = 0x1000000e;
                                        *(uint32_u *)(a4 + 4) = v150;
                                        v152 = v151 == v144 + v146;
                                        v153 = v149 + v152;
                                        a4 = a4 + ((uint64_t)(v152 ? v145 - v144 : 0) << 3) + 8;
                                        if (v153 == ((uint32_t)v142 >> 5) + v147) break;
                                        v148 = v152 ? v146 : v151;
                                        v149 = v153;
                                    }
                                }
                            } else {
                                *(uint32_u *)local_310 = 0xffffffff;
                                *(uint16_u *)&local_310[4] = 0xffff;
                                sub_144dbd6c0(a1, 0, v51, local_310, 270, 0);
                                a4 = __clobbered_r9;
                            }
                        }
                        v48 = a1->f0x1268c_32;
                    }
                }
                v47 = v47 + 1;
                if (v47 >= v48) break;
            }
        }
        v154 = (struct s_140032520_50 *)a1->f0x12680_64;
        if (v154 == NULL) {
            v2 = *(ptr_u *)&local_2d0[32];
            v155 = 0;
        } else {
            v156 = v154->f0x12_8;
            v157 = a1->f0x12688_8;
            v2 = *(ptr_u *)&local_2d0[32];
            v158 = v156 & 0x40;
            if (((v158 >> 6) & v157) != 0) {
                v159 = (a4 & 0xffffffffffff0000) | 19;
            } else {
                v160 = v156 & 0x60;
                if (v160 != 0) {
                    if (((v160 == 96) | v157) == 0) {
                        v159 = (v156 & 0x20) == 0 ? (uint32_t)((uint64_t)(v158 != 0) * 3 + 15) : 17;
                    } else {
                        v159 = ((uint64_t)(v160 != 96) << 2) + 16;
                    }
                    v2 = *(ptr_u *)&local_2d0[32];
                } else {
                    v159 = (uint64_t)(v157 != 0) * 5 + 15;
                }
            }
            v161 = (struct s_140032520_51 *)v154->f0x8_64;
            *(uint64_u *)local_310 = v154->f0x20_64;
            *(uint32_u *)&local_2d0[8] = v154->f0x18_32;
            *(uint16_u *)&local_2d0[12] = v154->f0x1c_16;
            if (v161 != NULL) {
                v162 = v161->f0x12_16;
                if ((uint16_t)(v162 - 1) < *(uint16_u *)&g_14a943ab8) {
                    a1->f0x121a4_8 = 1;
                    v163 = *(uint16_u *)&local_2d0[12];
                    *(uint32_u *)local_2e8 = *(uint32_u *)&local_2d0[8];
                    *(uint16_u *)&local_2e8[4] = v163;
                    if (a1->f0x1220c_8 == 1) {
                        v164 = a1->f0x12190_32;
                        v165 = (uint16_t)v159;
                        v166 = v165 + 256;
                        v167 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v162 << 3) - 8);
                        v168 = a1->f0x12194_32;
                        v169 = v167->f0x80_16;
                        if (v169 != 1) {
                            *(uint32_u *)&local_310[8] = v166;
                            *(uint32_u *)&local_2d0[16] = v159;
                            *(uint32_u *)&local_31c[8] = v168;
                            *(ptr_u *)&local_2d0[24] = v161;
                            sub_144dbe210(local_2e8, local_2d8, v161);
                            v170 = *(uint16_u *)&local_2d8[2];
                            if (v170 < 32) {
                                v2 = *(ptr_u *)&local_2d0[32];
                            } else {
                                v171 = *(uint16_u *)local_2d8;
                                v172 = *(uint16_u *)&local_2d8[4];
                                *(ptr_u *)&local_2d0[120] = v167;
                                *(uint64_u *)&local_2d0[88] = v164;
                                *(uint32_u *)&local_310[16] = v170;
                                *(ptr_u *)&local_2d0[112] = (void *)v167 + 132;
                                *(uint32_u *)&local_310[24] = v172;
                                v173 = v172 >> 12;
                                v174 = (uint32_t)v170 & 0xf;
                                *(uint32_u *)&local_310[12] = v171;
                                v175 = v171 >> 5;
                                v176 = v171 & 0xf;
                                v177 = v174 + v176;
                                *(uint32_u *)&local_2d0[72] = v175;
                                *(uint32_u *)&local_2e8[8] = v177;
                                *(uint32_u *)&local_310[28] = ((uint32_t)v170 >> 5) + v175;
                                v178 = v173 - v174;
                                v179 = v173 * v175 + v176;
                                v180 = (void *)v167 + ((uint64_t)(v169 * v164) << 3) + 132 + (v179 << 3);
                                *(uint64_u *)&local_2d0[64] = v179;
                                v181 = *(uint32_u *)&local_31c[8];
                                *(ptr_u *)&local_2d0[40] = v180;
                                v182 = 0;
                                v183 = v176;
                                v184 = 0;
                                v185 = v177;
                                v186 = v175;
                                do {
                                    v187 = v180->f0x4_32;
                                    v188 = v187 == v181 ? 1 : (uint32_t)v182;
                                    v189 = v183 + 1;
                                    v190 = v184 | (v187 != v181);
                                    v191 = v189 == v185;
                                    v192 = v186 + v191;
                                    v193 = *(uint32_u *)&local_310[28];
                                    v180 = (void *)v180 + ((uint64_t)(v191 ? v178 : 0) << 3) + 8;
                                    v182 = v188;
                                    v183 = v191 ? v176 : v189;
                                    v184 = v190;
                                    v185 = *(uint32_u *)&local_2e8[8];
                                    v186 = v192;
                                } while (v186 != v193);
                                *(uint32_u *)&local_2d0[96] = v178;
                                *(uint32_u *)&local_310[20] = v176;
                                if ((v190 & 1) != 0) {
                                    v194 = v165 - 3;
                                    if (v194 <= 1 || (uint32_t)(uint16_t)v159 - 12 <= 1) {
                                        if ((uint16_t)v194 > 1) {
                                            v165 = (uint32_t)(*(uint16_u *)&local_2d0[16] == 12) ^ 9;
                                        } else {
                                            v165 = 1;
                                        }
                                    }
                                    v195 = (uint16_t)v165;
                                    v196 = *(ptr_u *)&local_2d0[24];
                                    v197 = *(uint32_u *)&local_2d0[96];
                                    v198 = *(uint32_u *)(g_1461e0760 + (v195 << 2)) | 0x10000000;
                                    v199 = v195 + 256;
                                    v200 = (uint8_t)v188 & 1;
                                    if (v200 != 0) {
                                        v201 = *(uint32_u *)&local_2d0[72];
                                        v202 = *(uint32_u *)&local_310[20];
                                        v203 = *(uint32_u *)&local_310[8];
                                        v204 = *(uint32_u *)&local_310[24];
                                        v205 = *(uint32_u *)&local_310[16] & 0x10;
                                        v206 = *(uint32_u *)&local_310[12] & 0x10;
                                        *(uint32_u *)&local_310[12] = v201;
                                        *(uint32_u *)&local_2d0[16] = v202;
                                        *(uint32_u *)&local_310[16] = v205 | 0x21;
                                        v207 = *(ptr_u *)&local_2d0[40];
                                        *(uint32_u *)&local_2d0[132] = v206;
                                        v208 = v202;
                                        v209 = v193;
                                        v210 = v201;
                                        do {
                                            v211 = *(uint32_u *)&local_31c[8];
                                            *(ptr_u *)&local_2d0[40] = v207;
                                            if (v207->f0x4_32 == v211) goto continue_b174;
                                            v212 = *(uint32_u *)&local_2d0[16];
                                            v213 = *(uint32_u *)&local_310[12];
                                            *(uint16_u *)&local_31c[4] = v204;
                                            v214 = *(uint32_u *)&local_310[16];
                                            *(uint16_u *)local_2d0 = (v213 << 5) | (v212 & 0xf) | *(uint32_u *)&local_2d0[132];
                                            *(uint16_u *)&local_2d0[2] = v214;
                                            *(uint16_u *)&local_2d0[4] = v204;
                                            v215 = *(ptr_u *)&local_2d0[24];
                                            *(uint32_u *)local_31c = *(uint32_u *)local_2d0;
                                            sub_144dbd700(a1, 0, v215, local_31c, v199);
                                            *(uint64_u *)&local_2d0[56] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v215->f0x12_16 << 3) - 8);
                                            *(uint64_u *)&local_2d0[104] = a1->f0x12190_32;
                                            sub_144dbe170(local_2d0, local_2ee, v215);
                                            v216 = *(uint16_u *)&local_2ee[2];
                                            if (v216 >= 32) {
                                                v217 = *(uint16_u *)local_2ee;
                                                v218 = *(ptr_u *)&local_2d0[56];
                                                v219 = (uint32_t)v216 & 0xf;
                                                v220 = v218->f0x80_16;
                                                v221 = (uint32_t)*(uint16_u *)&local_2ee[4] >> 12;
                                                v222 = v217 & 0xf;
                                                v223 = v217 >> 5;
                                                *(uint32_u *)&local_2d0[56] = v219 + v222;
                                                *(uint32_u *)&local_2d0[52] = ((uint32_t)v216 >> 5) + v223;
                                                v224 = *(uint32_u *)&local_2d0[52];
                                                v225 = v222;
                                                v226 = (void *)v218 + ((uint64_t)((uint32_t)*(uint64_u *)&local_2d0[104] * v220) << 3) + ((uint64_t)(v223 * v221 + v222) << 3) + 132;
                                                v227 = (uint16_t)(v217 >> 5);
                                                do {
                                                    v228 = *(uint32_u *)&local_31c[8];
                                                    v229 = v225 + 1;
                                                    v230 = *(uint32_u *)&local_2d0[56];
                                                    v226->f0x0_32 = v198;
                                                    v226->f0x4_32 = v228;
                                                    v231 = v229 == v230;
                                                    v232 = v227 + v231;
                                                    v225 = v231 ? v222 : v229;
                                                    v226 = (void *)v226 + ((uint64_t)(v231 ? v221 - v219 : 0) << 3) + 8;
                                                    v227 = v232;
                                                } while (v227 != v224);
                                            }
                                            v208 = *(uint32_u *)&local_310[20];
                                            v209 = *(uint32_u *)&local_310[28];
                                            v204 = *(uint32_u *)&local_310[24];
                                            v203 = *(uint32_u *)&local_310[8];
                                            v210 = *(uint32_u *)&local_2d0[72];
                                        continue_b174:
                                            v233 = *(uint32_u *)&local_2d0[16] + 1;
                                            v234 = v233 == *(uint32_u *)&local_2e8[8];
                                            *(uint32_u *)&local_2d0[16] = v234 ? v208 : v233;
                                            v235 = *(uint32_u *)&local_310[12] + v234;
                                            v236 = *(ptr_u *)&local_2d0[40];
                                            *(uint32_u *)&local_310[12] = v235;
                                            v207 = v236 + ((uint64_t)(v234 ? v197 : 0) << 3) + 8;
                                        } while (v235 != v209);
                                    } else {
                                        v237 = *(uint16_u *)&local_2d0[12];
                                        v238 = *(uint32_u *)&local_2d0[8];
                                        *(uint32_u *)local_2d0 = v238;
                                        *(uint32_u *)local_31c = v238;
                                        *(uint16_u *)&local_2d0[4] = v237;
                                        *(uint16_u *)&local_31c[4] = v237;
                                        sub_144dbd700(a1, 0, v196, local_31c, v199);
                                        v239 = a1->f0x12190_32;
                                        v240 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v196->f0x12_16 << 3) - 8);
                                        sub_144dbe170(local_2d0, local_2ee, v196);
                                        v241 = *(uint16_u *)&local_2ee[2];
                                        v242 = *(uint32_u *)&local_31c[8];
                                        if (v241 >= 32) {
                                            v243 = *(uint16_u *)local_2ee;
                                            v244 = (uint32_t)v241 & 0xf;
                                            v245 = (uint32_t)*(uint16_u *)&local_2ee[4] >> 12;
                                            v246 = v243 & 0xf;
                                            v247 = v243 >> 5;
                                            v248 = v246;
                                            v249 = (void *)v240 + ((uint64_t)(v239 * v240->f0x80_16) << 3) + ((uint64_t)(v247 * v245 + v246) << 3) + 132;
                                            v250 = (uint16_t)(v243 >> 5);
                                            do {
                                                v251 = v248 + 1;
                                                v249->f0x0_32 = v198;
                                                v249->f0x4_32 = v242;
                                                v252 = v251 == v244 + v246;
                                                v253 = v250 + v252;
                                                v248 = v252 ? v246 : v251;
                                                v249 = (void *)v249 + ((uint64_t)(v252 ? v245 - v244 : 0) << 3) + 8;
                                                v250 = v253;
                                            } while (v250 != ((uint32_t)v241 >> 5) + v247);
                                        }
                                        v204 = *(uint32_u *)&local_310[24];
                                        v208 = *(uint32_u *)&local_310[20];
                                        v210 = *(uint32_u *)&local_2d0[72];
                                        v203 = *(uint32_u *)&local_310[8];
                                    }
                                    v254 = *(uint64_u *)&local_2d0[88];
                                    v255 = *(ptr_u *)&local_2d0[120];
                                    v2 = *(ptr_u *)&local_2d0[32];
                                    if (v200 != 0) {
                                        v256 = (struct s_140032520_61 *)(*(uint64_u *)&local_2d0[112] + ((uint64_t)(v255->f0x80_16 * v254) << 3) + (*(uint64_u *)&local_2d0[64] << 3));
                                        v257 = v208;
                                        do {
                                            if (v256->f0x4_32 == *(uint32_u *)&local_31c[8]) {
                                                v258 = *(uint64_u *)&local_2d0[24];
                                                *(uint16_u *)local_31c = (v210 << 5) | (v257 & 0xf);
                                                *(uint16_u *)&local_31c[2] = 33;
                                                *(uint16_u *)&local_31c[4] = v204 & 0xf000;
                                                sub_144dbd6c0(a1, 0, v258, local_31c, v203, 0);
                                                v210 = v210;
                                                v203 = *(uint32_u *)&local_310[8];
                                            }
                                            v259 = v257 + 1;
                                            v260 = v259 == *(uint32_u *)&local_2e8[8];
                                            v261 = v210 + v260;
                                            v256 = (void *)v256 + ((uint64_t)(v260 ? *(uint32_u *)&local_2d0[96] : 0) << 3) + 8;
                                            v257 = v260 ? *(uint32_u *)&local_310[20] : v259;
                                            v210 = v261;
                                        } while (v210 != *(uint32_u *)&local_310[28]);
                                    }
                                } else {
                                    v262 = *(uint32_u *)&local_310[8];
                                    v2 = *(ptr_u *)&local_2d0[32];
                                    if (((uint8_t)v188 & 1) != 0) {
                                        v263 = *(uint32_u *)&local_2d0[8];
                                        v264 = *(uint16_u *)&local_2d0[12];
                                        *(uint16_u *)&local_358[32] = v262;
                                        *(uint8_t *)&local_358[40] = 0;
                                        *(uint32_u *)local_31c = v263;
                                        v265 = *(ptr_u *)&local_2d0[24];
                                        *(uint16_u *)&local_31c[4] = v264;
                                        v266 = (uint64_t)local_31c;
                                        sub_144dbd6c0(a1, 0, v265, v266, *(uint64_u *)&local_358[32], *(uint8_t *)&local_358[40]);
                                    }
                                }
                            }
                        } else if (*(uint32_u *)((void *)v167 + ((uint64_t)v164 << 3) + 136) != v168) {
                            *(uint32_u *)&local_31c[8] = v168;
                            v267 = *(uint32_u *)(g_1461e0760 + (v165 << 2)) | 0x10000000;
                            *(uint32_u *)local_2ee = 0xffffffff;
                            *(uint16_u *)&local_2ee[4] = 0xffff;
                            sub_144dbd700(a1, 0, v161, local_2ee, (uint16_t)v166);
                            v268 = a1->f0x12190_32;
                            *(uint64_u *)&local_2e8[8] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v161->f0x12_16 << 3) - 8);
                            sub_144dbe170(local_2ee, local_31c, v161);
                            v269 = *(uint16_u *)&local_31c[2];
                            if (v269 >= 32) {
                                v270 = *(ptr_u *)&local_2e8[8];
                                v271 = *(uint16_u *)local_31c;
                                v272 = (uint32_t)v269 & 0xf;
                                v273 = (uint32_t)*(uint16_u *)&local_31c[4] >> 12;
                                v274 = v271 & 0xf;
                                v275 = v271 >> 5;
                                v276 = v274;
                                v277 = (void *)v270 + ((uint64_t)(v268 * v270->f0x80_16) << 3) + ((uint64_t)(v275 * v273 + v274) << 3) + 132;
                                v278 = (uint16_t)(v271 >> 5);
                                do {
                                    v279 = *(uint32_u *)&local_31c[8];
                                    v280 = v276 + 1;
                                    v277->f0x0_32 = v267;
                                    v277->f0x4_32 = v279;
                                    v281 = v280 == v272 + v274;
                                    v282 = v278 + v281;
                                    v276 = v281 ? v274 : v280;
                                    v277 = (void *)v277 + ((uint64_t)(v281 ? v273 - v272 : 0) << 3) + 8;
                                    v278 = v282;
                                } while (v278 != ((uint32_t)v269 >> 5) + v275);
                            }
                            v2 = *(ptr_u *)&local_2d0[32];
                        } else {
                            *(uint16_u *)&local_358[32] = v166;
                            *(uint8_t *)&local_358[40] = 0;
                            *(uint32_u *)local_31c = 0xffffffff;
                            *(uint16_u *)&local_31c[4] = 0xffff;
                            v283 = (uint64_t)local_31c;
                            sub_144dbd6c0(a1, 0, v161, v283, *(uint64_u *)&local_358[32], *(uint8_t *)&local_358[40]);
                        }
                    }
                }
            }
            v155 = (uint64_t)local_310;
        }
        sub_144e34010(v2);
        if ((a2 >> 22) & 1) {
            v284 = (struct s_140032520_32 *)a1->f0x127c8_64;
            if (v284 == NULL) {
                sub_140188430(v2);
                v284 = (struct s_140032520_32 *)a1->f0x127c8_64;
            }
            VCALL(v284, 50)(v284, *(uint32_u *)&local_2d0[84], local_248, 0, v155);
        }
        a1->f0x123ee_16 = a1->f0x1236e_16;
    }
    if (((uint32_t)a2 & 0x40500000) != 0) {
        if (*(uint32_u *)(*(uint64_u *)(g_1475a58d0 + ((uint64_t)a1->f0x1236e_16 << 3)) + 68) == 0) {
            v285 = 0x3f80000000000000;
        } else {
            v285 = a1->f0x12370_64;
        }
        v286 = v_shuffle32x4(v285, v285, 1, 1, 3, 3);
        if (!((a2 >> 22) & 1)) {
            v287 = a1->f0x123f0_f32;
            if (!f32_lessgreater(v287, as_f32((uint32_t)v285)) && !f32_unordered(v287, as_f32((uint32_t)v285))) {
                v288 = a1->f0x123f4_f32;
                if (!f32_lessgreater(v288, as_f32((uint32_t)v286)) && !f32_unordered(v288, as_f32((uint32_t)v286))) goto L_b136;
            }
        }
        a1->f0x123f0_64 = v285;
        VCALL(v1, 70)(v1, v285, v286);
    }
L_b136:
    if (((uint32_t)a2 & 0x18000000) != 0) {
        v289 = a1->f0x12338_64;
        v290 = a1->f0x12340_64;
        v291 = a1->f0x12350_64;
        v292 = v_shuffle64x2(v291, v_add32x4((uint128_t)a1->f0x12358_64, v291), 0, 2);
        v293 = (uint64_t)v_ftosi_rtz32x4(v289);
        v294 = v_shuffle64x2(v293, v293, 0, 0);
        v295 = (uint64_t)v_ftosi_rtz32x4(v_fadd32x4(v290, v289));
        *(uint128_t *)local_248 = v_select32x4(v_sgt32x4(v294, v292), v294, v_smin32x4(v292, v_shuffle64x2(v295, v295, 0, 0)));
        VCALL(v1, 22)(v1, 1, local_248, v290);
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
