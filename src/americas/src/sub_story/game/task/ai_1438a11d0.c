#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a11d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_1455c1d30.h"
#include "americas/src/sub_story/game/network/network_1455c1f80.h"

void sub_1438a11d0(struct s_1438a11d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v57, v59, v64, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86;
    void *v2, *v3, *v8, *v29, *v30, *v31, *v32, *v33;
    struct s_1438a11d0_0 *v4, *v55;
    int64_t v6, v7, v34;
    uint32_t v9, v35, v67;
    struct s_1438a11d0_32 *v56;
    struct s_1438a11d0_33 *v58, *v63, *v65;
    int32_t v60, v61, v62;
    struct s_1455c1f80_0 *v66;
    uint8_t local_3d8[64];
    uint8_t local_398[16];
    uint8_t local_388[824];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 27983) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1438a1940(local_398, a1, a2);
                v3 = *(ptr_u *)local_398;
                v4 = *(ptr_u *)&local_398[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1438a11d0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1438a11d0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 27984) goto L_b1;
            } while (a3 != 0);
        }
        *(ptr_u *)&local_3d8[40] = a2;
        v5 = (v1 >> 4) * 0x21cfb2b78c13521d;
        v6 = v5 >> 1;
        for (;;) {
            v7 = v6 - 1;
            v8 = (void *)a1 + v7 * 848;
            *(uint32_u *)local_398 = *(uint32_u *)v8;
            sub_1455c1d30(local_388, v8 + 16);
            *(uint64_u *)&local_388[816] = *(uint64_u *)(v8 + 832);
            sub_1438a17c0(a1, v7, v5, local_398);
            v9 = *(uint32_u *)local_388;
            if (v9 == 0) goto continue_1438a160b;
            v10 = (uint64_t)v9 * 400;
            v11 = 0;
            do {
                v12 = (uint64_t)local_3d8 + v11;
                v13 = v12 + 96;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v12 + 97;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v12 + 98;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v12 + 99;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v12 + 100;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v12 + 101;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v12 + 102;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v12 + 103;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v12 + 104;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v12 + 105;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v12 + 106;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v12 + 107;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v12 + 108;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v12 + 109;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v12 + 110;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v12 + 111;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v11 = v11 + 400;
            } while (v10 != v11);
        continue_1438a160b:
            if (v6 > 1) {
                v6 = v7;
            } else {
                break;
            }
        }
        v29 = *(ptr_u *)&local_3d8[40];
        if ((int64_t)((uint64_t)v29 - (uint64_t)a1) < 849) {
            return;
        }
        v30 = (void *)a1 + 16;
        for (;;) {
            v31 = v29 - 848;
            v32 = v29 - 832;
            *(uint32_u *)local_398 = *(uint32_u *)v31;
            sub_1455c1d30(local_388, v32);
            v33 = v29 - 16;
            *(uint64_u *)&local_388[816] = *(uint64_u *)v33;
            *(uint32_u *)v31 = a1->f0x0_32;
            sub_1455c1f80(v32, v30);
            v34 = (uint64_t)v31 - (uint64_t)a1;
            *(uint64_u *)v33 = a1->f0x340_64;
            sub_1438a17c0(a1, 0, (v34 >> 4) * 2436362424829563421, local_398);
            v35 = *(uint32_u *)local_388;
            if (v35 == 0) goto continue_b130;
            v36 = (uint64_t)v35 * 400;
            v37 = 0;
            do {
                v38 = (uint64_t)local_3d8 + v37;
                v39 = v38 + 96;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v38 + 97;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v38 + 98;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v38 + 99;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v38 + 100;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v38 + 101;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v38 + 102;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v38 + 103;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v38 + 104;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v38 + 105;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v38 + 106;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v38 + 107;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v38 + 108;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v38 + 109;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v38 + 110;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v38 + 111;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v37 = v37 + 400;
            } while (v36 != v37);
        continue_b130:
            if (v34 <= 848) {
                return;
            }
            v29 = v31;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x350_32 == a2) {
        return;
    }
    *(ptr_u *)&local_3d8[40] = a2;
    *(ptr_u *)&local_3d8[48] = (void *)a1 + 16;
    v55 = a1;
    v56 = (void *)a1 + 848;
    v57 = 0xfffffffffffffcb0;
    v58 = (void *)a1 + 864;
    do {
        *(uint32_u *)local_398 = v55->f0x350_32;
        sub_1455c1d30(local_388, (void *)v55 + 864);
        v59 = v55->f0x690_64;
        *(ptr_u *)&local_3d8[56] = v56;
        *(uint64_u *)&local_388[816] = v59;
        v60 = *(uint32_u *)local_398;
        if (v60 >= (int32_t)a1->f0x0_32) {
            v61 = v60;
            v62 = *(uint32_u *)((void *)v56 - 848);
            for (;;) {
                if (v61 >= v62) break;
                v56->f0x0_32 = v62;
                sub_1455c1f80((void *)v56 + 16, (void *)v56 - 832);
                v56->f0x340_64 = *(uint64_u *)((void *)v56 - 16);
                v61 = *(uint32_u *)local_398;
                v62 = *(uint32_u *)((void *)v56 - 1696);
                v56 = (void *)v56 - 848;
            }
            v56->f0x0_32 = v61;
            sub_1455c1f80((void *)v56 + 16, local_388);
            v56->f0x340_64 = *(uint64_u *)&local_388[816];
        } else {
            v63 = v58;
            v64 = v57;
            do {
                v65 = (void *)v63 - 848;
                *(uint32_u *)((void *)v63 - 16) = *(uint32_u *)((void *)v63 - 864);
                sub_1455c1f80(v63, v65);
                v63->f0x330_64 = *(uint64_u *)((void *)v63 - 32);
                v63 = v65;
                v64 = v64 + 848;
            } while (v64 != 0);
            v66 = *(ptr_u *)&local_3d8[48];
            a1->f0x0_32 = *(uint32_u *)local_398;
            sub_1455c1f80(v66, local_388);
            a2 = *(ptr_u *)&local_3d8[40];
            a1->f0x340_64 = *(uint64_u *)&local_388[816];
        }
        v67 = *(uint32_u *)local_388;
        v55 = *(ptr_u *)&local_3d8[56];
        if (v67 == 0) goto continue_b47;
        v68 = (uint64_t)v67 * 400;
        v69 = 0;
        do {
            v70 = (uint64_t)local_3d8 + v69;
            v71 = v70 + 96;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v70 + 97;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v70 + 98;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v70 + 99;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v70 + 100;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v70 + 101;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v70 + 102;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v70 + 103;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v70 + 104;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v70 + 105;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v70 + 106;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v70 + 107;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v70 + 108;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v70 + 109;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v70 + 110;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v70 + 111;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v69 = v69 + 400;
        } while (v68 != v69);
    continue_b47:
        v56 = (void *)v55 + 848;
        v57 = v57 - 848;
        v58 = (void *)v58 + 848;
    } while ((void *)&v55->f0x350_32 != a2);
    return;
}

void sub_1438a17c0(void *a1, int64_t a2, uint64_t a3, struct s_1438a17c0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v11;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v12, *v14, *v15;
    int32_t v13;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(int32_u *)(a1 + v6 * 848) >= *(int32_u *)(a1 + v3 * 848)) {
                v3 = v6;
            }
            v7 = a1 + v3 * 848;
            v8 = a1 + v4 * 848;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            sub_1455c1f80(v8 + 16, v7 + 16);
            *(uint64_u *)(v8 + 832) = *(uint64_u *)(v7 + 832);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v9 = a1 + v2 * 848;
        v10 = a1 + v1 * 848;
        *(uint32_u *)v9 = *(uint32_u *)v10;
        sub_1455c1f80(v9 + 16, v10 + 16);
        *(uint64_u *)(v9 + 832) = *(uint64_u *)(v10 + 832);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v11 = (v3 - 1) >> 1;
            v12 = a1 + v11 * 848;
            v13 = *(uint32_u *)v12;
            if (v13 >= (int32_t)a4->f0x0_32) break;
            v14 = a1 + v3 * 848;
            *(uint32_u *)v14 = v13;
            sub_1455c1f80(v14 + 16, v12 + 16);
            *(uint64_u *)(v14 + 832) = *(uint64_u *)(v12 + 832);
            if (v11 <= a2) goto L_b13;
            v3 = v11;
        }
    }
    v11 = v3;
L_b13:
    v15 = a1 + v11 * 848;
    *(uint32_u *)v15 = a4->f0x0_32;
    sub_1455c1f80(v15 + 16, (void *)a4 + 16);
    *(uint64_u *)(v15 + 832) = a4->f0x340_64;
    return;
}

void sub_1438a1940(uint64_t a1, struct s_1438a29e0_0 *a2, void *a3)
{
    struct s_1438a29e0_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v9, v10, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v35, v38,
        v40, v41, v43, v44, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v97, v100,
        v101, v102, v105, v106, v112, v113, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v138, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v218, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v244, v245, v246, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v257, v258, v259, v260, v261, v262;
    struct s_1438a1940_32 *v4, *v11, *v76, *v213;
    struct s_1438a29e0_0 *v5;
    struct s_1438a1940_33 *v12, *v13, *v31;
    int32_t v14, v15, v74, v75;
    uint32_t v16, v18, v19, v30, v39, v42, v46, v48, v49, v52, v77, v80, v82, v93, v103, v104, v108, v110,
        v111, v117, v140, v143, v163, v165, v186, v192, v214, v215, v220, v240, v243;
    void *v17, *v33, *v34, *v36, *v37, *v72, *v73, *v78, *v79, *v81, *v95, *v96, *v98, *v99, *v114, *v115,
        *v116, *v141, *v142, *v164, *v185, *v187, *v188, *v189, *v190, *v191, *v212, *v216, *v219, *v241,
        *v242;
    uint128_t v45, v47, v107, v109;
    struct s_1438a1940_35 *v137;
    struct s_1438a1940_34 *v139;
    struct s_1455c1f80_0 *v217;
    uint8_t local_408[80];
    uint8_t local_3b8[8];
    uint128_t local_3a8;
    uint8_t local_218[448];

    v1 = a3 - 848;
    *(uint64_u *)&local_218[424] = a1;
    *(ptr_u *)&local_408[64] = a3;
    *(ptr_u *)&local_408[32] = a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * 2436362424829563421) >> 1) * 848;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 33921) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0x21cfb2b78c13521d + 1) >> 3;
        v8 = v7 * 848;
        v5 = (void *)a2 + v8;
        sub_1438a29e0(a2, v5, (void *)a2 + v7 * 1696);
        v9 = v7 * 0xfffffffffffffcb0;
        a3 = *(ptr_u *)&local_408[64];
        sub_1438a29e0((void *)v4 + v9, v4, (void *)v4 + v8);
        v6 = (void *)v1 + v9;
        sub_1438a29e0((void *)v1 + v7 * 0xfffffffffffff960, v6, v1);
    }
    sub_1438a29e0(v5, v4, v6);
    v10 = *(uint64_u *)&local_408[32];
    while ((uint64_t)v4 > v10) {
        v11 = (void *)v4 - 848;
        if (v4->f0x0_32 != v11->f0x0_32) break;
        v4 = v11;
    }
    v12 = (struct s_1438a1940_33 *)(v3 + (v10 + 848));
    while ((uint64_t)v12 < (uint64_t)a3) {
        if (v4->f0x0_32 != v12->f0x0_32) break;
        v12 = (void *)v12 + 848;
    }
    *(ptr_u *)&local_408[48] = v4;
    *(ptr_u *)&local_408[72] = local_218;
    v13 = v12;
    for (;;) {
        if ((uint64_t)v12 < (uint64_t)a3) {
            v14 = v4->f0x0_32;
            v15 = v12->f0x0_32;
            if (v14 >= v15) {
                if (v14 > v15) goto L_1438a1dff;
                if (v13 != v12) {
                    v16 = v13->f0x0_32;
                    v13->f0x0_32 = v15;
                    v17 = *(ptr_u *)&local_408[72];
                    v12->f0x0_32 = v16;
                    *(uint64_u *)local_3b8 = 2;
                    local_3a8 = u128(0x8080808080808080, 0x8080808080808080);
                    *(uint64_u *)v17 = 0x8080808080808080;
                    *(uint64_u *)(v17 + 8) = 0x8080808080808080;
                    v18 = v13->f0x10_32;
                    v19 = v13->f0x14_32;
                    if (v19 != 0) {
                        if ((v18 & 0xfffffff) == 2) {
                            if (v19 < 14) {
                                v20 = 800;
                            } else {
                                v21 = mulhi_u64((uint64_t)v19 * 100 + 86, 0x2f149902f149903) - 1;
                                v22 = (v21 >> 1) | v21;
                                v23 = (v22 >> 2) | v22;
                                v24 = (v23 >> 4) | v23;
                                v25 = (v24 >> 8) | v24;
                                v26 = (v25 >> 16) | v25;
                                v27 = (v26 >> 32) | v26;
                                if (v27 > 46) {
                                    v28 = v27 + 1;
                                    *(uint32_u *)local_3b8 = (uint32_t)(v28 >> 4);
                                    v20 = (v28 >> 4) * 400;
                                } else {
                                    v20 = 800;
                                }
                            }
                            v29 = 0;
                            do {
                                *(uint64_u *)(local_408 + v29 + 96) = 0x8080808080808080;
                                *(uint64_u *)(local_408 + v29 + 104) = 0x8080808080808080;
                                v29 = v29 + 400;
                            } while (v20 != v29);
                            v30 = v13->f0x10_32;
                            if (v30 == 0) {
                                v31 = v13;
                            } else {
                                *(ptr_u *)&local_408[40] = v13;
                                v32 = (uint64_t)&v13->f0x10_32 + (uint64_t)v30 * 400 + 16;
                                v33 = (void *)v13 + 32;
                                v31 = v13;
                                do {
                                    v34 = v33 + 16;
                                    v35 = 0;
                                    do {
                                        v36 = v33 + v35;
                                        if (sub_overflow_s8(0, *(uint8_t *)v36)) goto continue_b24;
                                        v37 = v34 + v35 * 24;
                                        v38 = *(uint64_u *)v37;
                                        v39 = *(uint32_u *)local_3b8 - 1;
                                        v40 = ((v38 >> 33) ^ v38) * 0xff51afd7ed558ccd;
                                        v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                                        v42 = (v41 >> 33) ^ v41;
                                        v43 = (v42 >> 7) & v39;
                                        v44 = (uint64_t)&local_3a8 + v43 * 400;
                                        v45 = *(uint128_t *)v44;
                                        v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                        if (v46 == 0) {
                                            for (;;) {
                                                v43 = ((uint32_t)v43 + 1) & v39;
                                                v44 = (uint64_t)&local_3a8 + v43 * 400;
                                                v47 = *(uint128_t *)v44;
                                                v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                                if (v48 != 0) {
                                                    v49 = v48;
                                                    break;
                                                }
                                            }
                                        } else {
                                            v49 = v46;
                                        }
                                        v50 = ctz32(v49);
                                        a3 = *(ptr_u *)&local_408[64];
                                        *(uint8_t *)(v44 + v50) = (uint8_t)v42 & 0x7f;
                                        v51 = v44 + v50 * 24;
                                        *(uint64_u *)(v51 + 32) = *(uint64_u *)(v37 + 16);
                                        v31 = *(ptr_u *)&local_408[40];
                                        *(uint128_u *)(v51 + 16) = *(uint128_u *)v37;
                                        *(uint8_t *)v36 = 128;
                                    continue_b24:
                                        v35 = v35 + 1;
                                    } while (v35 != 16);
                                    v33 = v33 + 400;
                                } while ((uint64_t)v33 != v32);
                            }
                            *(uint32_u *)&local_3b8[4] = v31->f0x14_32;
                            v31->f0x14_32 = 0;
                            goto L_b32;
                        }
                    }
                    *(uint32_u *)local_3b8 = v18;
                    *(uint32_u *)&local_3b8[4] = v19;
                    v13->f0x10_64 = 2;
                    *(uint64_u *)((void *)v13 + 32) = 0x8080808080808080;
                    *(uint64_u *)((void *)v13 + 40) = 0x8080808080808080;
                    *(uint64_u *)((void *)v13 + 432) = 0x8080808080808080;
                    *(uint64_u *)((void *)v13 + 440) = 0x8080808080808080;
                    v31 = v13;
                L_b32:
                    *(uint64_u *)&local_218[400] = v31->f0x340_64;
                    sub_1455c1f80((void *)v13 + 16, (void *)v12 + 16);
                    v31->f0x340_64 = v12->f0x340_64;
                    sub_1455c1f80((void *)v12 + 16, local_3b8);
                    v10 = *(uint64_u *)&local_408[32];
                    v12->f0x340_64 = *(uint64_u *)&local_218[400];
                    v52 = *(uint32_u *)local_3b8;
                    if (v52 == 0) {
                        v13 = v31;
                    } else {
                        v53 = (uint64_t)v52 * 400;
                        v54 = 0;
                        do {
                            v55 = (uint64_t)local_408 + v54;
                            v56 = v55 + 96;
                            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                *(uint8_t *)v56 = 128;
                            }
                            v57 = v55 + 97;
                            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                *(uint8_t *)v57 = 128;
                            }
                            v58 = v55 + 98;
                            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                *(uint8_t *)v58 = 128;
                            }
                            v59 = v55 + 99;
                            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                *(uint8_t *)v59 = 128;
                            }
                            v60 = v55 + 100;
                            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                *(uint8_t *)v60 = 128;
                            }
                            v61 = v55 + 101;
                            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                *(uint8_t *)v61 = 128;
                            }
                            v62 = v55 + 102;
                            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                *(uint8_t *)v62 = 128;
                            }
                            v63 = v55 + 103;
                            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                *(uint8_t *)v63 = 128;
                            }
                            v64 = v55 + 104;
                            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                *(uint8_t *)v64 = 128;
                            }
                            v65 = v55 + 105;
                            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                *(uint8_t *)v65 = 128;
                            }
                            v66 = v55 + 106;
                            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                *(uint8_t *)v66 = 128;
                            }
                            v67 = v55 + 107;
                            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                *(uint8_t *)v67 = 128;
                            }
                            v68 = v55 + 108;
                            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                *(uint8_t *)v68 = 128;
                            }
                            v69 = v55 + 109;
                            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                                *(uint8_t *)v69 = 128;
                            }
                            v70 = v55 + 110;
                            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                                *(uint8_t *)v70 = 128;
                            }
                            v71 = v55 + 111;
                            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                                *(uint8_t *)v71 = 128;
                            }
                            v54 = v54 + 400;
                        } while (v53 != v54);
                        v13 = v31;
                    }
                }
                v13 = (void *)v13 + 848;
            }
            v12 = (void *)v12 + 848;
            continue;
        }
    L_1438a1dff:
        *(ptr_u *)&local_408[40] = v13;
        v72 = *(ptr_u *)&local_408[48];
        if ((uint64_t)v72 > v10) {
            *(ptr_u *)&local_218[440] = v12;
            for (;;) {
                v73 = v72 - 848;
                v74 = *(uint32_u *)v73;
                v75 = v4->f0x0_32;
                if (v74 >= v75) {
                    if (v74 > v75) break;
                    v76 = (void *)v4 - 848;
                    if (v4 == v72) {
                        v4 = v76;
                        goto continue_b128;
                    }
                    v77 = v76->f0x0_32;
                    v76->f0x0_32 = v74;
                    *(uint32_u *)v73 = v77;
                    v78 = (void *)v4 - 832;
                    v79 = *(ptr_u *)&local_408[72];
                    *(uint64_u *)local_3b8 = 2;
                    local_3a8 = u128(0x8080808080808080, 0x8080808080808080);
                    *(uint64_u *)v79 = 0x8080808080808080;
                    *(uint64_u *)(v79 + 8) = 0x8080808080808080;
                    v80 = *(uint32_u *)v78;
                    v81 = (void *)v4 - 828;
                    v82 = *(uint32_u *)v81;
                    if (v82 != 0) {
                        if ((v80 & 0xfffffff) == 2) {
                            if (v82 < 14) {
                                v83 = 800;
                            } else {
                                v84 = mulhi_u64((uint64_t)v82 * 100 + 86, 0x2f149902f149903) - 1;
                                v85 = (v84 >> 1) | v84;
                                v86 = (v85 >> 2) | v85;
                                v87 = (v86 >> 4) | v86;
                                v88 = (v87 >> 8) | v87;
                                v89 = (v88 >> 16) | v88;
                                v90 = (v89 >> 32) | v89;
                                if (v90 > 46) {
                                    v91 = v90 + 1;
                                    *(uint32_u *)local_3b8 = (uint32_t)(v91 >> 4);
                                    v83 = (v91 >> 4) * 400;
                                } else {
                                    v83 = 800;
                                }
                            }
                            v92 = 0;
                            do {
                                *(uint64_u *)(local_408 + v92 + 96) = 0x8080808080808080;
                                *(uint64_u *)(local_408 + v92 + 104) = 0x8080808080808080;
                                v92 = v92 + 400;
                            } while (v83 != v92);
                            v93 = *(uint32_u *)v78;
                            if (v93 != 0) {
                                *(ptr_u *)&local_408[56] = v76;
                                v94 = (uint64_t)v78 + (uint64_t)v93 * 400 + 16;
                                v95 = (void *)v4 - 816;
                                do {
                                    v96 = v95 + 16;
                                    v97 = 0;
                                    do {
                                        v98 = v95 + v97;
                                        if (sub_overflow_s8(0, *(uint8_t *)v98)) goto continue_b85;
                                        v99 = v96 + v97 * 24;
                                        v100 = *(uint64_u *)v99;
                                        v101 = ((v100 >> 33) ^ v100) * 0xff51afd7ed558ccd;
                                        v102 = ((v101 >> 33) ^ v101) * 0xc4ceb9fe1a85ec53;
                                        v103 = *(uint32_u *)local_3b8 - 1;
                                        v104 = (v102 >> 33) ^ v102;
                                        v105 = (v104 >> 7) & v103;
                                        v106 = (uint64_t)&local_3a8 + v105 * 400;
                                        v107 = *(uint128_t *)v106;
                                        v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                                        if (v108 == 0) {
                                            for (;;) {
                                                v105 = ((uint32_t)v105 + 1) & v103;
                                                v106 = (uint64_t)&local_3a8 + v105 * 400;
                                                v109 = *(uint128_t *)v106;
                                                v110 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                                                if (v110 != 0) {
                                                    v111 = v110;
                                                    break;
                                                }
                                            }
                                        } else {
                                            v111 = v108;
                                        }
                                        v112 = ctz32(v111);
                                        a3 = *(ptr_u *)&local_408[64];
                                        v12 = *(ptr_u *)&local_218[440];
                                        *(uint8_t *)(v106 + v112) = (uint8_t)v104 & 0x7f;
                                        v113 = v106 + v112 * 24;
                                        *(uint64_u *)(v113 + 32) = *(uint64_u *)(v99 + 16);
                                        v76 = *(ptr_u *)&local_408[56];
                                        *(uint128_u *)(v113 + 16) = *(uint128_u *)v99;
                                        *(uint8_t *)v98 = 128;
                                    continue_b85:
                                        v97 = v97 + 1;
                                    } while (v97 != 16);
                                    v95 = v95 + 400;
                                } while ((uint64_t)v95 != v94);
                            }
                            *(uint32_u *)&local_3b8[4] = *(uint32_u *)v81;
                            *(uint32_u *)v81 = 0;
                            goto L_b93;
                        }
                    }
                    *(uint32_u *)local_3b8 = v80;
                    *(uint32_u *)&local_3b8[4] = v82;
                    *(uint64_u *)v78 = 2;
                    *(uint64_u *)((void *)v4 - 816) = 0x8080808080808080;
                    *(uint64_u *)((void *)v4 - 808) = 0x8080808080808080;
                    *(uint64_u *)((void *)v4 - 416) = 0x8080808080808080;
                    *(uint64_u *)((void *)v4 - 408) = 0x8080808080808080;
                L_b93:
                    v114 = (void *)v4 - 16;
                    v115 = v72 - 832;
                    *(uint64_u *)&local_218[400] = *(uint64_u *)v114;
                    sub_1455c1f80(v78, v115);
                    v116 = v72 - 16;
                    *(uint64_u *)v114 = *(uint64_u *)v116;
                    sub_1455c1f80(v115, local_3b8);
                    v10 = *(uint64_u *)&local_408[32];
                    *(uint64_u *)v116 = *(uint64_u *)&local_218[400];
                    v117 = *(uint32_u *)local_3b8;
                    if (v117 == 0) {
                        v4 = v76;
                        goto continue_b128;
                    }
                    v118 = (uint64_t)v117 * 400;
                    v119 = 0;
                    do {
                        v120 = (uint64_t)local_408 + v119;
                        v121 = v120 + 96;
                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                            *(uint8_t *)v121 = 128;
                        }
                        v122 = v120 + 97;
                        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                            *(uint8_t *)v122 = 128;
                        }
                        v123 = v120 + 98;
                        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                            *(uint8_t *)v123 = 128;
                        }
                        v124 = v120 + 99;
                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                            *(uint8_t *)v124 = 128;
                        }
                        v125 = v120 + 100;
                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                            *(uint8_t *)v125 = 128;
                        }
                        v126 = v120 + 101;
                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                            *(uint8_t *)v126 = 128;
                        }
                        v127 = v120 + 102;
                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                            *(uint8_t *)v127 = 128;
                        }
                        v128 = v120 + 103;
                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                            *(uint8_t *)v128 = 128;
                        }
                        v129 = v120 + 104;
                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                            *(uint8_t *)v129 = 128;
                        }
                        v130 = v120 + 105;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        v131 = v120 + 106;
                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                            *(uint8_t *)v131 = 128;
                        }
                        v132 = v120 + 107;
                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                            *(uint8_t *)v132 = 128;
                        }
                        v133 = v120 + 108;
                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                            *(uint8_t *)v133 = 128;
                        }
                        v134 = v120 + 109;
                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                            *(uint8_t *)v134 = 128;
                        }
                        v135 = v120 + 110;
                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                            *(uint8_t *)v135 = 128;
                        }
                        v136 = v120 + 111;
                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                            *(uint8_t *)v136 = 128;
                        }
                        v119 = v119 + 400;
                    } while (v118 != v119);
                    v4 = v76;
                }
            continue_b128:
                if ((uint64_t)v73 <= v10) goto L_b133;
                v72 = v73;
            }
        }
        v73 = v72;
    L_b133:
        if (v12 == a3 && (uint64_t)v73 == v10) {
            v137 = *(ptr_u *)&local_218[424];
            v138 = *(uint64_u *)&local_408[40];
            v137->f0x0_64 = (uint64_t)v4;
            v137->f0x8_64 = v138;
            return;
        }
        if ((uint64_t)v73 == v10) {
            v139 = *(ptr_u *)&local_408[40];
            if ((void *)v139 != v12 && (void *)v4 != v139) {
                v140 = v4->f0x0_32;
                v141 = (void *)v4 + 16;
                v142 = (void *)v139 + 16;
                v4->f0x0_32 = v139->f0x0_32;
                v139->f0x0_32 = v140;
                sub_1455c1d30(local_3b8, v141);
                *(uint64_u *)&local_218[400] = v4->f0x340_64;
                sub_1455c1f80(v141, v142);
                v4->f0x340_64 = v139->f0x340_64;
                sub_1455c1f80(v142, local_3b8);
                v139->f0x340_64 = *(uint64_u *)&local_218[400];
                v143 = *(uint32_u *)local_3b8;
                if (v143 != 0) {
                    v144 = (uint64_t)v143 * 400;
                    v145 = 0;
                    do {
                        v146 = (uint64_t)local_408 + v145;
                        v147 = v146 + 96;
                        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                            *(uint8_t *)v147 = 128;
                        }
                        v148 = v146 + 97;
                        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                            *(uint8_t *)v148 = 128;
                        }
                        v149 = v146 + 98;
                        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                            *(uint8_t *)v149 = 128;
                        }
                        v150 = v146 + 99;
                        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                            *(uint8_t *)v150 = 128;
                        }
                        v151 = v146 + 100;
                        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                            *(uint8_t *)v151 = 128;
                        }
                        v152 = v146 + 101;
                        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                            *(uint8_t *)v152 = 128;
                        }
                        v153 = v146 + 102;
                        if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                            *(uint8_t *)v153 = 128;
                        }
                        v154 = v146 + 103;
                        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                            *(uint8_t *)v154 = 128;
                        }
                        v155 = v146 + 104;
                        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                            *(uint8_t *)v155 = 128;
                        }
                        v156 = v146 + 105;
                        if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                            *(uint8_t *)v156 = 128;
                        }
                        v157 = v146 + 106;
                        if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                            *(uint8_t *)v157 = 128;
                        }
                        v158 = v146 + 107;
                        if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                            *(uint8_t *)v158 = 128;
                        }
                        v159 = v146 + 108;
                        if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                            *(uint8_t *)v159 = 128;
                        }
                        v160 = v146 + 109;
                        if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                            *(uint8_t *)v160 = 128;
                        }
                        v161 = v146 + 110;
                        if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                            *(uint8_t *)v161 = 128;
                        }
                        v162 = v146 + 111;
                        if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                            *(uint8_t *)v162 = 128;
                        }
                        v145 = v145 + 400;
                    } while (v144 != v145);
                }
                v10 = *(uint64_u *)&local_408[32];
            }
            if ((void *)v4 != v12) {
                v163 = v4->f0x0_32;
                v164 = (void *)v4 + 16;
                v4->f0x0_32 = v12->f0x0_32;
                v12->f0x0_32 = v163;
                sub_1455c1d30(local_3b8, v164);
                *(uint64_u *)&local_218[400] = v4->f0x340_64;
                sub_1455c1f80(v164, (void *)v12 + 16);
                v4->f0x340_64 = v12->f0x340_64;
                sub_1455c1f80((void *)v12 + 16, local_3b8);
                v12->f0x340_64 = *(uint64_u *)&local_218[400];
                v165 = *(uint32_u *)local_3b8;
                if (v165 != 0) {
                    v166 = (uint64_t)v165 * 400;
                    v167 = 0;
                    do {
                        v168 = (uint64_t)local_408 + v167;
                        v169 = v168 + 96;
                        if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                            *(uint8_t *)v169 = 128;
                        }
                        v170 = v168 + 97;
                        if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                            *(uint8_t *)v170 = 128;
                        }
                        v171 = v168 + 98;
                        if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                            *(uint8_t *)v171 = 128;
                        }
                        v172 = v168 + 99;
                        if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                            *(uint8_t *)v172 = 128;
                        }
                        v173 = v168 + 100;
                        if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                            *(uint8_t *)v173 = 128;
                        }
                        v174 = v168 + 101;
                        if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                            *(uint8_t *)v174 = 128;
                        }
                        v175 = v168 + 102;
                        if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                            *(uint8_t *)v175 = 128;
                        }
                        v176 = v168 + 103;
                        if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                            *(uint8_t *)v176 = 128;
                        }
                        v177 = v168 + 104;
                        if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                            *(uint8_t *)v177 = 128;
                        }
                        v178 = v168 + 105;
                        if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                            *(uint8_t *)v178 = 128;
                        }
                        v179 = v168 + 106;
                        if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                            *(uint8_t *)v179 = 128;
                        }
                        v180 = v168 + 107;
                        if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                            *(uint8_t *)v180 = 128;
                        }
                        v181 = v168 + 108;
                        if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                            *(uint8_t *)v181 = 128;
                        }
                        v182 = v168 + 109;
                        if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                            *(uint8_t *)v182 = 128;
                        }
                        v183 = v168 + 110;
                        if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                            *(uint8_t *)v183 = 128;
                        }
                        v184 = v168 + 111;
                        if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                            *(uint8_t *)v184 = 128;
                        }
                        v167 = v167 + 400;
                    } while (v166 != v167);
                }
                v10 = *(uint64_u *)&local_408[32];
            }
            *(uint64_u *)&local_408[48] = v10;
            v12 = (void *)v12 + 848;
            v4 = (void *)v4 + 848;
            v13 = (void *)v139 + 848;
        } else {
            v185 = v73 - 848;
            *(ptr_u *)&local_408[48] = v185;
            if (v12 == a3) {
                if (v73 != v4) {
                    v186 = *(uint32_u *)v185;
                    v187 = (void *)v4 - 848;
                    *(uint32_u *)v185 = *(uint32_u *)v187;
                    *(uint32_u *)v187 = v186;
                    v188 = v73 - 832;
                    v189 = (void *)v4 - 832;
                    sub_1455c1d30(local_3b8, v188);
                    v190 = v73 - 16;
                    *(uint64_u *)&local_218[400] = *(uint64_u *)v190;
                    sub_1455c1f80(v188, v189);
                    v191 = (void *)v4 - 16;
                    *(uint64_u *)v190 = *(uint64_u *)v191;
                    sub_1455c1f80(v189, local_3b8);
                    *(uint64_u *)v191 = *(uint64_u *)&local_218[400];
                    v192 = *(uint32_u *)local_3b8;
                    if (v192 != 0) {
                        v193 = (uint64_t)v192 * 400;
                        v194 = 0;
                        do {
                            v195 = (uint64_t)local_408 + v194;
                            v196 = v195 + 96;
                            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                                *(uint8_t *)v196 = 128;
                            }
                            v197 = v195 + 97;
                            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                                *(uint8_t *)v197 = 128;
                            }
                            v198 = v195 + 98;
                            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                                *(uint8_t *)v198 = 128;
                            }
                            v199 = v195 + 99;
                            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                                *(uint8_t *)v199 = 128;
                            }
                            v200 = v195 + 100;
                            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                                *(uint8_t *)v200 = 128;
                            }
                            v201 = v195 + 101;
                            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                                *(uint8_t *)v201 = 128;
                            }
                            v202 = v195 + 102;
                            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                                *(uint8_t *)v202 = 128;
                            }
                            v203 = v195 + 103;
                            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                                *(uint8_t *)v203 = 128;
                            }
                            v204 = v195 + 104;
                            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                                *(uint8_t *)v204 = 128;
                            }
                            v205 = v195 + 105;
                            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                                *(uint8_t *)v205 = 128;
                            }
                            v206 = v195 + 106;
                            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                                *(uint8_t *)v206 = 128;
                            }
                            v207 = v195 + 107;
                            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                                *(uint8_t *)v207 = 128;
                            }
                            v208 = v195 + 108;
                            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                                *(uint8_t *)v208 = 128;
                            }
                            v209 = v195 + 109;
                            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                                *(uint8_t *)v209 = 128;
                            }
                            v210 = v195 + 110;
                            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                                *(uint8_t *)v210 = 128;
                            }
                            v211 = v195 + 111;
                            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                                *(uint8_t *)v211 = 128;
                            }
                            v194 = v194 + 400;
                        } while (v193 != v194);
                    }
                    v10 = *(uint64_u *)&local_408[32];
                }
                v212 = *(ptr_u *)&local_408[40];
                v213 = (void *)v4 - 848;
                v13 = v212 - 848;
                if (v4 == v212) {
                    v4 = v213;
                    continue;
                }
                v214 = v213->f0x0_32;
                v215 = v13->f0x0_32;
                *(ptr_u *)&local_408[56] = v4;
                v213->f0x0_32 = v215;
                v13->f0x0_32 = v214;
                v216 = (void *)v4 - 832;
                *(ptr_u *)&local_218[432] = v212 - 832;
                sub_1455c1d30(local_3b8, v216);
                v217 = *(ptr_u *)&local_218[432];
                v218 = *(uint64_u *)&local_408[56] - 16;
                *(uint64_u *)&local_218[400] = *(uint64_u *)v218;
                sub_1455c1f80(v216, v217);
                v219 = v212 - 16;
                *(uint64_u *)v218 = *(uint64_u *)v219;
                sub_1455c1f80(v217, local_3b8);
                *(uint64_u *)v219 = *(uint64_u *)&local_218[400];
                v220 = *(uint32_u *)local_3b8;
                if (v220 != 0) {
                    v221 = (uint64_t)v220 * 400;
                    v222 = 0;
                    do {
                        v223 = (uint64_t)local_408 + v222;
                        v224 = v223 + 96;
                        if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                            *(uint8_t *)v224 = 128;
                        }
                        v225 = v223 + 97;
                        if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                            *(uint8_t *)v225 = 128;
                        }
                        v226 = v223 + 98;
                        if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                            *(uint8_t *)v226 = 128;
                        }
                        v227 = v223 + 99;
                        if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                            *(uint8_t *)v227 = 128;
                        }
                        v228 = v223 + 100;
                        if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                            *(uint8_t *)v228 = 128;
                        }
                        v229 = v223 + 101;
                        if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                            *(uint8_t *)v229 = 128;
                        }
                        v230 = v223 + 102;
                        if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                            *(uint8_t *)v230 = 128;
                        }
                        v231 = v223 + 103;
                        if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                            *(uint8_t *)v231 = 128;
                        }
                        v232 = v223 + 104;
                        if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                            *(uint8_t *)v232 = 128;
                        }
                        v233 = v223 + 105;
                        if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                            *(uint8_t *)v233 = 128;
                        }
                        v234 = v223 + 106;
                        if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                            *(uint8_t *)v234 = 128;
                        }
                        v235 = v223 + 107;
                        if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                            *(uint8_t *)v235 = 128;
                        }
                        v236 = v223 + 108;
                        if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                            *(uint8_t *)v236 = 128;
                        }
                        v237 = v223 + 109;
                        if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                            *(uint8_t *)v237 = 128;
                        }
                        v238 = v223 + 110;
                        if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                            *(uint8_t *)v238 = 128;
                        }
                        v239 = v223 + 111;
                        if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                            *(uint8_t *)v239 = 128;
                        }
                        v222 = v222 + 400;
                    } while (v221 != v222);
                }
                v4 = v213;
                v10 = *(uint64_u *)&local_408[32];
            } else {
                if (v12 != v185) {
                    v240 = v12->f0x0_32;
                    v241 = v73 - 832;
                    v12->f0x0_32 = *(uint32_u *)v185;
                    *(uint32_u *)v185 = v240;
                    sub_1455c1d30(local_3b8, (void *)v12 + 16);
                    *(uint64_u *)&local_218[400] = v12->f0x340_64;
                    sub_1455c1f80((void *)v12 + 16, v241);
                    v242 = v73 - 16;
                    v12->f0x340_64 = *(uint64_u *)v242;
                    sub_1455c1f80(v241, local_3b8);
                    *(uint64_u *)v242 = *(uint64_u *)&local_218[400];
                    v243 = *(uint32_u *)local_3b8;
                    if (v243 != 0) {
                        v244 = (uint64_t)v243 * 400;
                        v245 = 0;
                        do {
                            v246 = (uint64_t)local_408 + v245;
                            v247 = v246 + 96;
                            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                                *(uint8_t *)v247 = 128;
                            }
                            v248 = v246 + 97;
                            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                                *(uint8_t *)v248 = 128;
                            }
                            v249 = v246 + 98;
                            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                                *(uint8_t *)v249 = 128;
                            }
                            v250 = v246 + 99;
                            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                                *(uint8_t *)v250 = 128;
                            }
                            v251 = v246 + 100;
                            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                                *(uint8_t *)v251 = 128;
                            }
                            v252 = v246 + 101;
                            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                                *(uint8_t *)v252 = 128;
                            }
                            v253 = v246 + 102;
                            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                                *(uint8_t *)v253 = 128;
                            }
                            v254 = v246 + 103;
                            if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                                *(uint8_t *)v254 = 128;
                            }
                            v255 = v246 + 104;
                            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                                *(uint8_t *)v255 = 128;
                            }
                            v256 = v246 + 105;
                            if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                                *(uint8_t *)v256 = 128;
                            }
                            v257 = v246 + 106;
                            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                                *(uint8_t *)v257 = 128;
                            }
                            v258 = v246 + 107;
                            if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                                *(uint8_t *)v258 = 128;
                            }
                            v259 = v246 + 108;
                            if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                                *(uint8_t *)v259 = 128;
                            }
                            v260 = v246 + 109;
                            if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                                *(uint8_t *)v260 = 128;
                            }
                            v261 = v246 + 110;
                            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                                *(uint8_t *)v261 = 128;
                            }
                            v262 = v246 + 111;
                            if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                                *(uint8_t *)v262 = 128;
                            }
                            v245 = v245 + 400;
                        } while (v244 != v245);
                    }
                    v10 = *(uint64_u *)&local_408[32];
                }
                v12 = (void *)v12 + 848;
                v13 = *(ptr_u *)&local_408[40];
            }
        }
    }
}

void sub_1438a29e0(struct s_1438a29e0_0 *a1, struct s_1438a29e0_1 *a2, struct s_1438a29e0_2 *a3)
{
    int32_t v1, v2, v4, v27, v50;
    uint8_t v3;
    void *v5, *v6, *v28, *v29, *v51, *v52;
    uint32_t v7, v30, v53;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint8_t local_398[32];
    uint8_t local_378[824];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    v3 = (void *)a2 == a1;
    if ((v3 | (v1 >= v2)) != 0) {
        v4 = v1;
    } else {
        v5 = (void *)a2 + 16;
        a2->f0x0_32 = v2;
        a1->f0x0_32 = v1;
        v6 = (void *)a1 + 16;
        sub_1455c1d30(local_378, v5);
        *(uint64_u *)&local_378[816] = a2->f0x340_64;
        sub_1455c1f80(v5, v6);
        a2->f0x340_64 = a1->f0x340_64;
        sub_1455c1f80(v6, local_378);
        a1->f0x340_64 = *(uint64_u *)&local_378[816];
        v7 = *(uint32_u *)local_378;
        if (v7 != 0) {
            v8 = (uint64_t)v7 * 400;
            v9 = 0;
            do {
                v10 = (uint64_t)local_398 + v9;
                v11 = v10 + 48;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v10 + 49;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v10 + 50;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v10 + 51;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v10 + 52;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v10 + 53;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v10 + 54;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v10 + 55;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v10 + 56;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v10 + 57;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v10 + 58;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v10 + 59;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v10 + 60;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v10 + 61;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v10 + 62;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v10 + 63;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v9 = v9 + 400;
            } while (v8 != v9);
        }
        v4 = a2->f0x0_32;
    }
    v27 = a3->f0x0_32;
    if (v27 >= v4) {
        return;
    }
    if ((void *)a3 != a2) {
        v28 = (void *)a3 + 16;
        a3->f0x0_32 = v4;
        a2->f0x0_32 = v27;
        v29 = (void *)a2 + 16;
        sub_1455c1d30(local_378, v28);
        *(uint64_u *)&local_378[816] = a3->f0x340_64;
        sub_1455c1f80(v28, v29);
        a3->f0x340_64 = a2->f0x340_64;
        sub_1455c1f80(v29, local_378);
        a2->f0x340_64 = *(uint64_u *)&local_378[816];
        v30 = *(uint32_u *)local_378;
        if (v30 != 0) {
            v31 = (uint64_t)v30 * 400;
            v32 = 0;
            do {
                v33 = (uint64_t)local_398 + v32;
                v34 = v33 + 48;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v33 + 49;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = v33 + 50;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v33 + 51;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v33 + 52;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v33 + 53;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v33 + 54;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v33 + 55;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v33 + 56;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v33 + 57;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v33 + 58;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v33 + 59;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v33 + 60;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v33 + 61;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v33 + 62;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v33 + 63;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v32 = v32 + 400;
            } while (v31 != v32);
        }
        v4 = a2->f0x0_32;
    }
    v50 = a1->f0x0_32;
    if (((v4 >= v50) | v3) != 0) {
        return;
    }
    v51 = (void *)a2 + 16;
    a2->f0x0_32 = v50;
    a1->f0x0_32 = v4;
    v52 = (void *)a1 + 16;
    sub_1455c1d30(local_378, v51);
    *(uint64_u *)&local_378[816] = a2->f0x340_64;
    sub_1455c1f80(v51, v52);
    a2->f0x340_64 = a1->f0x340_64;
    sub_1455c1f80(v52, local_378);
    a1->f0x340_64 = *(uint64_u *)&local_378[816];
    v53 = *(uint32_u *)local_378;
    if (v53 == 0) {
        return;
    }
    v54 = (uint64_t)v53 * 400;
    v55 = 0;
    do {
        v56 = (uint64_t)local_398 + v55;
        v57 = v56 + 48;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v56 + 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v56 + 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v56 + 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v56 + 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v56 + 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v56 + 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v56 + 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v56 + 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v56 + 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v56 + 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v56 + 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v56 + 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v56 + 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v56 + 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v56 + 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v55 = v55 + 400;
    } while (v54 != v55);
    return;
}
