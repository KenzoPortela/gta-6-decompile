#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145640510.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090830.h"
#include "americas/src/sub_story/game/network/network_1400fc310.h"
#include "americas/src/sub_story/game/audio/audio_144e586f0.h"
#include "americas/src/sub_story/game/network/network_145600780.h"

uint64_t sub_145640510(void)
{
    void *v1, *v7, *v17, *v19, *v20, *v21, *v22;
    uint128_t v2, v3, v5, v6, v11, v12, v13, v14;
    uint64_t v4, v18;
    v256_t v8, v9, v10, v15, v16;
    int64_t v23;

    if (*(uint8_t *)&g_1468221c1 == 0) {
        return 0x24a187b9;
    }
    v1 = (void *)sub_140090830(0x90000);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0x1f6f4a79;
    }
    sub_1456429e0(&g_145fe7080, 0x4feac, v1, 0x48000);
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v1 + (v4 << 1);
        v8 = xor256(concat256_128(v3, v2), *(v256_u *)v7);
        v9 = xor256(concat256_128(v6, v5), *(v256_u *)(v7 + 32));
        v2 = trunc128_256(v8);
        v3 = extract128_256(v8, 128);
        v4 = v4 + 32;
        v5 = trunc128_256(v9);
        v6 = extract128_256(v9, 128);
    } while (v4 != 0x48000);
    v10 = xor256(v9, v8);
    v11 = extract128_256(v10, 128) ^ v_shuffle8x16(extract128_256(v10, 128), extract128_256(v10, 128), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v12 = v11 ^ v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v13 = trunc128_256(v10) ^ v_shuffle8x16(trunc128_256(v10), trunc128_256(v10), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v14 = v13 ^ v_shuffle8x16(v13, v13, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v15 = zext256_16((uint16_t)((uint32_t)(v14 ^ v_shuffle8x16(v14, v14, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1)) ^ (uint32_t)(v12 ^ v_shuffle8x16(v12, v12, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1))));
    v16 = v_shuffle16x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v17 = v1 + 64;
    v18 = 4608;
    do {
        v19 = v17 - 64;
        *(v256_u *)v19 = xor256(v16, *(v256_u *)v19);
        v20 = v17 - 32;
        *(v256_u *)v20 = xor256(v16, *(v256_u *)v20);
        *(v256_u *)v17 = xor256(v16, *(v256_u *)v17);
        v21 = v17 + 32;
        *(v256_u *)v21 = xor256(v16, *(v256_u *)v21);
        v17 = v17 + 128;
        v18 = v18 - 1;
    } while (v18 != 0);
    if ((uint64_t)v1 + 0x8fffe < (uint64_t)&g_146f17330 || (uint64_t)v1 > (uint64_t)&g_146fa732e) {
        memcpy(&g_146f17330, v1, 0x90000);
    } else {
        v22 = (void *)((uint64_t)v1 + 0xfffffffeb90e8cd0);
        v23 = (uint64_t)&g_146f17330;
        do {
            *(uint16_u *)v23 = *(uint16_u *)(v22 + v23);
            v23 = v23 + 2;
        } while (v23 < (int64_t)&g_146fa7330);
    }
    sub_1400fc310(v1);
    *(uint8_t *)&g_1468221c1 = 0;
    return 0x24a187b9;
}

uint64_t sub_1456406b0(void)
{
    uint32_t v1;
    uint8_t v2;
    int32_t v3, v7, v8;
    void *v4, *v9;
    uint64_t v5, v10, v11, v12;
    int64_t v6;

    if (*(uint8_t *)&g_14701f330 != 0) {
        return 0x24a187b9;
    }
    if (*(uint8_t *)&g_1468221c0 != 0) {
        v2 = 0;
        v1 = 0;
        for (;;) {
            if (v1 != 0) {
                v3 = 0;
                v4 = (void *)&g_145fc7080;
                v5 = 0;
                v6 = 0;
                do {
                    if (v3 <= 7) {
                        v5 = v5 | ((uint64_t)*(uint32_u *)v4 << ((uint8_t)v3 & 0x3f));
                        v4 = v4 + 4;
                        v3 = v3 + 32;
                    }
                    *(uint8_t *)(g_1468021c0 + v6) = v2 ^ (uint8_t)v5;
                    v6 = v6 + 1;
                    v3 = v3 - 8;
                    v5 = v5 >> 8;
                } while (v6 < 131072);
                v7 = v1 + 1;
                if (v7 >= 2) break;
                v1 = v7;
            } else {
                v8 = 0;
                v9 = (void *)&g_145fc7080;
                v10 = 0;
                v11 = 0x20000;
                do {
                    if (v8 <= 7) {
                        v10 = v10 | ((uint64_t)*(uint32_u *)v9 << ((uint8_t)v8 & 0x3f));
                        v8 = v8 + 32;
                        v9 = v9 + 4;
                    }
                    v2 = v2 ^ (uint8_t)v10;
                    v8 = v8 - 8;
                    v10 = v10 >> 8;
                    v11 = v11 - 1;
                } while (v11 != 0);
                v1 = v1 + 1;
            }
        }
    }
    *(uint8_t *)&g_1468221c0 = 0;
    v12 = sub_145640510();
    if ((uint32_t)v12 != 0x24a187b9) {
        return v12;
    }
    *(uint8_t *)&g_14701f330 = 1;
    return 0x24a187b9;
}

int32_t sub_1456407a0(struct s_1456407a0_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v7, v8, v9, v10, v13, v14, v15, v17, v18, v21, v22, v25, v27, v28, v29, v30, v32,
        v36, v38, v39;
    void *v2, *v5, *v12, *v20, *v40;
    uint64_t v3, v6, v11, v19, v23, v24, v26, v31, v33, v34, v35, v37, v41;
    bool v16;

    v1 = a5;
    v2 = (void *)a6;
    v3 = *(uint64_u *)a4;
    *(uint64_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    if (a1->f0x5c_32 >= 275) {
        if (__builtin_expect(!!(v3 != 0), 1)) {
            for (;;) {
                v4 = a1->f0x64_32;
                if (v4 > 4) break;
                v5 = a3 + 1;
                *(uint8_t *)((void *)a1 + v4 + 104) = *(uint8_t *)a3;
                *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
                a1->f0x64_32 = a1->f0x64_32 + 1;
                v6 = v3 - 1;
                if (v3 == 1) {
                    v3 = v6;
                    a3 = v5;
                    break;
                }
                a3 = v5;
                v3 = v6;
            }
        }
        v7 = a1->f0x64_32;
        if (v7 == 0) {
            *(uint32_u *)v2 = 3;
            return 0;
        }
        if (__builtin_expect(!!(a1->f0x68_8 != 0), 0)) {
            return 1;
        }
        if (v7 < 5) {
            *(uint32_u *)v2 = 3;
            return 0;
        }
        v8 = ((uint32_t)a1->f0x69_8 << 8) | a1->f0x6a_8;
        a1->f0x38_32 = 0xffffffff;
        v9 = (((v8 << 8) | a1->f0x6b_8) << 8) | a1->f0x6c_8;
        a1->f0x64_32 = 0;
        v10 = a1->f0x5c_32;
        a1->f0x3c_32 = v9;
        if (v10 >= 276) {
            v11 = ((uint32_t)768 << ((a1->f0x1_8 + a1->f0x0_8) & 0x1f)) + 1984;
            v12 = (void *)a1->f0x8_64;
            while (v11 != 0) {
                *(uint16_u *)v12 = 1024;
                v11 = v11 - 1;
                v12 = v12 + 2;
            }
            a1->f0x54_32 = 1;
            a1->f0x50_32 = 1;
            a1->f0x4c_32 = 1;
            a1->f0x48_32 = 1;
            a1->f0x58_32 = 0;
        }
        a1->f0x5c_32 = 0;
    }
    sub_145642330(a1, a2);
    v13 = a1->f0x5c_32;
    v14 = v13;
    for (;;) {
        if (__builtin_expect(!!(v13 == 274), 0)) {
            if (a1->f0x3c_32 != 0) {
                return 1;
            }
            *(uint32_u *)v2 = 1;
            return 0;
        }
        if (a1->f0x28_64 < a2) {
            v15 = 0;
        } else {
            v16 = v14 != 0;
            if (__builtin_expect(!!(!v16 && a1->f0x3c_32 == 0), 0)) {
                *(uint32_u *)v2 = 4;
                return 0;
            }
            if (v1 == 0) {
                *(uint32_u *)v2 = 2;
                return 0;
            }
            if (v16) break;
            v15 = 1;
        }
        v17 = a1->f0x64_32;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            if (v17 > 19) {
                v18 = v17;
                v19 = 0;
            } else {
                v19 = 0;
                v18 = v17;
                v20 = (void *)a1 + 104 + v17;
                for (;;) {
                    if ((uint32_t)v19 >= v3) break;
                    v21 = v18 + 1;
                    *(uint8_t *)v20 = *(uint8_t *)(a3 + v19);
                    v19 = (uint32_t)v19 + 1;
                    if (v21 >= 20) {
                        v18 = v21;
                        break;
                    }
                    v18 = v21;
                    v20 = v20 + 1;
                }
            }
            a1->f0x64_32 = v18;
            if (v18 < 20 || v15 != 0) {
                v22 = (uint32_t)sub_1456423d0(a1, (void *)a1 + 104, v18);
                if (v22 == 0) {
                    *(uint64_u *)a4 = *(uint64_u *)a4 + (uint32_t)v19;
                    *(uint32_u *)v2 = 3;
                    return 0;
                }
                if (v15 != 0 && v22 != 2) break;
            }
            a1->f0x30_64 = (uint64_t)&a1->f0x68_8;
            do {
                if (a1->f0x44_32 != 0) {
                    v23 = a2;
                } else {
                    v24 = a1->f0x28_64;
                    v25 = a1->f0x40_32;
                    v26 = a1->f0x4_32 - v25;
                    if (a2 - v24 <= v26) {
                        v23 = a2;
                    } else {
                        v23 = v26 + v24;
                    }
                    if (v25 == 0 && a1->f0x3c_32 > 0xbffffbff) {
                        return 1;
                    }
                }
                v27 = (uint32_t)sub_145640de0(a1, v23, (void *)a1 + 104);
                if (v27 != 0) {
                    return 1;
                }
                if (a1->f0x44_32 != v27) goto continue_145640aab;
                v28 = a1->f0x4_32;
                if (a1->f0x40_32 >= v28) {
                    a1->f0x44_32 = v28;
                }
            continue_145640aab:
                sub_145642330(a1, a2);
            } while (a1->f0x28_64 < a2 && a1->f0x30_64 < (uint64_t)&a1->f0x68_8 && a1->f0x5c_32 < 274);
            v29 = a1->f0x30_32 - (uint32_t)(uint64_t)a1 - 104;
            if (v18 >= v29) {
                v30 = v18 - v29;
                if ((uint32_t)v19 >= v30) {
                    v31 = (uint32_t)v19 - v30;
                    *(uint64_u *)a4 = *(uint64_u *)a4 + v31;
                    a1->f0x64_32 = 0;
                    v3 = v3 - v31;
                    a3 = a3 + v31;
                    goto continue_b65;
                }
            }
            return 11;
        }
        if (v3 < 20 || v15 != 0) {
            v32 = (uint32_t)sub_1456423d0(a1, a3, v3);
            if (v32 == 0) {
                sub_144e586f0((void *)a1 + 104, a3, v3);
                a1->f0x64_32 = v3;
                *(uint64_u *)a4 = *(uint64_u *)a4 + v3;
                *(uint32_u *)v2 = 3;
                return 0;
            }
            if (v15 != 0 && v32 != 2) break;
            v33 = (uint64_t)a3;
        } else {
            v33 = (uint64_t)a3 - 20 + v3;
        }
        a1->f0x30_64 = (uint64_t)a3;
        do {
            if (a1->f0x44_32 != 0) {
                v34 = a2;
            } else {
                v35 = a1->f0x28_64;
                v36 = a1->f0x40_32;
                v37 = a1->f0x4_32 - v36;
                if (a2 - v35 <= v37) {
                    v34 = a2;
                } else {
                    v34 = v37 + v35;
                }
                if (v36 == 0 && a1->f0x3c_32 > 0xbffffbff) {
                    return 1;
                }
            }
            v38 = (uint32_t)sub_145640de0(a1, v34, v33);
            if (__builtin_expect(!!(v38 != 0), 1)) {
                return 1;
            }
            if (a1->f0x44_32 != v38) goto continue_1456409b1;
            v39 = a1->f0x4_32;
            if (a1->f0x40_32 >= v39) {
                a1->f0x44_32 = v39;
            }
        continue_1456409b1:
            sub_145642330(a1, a2);
        } while (a1->f0x28_64 < a2 && a1->f0x30_64 < v33 && a1->f0x5c_32 < 274);
        v40 = (void *)a1->f0x30_64;
        v41 = (uint64_t)v40 - (uint64_t)a3;
        *(uint64_u *)a4 = *(uint64_u *)a4 + v41;
        v3 = v3 - v41;
        a3 = v40;
    continue_b65:
        v13 = a1->f0x5c_32;
        v14 = v13;
    }
    *(uint32_u *)v2 = 2;
    return 1;
}

int32_t sub_145640bb0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v13;
    void *v3, *v5, *v14;
    struct s_145640bb0_32 *v4;
    int32_t v6, v7, v15, v16, v17;
    uint8_t v8, v9, v10, v11, v12;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[8];
    uint8_t local_d8[104];

    v1 = *(uint64_u *)a4;
    v2 = *(uint64_u *)a2;
    v3 = (void *)a8;
    v4 = (struct s_145640bb0_32 *)a9;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)a2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint64_u *)local_e8 = a3;
    if (__builtin_expect(!!(v1 > 4), 1)) {
        if (a6 < 5) {
            return 4;
        }
        v5 = (void *)a5;
        v6 = ((((((uint32_t)*(uint8_t *)(v5 + 4) << 8) | *(uint8_t *)(v5 + 3)) << 8) | *(uint8_t *)(v5 + 2)) << 8) | *(uint8_t *)(v5 + 1);
        v7 = v6 < 4096 ? 4096 : v6;
        v8 = *(uint8_t *)v5;
        if (v8 >= 225) {
            return 4;
        }
        v9 = v8 / 9;
        v10 = v8 - (uint32_t)((uint64_t)v9 * 9);
        local_f4 = v10;
        v11 = v8 / 45;
        local_ec = v11;
        v12 = v9 - (uint32_t)((uint64_t)v11 * 5);
        local_f0 = v12;
        local_f8 = ((uint32_t)768 << ((v12 + v10) & 0x1f)) + 1984;
        ((fn_t)v4->f0x8_64)(v4, 0, v8, v10);
        v13 = ((fn_t)v4->f0x0_64)(v4, (uint64_t)local_f8 << 1);
        *(uint64_u *)&local_d8[8] = v13;
        if (v13 == 0) {
            return 2;
        }
        v14 = *(ptr_u *)local_e8;
        *(uint64_u *)&local_d8[16] = v13 + 3328;
        *(uint32_u *)&local_d8[96] = local_f8;
        *(uint8_t *)local_d8 = local_f4;
        *(uint8_t *)&local_d8[1] = local_f0;
        *(uint8_t *)&local_d8[2] = local_ec;
        *(uint8_t *)&local_d8[3] = *(uint8_t *)&local_e8[3];
        *(uint64_u *)&local_d8[40] = 0;
        *(uint32_u *)&local_d8[100] = 0;
        *(uint64_u *)&local_d8[64] = 0;
        v15 = a7;
        *(uint64_u *)&local_d8[24] = a1;
        *(uint32_u *)&local_d8[4] = v7;
        *(uint64_u *)&local_d8[32] = v2;
        *(uint32_u *)&local_d8[92] = 276;
        *(uint64_u *)a4 = v1;
        v16 = (uint32_t)sub_1456407a0(local_d8, v2, v14, a4, v15, v3);
        *(uint64_u *)a2 = *(uint64_u *)&local_d8[40];
        if (v16 != 0) {
            v17 = v16;
        } else {
            v17 = *(uint32_u *)v3 == 3 ? 6 : v16;
        }
        ((fn_t)v4->f0x8_64)(v4, *(uint64_u *)&local_d8[8]);
        return v17;
    }
    return 6;
}

int32_t sub_145640de0(struct s_145640de0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v6;
    uint64_t v2, v9, v11, v15, v21, v59, v60, v78, v79, v84, v86, v98, v103, v105, v120, v121, v125, v129,
        v135, v140, v143, v151, v156, v159, v167, v171, v183, v186, v188, v194, v198, v202, v209, v210,
        v212, v221, v222, v224, v225, v227, v229, v299, v310, v313, v325, v333, v341, v349, v357;
    uint32_t v3, v4, v7, v8, v10, v12, v14, v16, v17, v18, v19, v20, v25, v26, v27, v31, v32, v33, v34,
        v37, v38, v39, v40, v43, v44, v45, v46, v49, v50, v52, v53, v54, v57, v58, v62, v63, v64, v67,
        v68, v70, v73, v74, v76, v77, v81, v82, v85, v87, v90, v92, v93, v96, v97, v100, v101, v104, v106,
        v109, v111, v112, v115, v116, v117, v118, v119, v123, v126, v127, v128, v131, v133, v134, v137,
        v138, v141, v142, v145, v146, v148, v149, v150, v153, v154, v157, v158, v161, v162, v163, v165,
        v166, v168, v169, v170, v172, v173, v174, v175, v176, v177, v179, v180, v181, v184, v185, v187,
        v190, v192, v193, v196, v199, v200, v201, v204, v205, v207, v208, v211, v214, v215, v217, v218,
        v219, v220, v223, v226, v231, v232, v235, v236, v238, v239, v240, v241, v242, v245, v246, v248,
        v249, v250, v251, v252, v255, v256, v258, v259, v260, v261, v262, v265, v266, v268, v269, v270,
        v271, v272, v275, v276, v278, v279, v280, v281, v282, v285, v286, v288, v289, v290, v291, v292,
        v295, v296, v298, v300, v301, v304, v305, v307, v308, v311, v312, v315, v317, v318, v319, v322,
        v323, v326, v327, v330, v331, v334, v335, v338, v339, v342, v343, v346, v347, v350, v351, v354,
        v355, v358, v359, v362, v363;
    struct s_145640de0_32 *v5;
    void *v13, *v22, *v23, *v28, *v29, *v35, *v41, *v47, *v55, *v65, *v69, *v71, *v88, *v94, *v107, *v113,
        *v228, *v233, *v243, *v253, *v263, *v273, *v283, *v293, *v302, *v320, *v328, *v336, *v344, *v352,
        *v360;
    uint16_t v24, v30, v36, v42, v48, v51, v56, v61, v66, v72, v75, v80, v83, v89, v91, v95, v99, v102,
        v108, v110, v114, v122, v124, v130, v132, v136, v139, v144, v147, v152, v155, v160, v164, v178,
        v182, v189, v191, v195, v197, v203, v206, v213, v216, v234, v237, v244, v247, v254, v257, v264,
        v267, v274, v277, v284, v287, v294, v297, v303, v306, v309, v314, v316, v321, v324, v329, v332,
        v337, v340, v345, v348, v353, v356, v361;
    struct s_145640de0_33 *v230;

    v1 = a1->f0x2_8;
    v2 = a1->f0x18_64;
    v3 = a1->f0x54_32;
    v4 = a1->f0x40_32;
    v5 = (struct s_145640de0_32 *)a1->f0x10_64;
    v6 = a1->f0x0_8 & 0x1f;
    v7 = ((uint32_t)256 << (a1->f0x1_8 & 0x1f)) - lshr32(256, v6);
    v9 = a1->f0x20_64;
    v8 = a1->f0x44_32;
    v10 = v4;
    v11 = a1->f0x58_32;
    v12 = a1->f0x38_32;
    v13 = (void *)a1->f0x30_64;
    v14 = a1->f0x3c_32;
    v15 = a1->f0x28_64;
    v16 = v3;
    v17 = 0;
    v18 = a1->f0x48_32;
    v19 = a1->f0x4c_32;
    v20 = a1->f0x50_32;
    for (;;) {
        v21 = (v1 > 31 ? v10 : v10 & (shl32(1, v1) - 1)) << 4;
        v22 = (void *)v5 + ((uint64_t)(uint32_t)(v21 + v11) << 1);
        v23 = v22 - 512;
        v24 = *(uint16_u *)v23;
        if (v12 <= 0xffffff) {
            v12 = v12 << 8;
            v14 = (v14 << 8) | *(uint8_t *)v13;
            v13 = v13 + 1;
        }
        v25 = (v12 >> 11) * v24;
        if (v14 >= v25) {
            v26 = v12 - v25;
            v27 = v14 - v25;
            *(uint16_u *)v23 = v24 - (uint16_t)((uint32_t)v24 >> 5);
            v28 = (void *)v5 + ((uint64_t)(uint32_t)v11 << 1);
            v29 = v28 + 32;
            v30 = *(uint16_u *)v29;
            if (v26 > 0xffffff) {
                v31 = v26;
                v14 = v27;
            } else {
                v31 = v26 << 8;
                v14 = (v27 << 8) | *(uint8_t *)v13;
                v13 = v13 + 1;
            }
            v32 = (v31 >> 11) * v30;
            if (__builtin_expect(!!(v14 >= v32), 1)) {
                v33 = v31 - v32;
                v34 = v14 - v32;
                *(uint16_u *)v29 = v30 - (uint16_t)((uint32_t)v30 >> 5);
                v35 = v28 + 56;
                v36 = *(uint16_u *)v35;
                if (v33 > 0xffffff) {
                    v37 = v33;
                    v14 = v34;
                } else {
                    v37 = v33 << 8;
                    v14 = (v34 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v38 = (v37 >> 11) * v36;
                if (!(v14 >= v38)) {
                    *(uint16_u *)v35 = (uint16_t)((2048 - (uint32_t)v36) >> 5) + v36;
                    v55 = v22 - 3072;
                    v56 = *(uint16_u *)v55;
                    if (v38 > 0xffffff) {
                        v57 = v38;
                    } else {
                        v57 = v38 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v58 = (v57 >> 11) * v56;
                    if (v14 < v58) {
                        *(uint16_u *)v55 = (uint16_t)((2048 - (uint32_t)v56) >> 5) + v56;
                        v4 = v4 + 1;
                        *(uint8_t *)(v15 + v2) = *(uint8_t *)((v15 < v18 ? v9 : 0) - v18 + v15 + v2);
                        v15 = v15 + 1;
                        v10 = v4;
                        v11 = (uint32_t)v11 < 7 ? (uint32_t)9 : 11;
                        v12 = v58;
                        goto L_b235;
                    }
                    *(uint16_u *)v55 = v56 - (uint16_t)((uint32_t)v56 >> 5);
                    v53 = v57 - v58;
                    v14 = v14 - v58;
                } else {
                    v39 = v37 - v38;
                    v40 = v14 - v38;
                    *(uint16_u *)v35 = v36 - (uint16_t)((uint32_t)v36 >> 5);
                    v41 = v28 + 80;
                    v42 = *(uint16_u *)v41;
                    if (v39 > 0xffffff) {
                        v43 = v39;
                        v14 = v40;
                    } else {
                        v43 = v39 << 8;
                        v14 = (v40 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v44 = (v43 >> 11) * v42;
                    if (v14 >= v44) {
                        v45 = v43 - v44;
                        v46 = v14 - v44;
                        *(uint16_u *)v41 = v42 - (uint16_t)((uint32_t)v42 >> 5);
                        v47 = v28 + 104;
                        v48 = *(uint16_u *)v47;
                        if (v45 > 0xffffff) {
                            v49 = v45;
                            v14 = v46;
                        } else {
                            v49 = v45 << 8;
                            v14 = (v46 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v50 = (v49 >> 11) * v48;
                        if (v14 >= v50) {
                            v51 = v48 - (uint16_t)((uint32_t)v48 >> 5);
                            v52 = v16;
                            v53 = v49 - v50;
                            v14 = v14 - v50;
                            v16 = v20;
                            v3 = v20;
                        } else {
                            v54 = 2048 - (uint32_t)v48;
                            v51 = (uint16_t)(v54 >> 5) + v48;
                            v52 = v20;
                            v53 = v50;
                        }
                        *(uint16_u *)v47 = v51;
                        v20 = v19;
                    } else {
                        *(uint16_u *)v41 = (uint16_t)((2048 - (uint32_t)v42) >> 5) + v42;
                        v52 = v19;
                        v53 = v44;
                    }
                    v19 = v18;
                    v18 = v52;
                }
                v59 = 0xfffffffffffff600;
                v11 = (uint32_t)v11 < 7 ? (uint32_t)8 : 11;
            } else {
                *(uint16_u *)v29 = (uint16_t)((2048 - (uint32_t)v30) >> 5) + v30;
                v59 = 0xfffffffffffffa00;
                v53 = v32;
                v11 = (uint32_t)v11 + 12;
            }
            v60 = v59 + (uint64_t)v5;
            v61 = *(uint16_u *)v60;
            if (v53 <= 0xffffff) {
                v53 = v53 << 8;
                v14 = (v14 << 8) | *(uint8_t *)v13;
                v13 = v13 + 1;
            }
            v62 = (v53 >> 11) * v61;
            if (__builtin_expect(!!(v14 >= v62), 0)) {
                v63 = v53 - v62;
                v64 = v14 - v62;
                *(uint16_u *)v60 = v61 - (uint16_t)((uint32_t)v61 >> 5);
                v65 = (void *)(v60 + 16);
                v66 = *(uint16_u *)v65;
                if (v63 > 0xffffff) {
                    v67 = v63;
                    v14 = v64;
                } else {
                    v67 = v63 << 8;
                    v14 = (v64 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v68 = (v67 >> 11) * v66;
                if (__builtin_expect(!!(v14 >= v68), 0)) {
                    *(uint16_u *)v65 = v66 - (uint16_t)((uint32_t)v66 >> 5);
                    v69 = (void *)(v60 + 512);
                    v70 = 1;
                    v12 = v67 - v68;
                    v14 = v14 - v68;
                    do {
                        v71 = v69 + ((uint64_t)v70 << 1);
                        v72 = *(uint16_u *)v71;
                        if (v12 <= 0xffffff) {
                            v12 = v12 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v73 = v70 << 1;
                        v74 = (v12 >> 11) * v72;
                        if (!(v14 >= v74)) {
                            v76 = 2048 - (uint32_t)v72;
                            v75 = (uint16_t)(v76 >> 5) + v72;
                            v70 = v73;
                            v12 = v74;
                        } else {
                            v75 = v72 - (uint16_t)((uint32_t)v72 >> 5);
                            v70 = v73 + 1;
                            v12 = v12 - v74;
                            v14 = v14 - v74;
                        }
                        *(uint16_u *)v71 = v75;
                    } while (v70 < 256);
                    v77 = v70 - 240;
                } else {
                    v78 = v21 + 8;
                    *(uint16_u *)v65 = (uint16_t)((2048 - (uint32_t)v66) >> 5) + v66;
                    v79 = v60 + (v78 << 1) + 2;
                    v80 = *(uint16_u *)v79;
                    if (v68 > 0xffffff) {
                        v81 = v68;
                    } else {
                        v81 = v68 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v82 = (v81 >> 11) * v80;
                    if (v14 >= v82) {
                        v83 = v80 - (uint16_t)((uint32_t)v80 >> 5);
                        v84 = 3;
                        v85 = v81 - v82;
                        v14 = v14 - v82;
                        v86 = 6;
                    } else {
                        v87 = 2048 - (uint32_t)v80;
                        v83 = (uint16_t)(v87 >> 5) + v80;
                        v84 = 2;
                        v85 = v82;
                        v86 = 4;
                    }
                    *(uint16_u *)v79 = v83;
                    v88 = (void *)(v60 + ((v84 + v78) << 1));
                    v89 = *(uint16_u *)v88;
                    if (v85 <= 0xffffff) {
                        v85 = v85 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v90 = (v85 >> 11) * v89;
                    if (v14 >= v90) {
                        v91 = v89 - (uint16_t)((uint32_t)v89 >> 5);
                        v86 = (uint32_t)v86 + 1;
                        v92 = v85 - v90;
                        v14 = v14 - v90;
                    } else {
                        v93 = 2048 - (uint32_t)v89;
                        v91 = (uint16_t)(v93 >> 5) + v89;
                        v92 = v90;
                    }
                    *(uint16_u *)v88 = v91;
                    v94 = (void *)(v60 + (((uint32_t)v86 + v78) << 1));
                    v95 = *(uint16_u *)v94;
                    if (v92 <= 0xffffff) {
                        v92 = v92 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v96 = v86 << 1;
                    v97 = (v92 >> 11) * v95;
                    if (v14 >= v97) {
                        *(uint16_u *)v94 = v95 - (uint16_t)((uint32_t)v95 >> 5);
                        v77 = v96 + 1;
                        v12 = v92 - v97;
                        v14 = v14 - v97;
                    } else {
                        *(uint16_u *)v94 = (uint16_t)((2048 - (uint32_t)v95) >> 5) + v95;
                        v77 = v96;
                        v12 = v97;
                    }
                }
            } else {
                *(uint16_u *)v60 = (uint16_t)((2048 - (uint32_t)v61) >> 5) + v61;
                v98 = v60 + (v21 << 1) + 2;
                v99 = *(uint16_u *)v98;
                if (v62 > 0xffffff) {
                    v100 = v62;
                } else {
                    v100 = v62 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v101 = (v100 >> 11) * v99;
                if (v14 >= v101) {
                    v102 = v99 - (uint16_t)((uint32_t)v99 >> 5);
                    v103 = 3;
                    v104 = v100 - v101;
                    v14 = v14 - v101;
                    v105 = 6;
                } else {
                    v106 = 2048 - (uint32_t)v99;
                    v102 = (uint16_t)(v106 >> 5) + v99;
                    v103 = 2;
                    v104 = v101;
                    v105 = 4;
                }
                *(uint16_u *)v98 = v102;
                v107 = (void *)(v60 + ((v103 + v21) << 1));
                v108 = *(uint16_u *)v107;
                if (v104 <= 0xffffff) {
                    v104 = v104 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v109 = (v104 >> 11) * v108;
                if (v14 >= v109) {
                    v110 = v108 - (uint16_t)((uint32_t)v108 >> 5);
                    v105 = (uint32_t)v105 + 1;
                    v111 = v104 - v109;
                    v14 = v14 - v109;
                } else {
                    v112 = 2048 - (uint32_t)v108;
                    v110 = (uint16_t)(v112 >> 5) + v108;
                    v111 = v109;
                }
                *(uint16_u *)v107 = v110;
                v113 = (void *)(v60 + (((uint32_t)v105 + v21) << 1));
                v114 = *(uint16_u *)v113;
                if (v111 <= 0xffffff) {
                    v111 = v111 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v115 = v105 << 1;
                v116 = (v111 >> 11) * v114;
                if (v14 >= v116) {
                    *(uint16_u *)v113 = v114 - (uint16_t)((uint32_t)v114 >> 5);
                    v77 = v115 - 7;
                    v12 = v111 - v116;
                    v14 = v14 - v116;
                } else {
                    *(uint16_u *)v113 = (uint16_t)((2048 - (uint32_t)v114) >> 5) + v114;
                    v77 = v115 - 8;
                    v12 = v116;
                }
            }
            if (__builtin_expect(!!((uint32_t)v11 < 12), 0)) {
                v117 = v18;
                v118 = v4;
                v119 = v18;
                v18 = v19;
                v19 = v20;
                v20 = v3;
            } else {
                v120 = (uint64_t)((v77 < 4 ? v77 : 3) << 6) + 64;
                v121 = (uint64_t)v5 + (v120 << 1) + 2;
                v122 = *(uint16_u *)v121;
                if (__builtin_expect(!!(v12 <= 0xffffff), 0)) {
                    v12 = v12 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v123 = (v12 >> 11) * v122;
                if (v14 >= v123) {
                    v124 = v122 - (uint16_t)((uint32_t)v122 >> 5);
                    v125 = 3;
                    v126 = v12 - v123;
                    v14 = v14 - v123;
                    v127 = 6;
                } else {
                    v128 = 2048 - (uint32_t)v122;
                    v124 = (uint16_t)(v128 >> 5) + v122;
                    v125 = 2;
                    v126 = v123;
                    v127 = 4;
                }
                *(uint16_u *)v121 = v124;
                v129 = ((v125 + v120) << 1) + (uint64_t)v5;
                v130 = *(uint16_u *)v129;
                if (v126 <= 0xffffff) {
                    v126 = v126 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v131 = (v126 >> 11) * v130;
                if (v14 >= v131) {
                    v132 = v130 - (uint16_t)((uint32_t)v130 >> 5);
                    v127 = v127 + 1;
                    v133 = v126 - v131;
                    v14 = v14 - v131;
                } else {
                    v134 = 2048 - (uint32_t)v130;
                    v132 = (uint16_t)(v134 >> 5) + v130;
                    v133 = v131;
                }
                *(uint16_u *)v129 = v132;
                v135 = ((v127 + v120) << 1) + (uint64_t)v5;
                v136 = *(uint16_u *)v135;
                if (v133 <= 0xffffff) {
                    v133 = v133 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v137 = v127 << 1;
                v138 = (v133 >> 11) * v136;
                if (v14 >= v138) {
                    v139 = v136 - (uint16_t)((uint32_t)v136 >> 5);
                    v140 = v137 + 1;
                    v141 = v133 - v138;
                    v14 = v14 - v138;
                } else {
                    v142 = 2048 - (uint32_t)v136;
                    v139 = (uint16_t)(v142 >> 5) + v136;
                    v140 = v137;
                    v141 = v138;
                }
                *(uint16_u *)v135 = v139;
                v143 = (((uint32_t)v140 + v120) << 1) + (uint64_t)v5;
                v144 = *(uint16_u *)v143;
                if (v141 <= 0xffffff) {
                    v141 = v141 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v145 = v140 << 1;
                v146 = (v141 >> 11) * v144;
                if (v14 >= v146) {
                    v147 = v144 - (uint16_t)((uint32_t)v144 >> 5);
                    v148 = v145 + 1;
                    v149 = v141 - v146;
                    v14 = v14 - v146;
                } else {
                    v150 = 2048 - (uint32_t)v144;
                    v147 = (uint16_t)(v150 >> 5) + v144;
                    v148 = v145;
                    v149 = v146;
                }
                *(uint16_u *)v143 = v147;
                v151 = ((v148 + v120) << 1) + (uint64_t)v5;
                v152 = *(uint16_u *)v151;
                if (v149 <= 0xffffff) {
                    v149 = v149 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v153 = v148 << 1;
                v154 = (v149 >> 11) * v152;
                if (!(v14 >= v154)) {
                    v158 = 2048 - (uint32_t)v152;
                    v155 = (uint16_t)(v158 >> 5) + v152;
                    v156 = v153;
                    v157 = v154;
                } else {
                    v155 = v152 - (uint16_t)((uint32_t)v152 >> 5);
                    v156 = v153 + 1;
                    v157 = v149 - v154;
                    v14 = v14 - v154;
                }
                *(uint16_u *)v151 = v155;
                v159 = (((uint32_t)v156 + v120) << 1) + (uint64_t)v5;
                v160 = *(uint16_u *)v159;
                if (v157 <= 0xffffff) {
                    v157 = v157 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v161 = v156 << 1;
                v162 = (v157 >> 11) * v160;
                if (v14 >= v162) {
                    v163 = v161 + 1;
                    v164 = v160 - (uint16_t)((uint32_t)v160 >> 5);
                    v12 = v157 - v162;
                    v14 = v14 - v162;
                } else {
                    v165 = 2048 - (uint32_t)v160;
                    v163 = v161;
                    v164 = (uint16_t)(v165 >> 5) + v160;
                    v12 = v162;
                }
                v166 = v163 - 64;
                *(uint16_u *)v159 = v164;
                if (__builtin_expect(!!(v166 < 4), 0)) {
                    v167 = v166;
                } else {
                    v168 = v166 >> 1;
                    v169 = v168 - 1;
                    v170 = (v166 & 1) | 2;
                    if (v166 > 13) {
                        v171 = v170;
                        v172 = v168 - 5;
                        do {
                            if (v12 <= 0xffffff) {
                                v12 = v12 << 8;
                                v14 = (v14 << 8) | *(uint8_t *)v13;
                                v13 = v13 + 1;
                            }
                            v173 = v12 >> 1;
                            v174 = v14 - v173;
                            v175 = v174 >> 31;
                            v176 = (uint32_t)((v171 << 1) + 1) - v175;
                            v177 = v174 + (-v175 & v173);
                            v12 = v173;
                            v14 = v177;
                            v171 = v176;
                            v172 = v172 - 1;
                        } while (v172 != 0);
                        v178 = v5->f0x2_16;
                        v179 = v176 << 4;
                        if (__builtin_expect(!!(v173 > 0xffffff), 1)) {
                            v180 = v173;
                            v14 = v177;
                        } else {
                            v180 = v173 << 8;
                            v14 = (v177 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v181 = (v180 >> 11) * v178;
                        if (v14 >= v181) {
                            v182 = v178 - (uint16_t)((uint32_t)v178 >> 5);
                            v183 = 6;
                            v184 = v180 - v181;
                            v14 = v14 - v181;
                            v185 = 7;
                            v186 = 5;
                        } else {
                            v187 = 2048 - (uint32_t)v178;
                            v182 = (uint16_t)(v187 >> 5) + v178;
                            v183 = 4;
                            v184 = v181;
                            v185 = 6;
                            v186 = 4;
                        }
                        v5->f0x2_16 = v182;
                        v188 = v183 + (uint64_t)v5;
                        v189 = *(uint16_u *)v188;
                        if (v184 <= 0xffffff) {
                            v184 = v184 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v190 = (v184 >> 11) * v189;
                        if (v14 >= v190) {
                            v191 = v189 - (uint16_t)((uint32_t)v189 >> 5);
                            v186 = v185;
                            v192 = v184 - v190;
                            v14 = v14 - v190;
                        } else {
                            v193 = 2048 - (uint32_t)v189;
                            v191 = (uint16_t)(v193 >> 5) + v189;
                            v192 = v190;
                        }
                        *(uint16_u *)v188 = v191;
                        v194 = ((uint64_t)(uint32_t)v186 << 1) + (uint64_t)v5;
                        v195 = *(uint16_u *)v194;
                        if (v192 <= 0xffffff) {
                            v192 = v192 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v196 = (v192 >> 11) * v195;
                        if (v14 >= v196) {
                            v197 = v195 - (uint16_t)((uint32_t)v195 >> 5);
                            v198 = 8;
                            v199 = v192 - v196;
                            v14 = v14 - v196;
                        } else {
                            v200 = 2048 - (uint32_t)v195;
                            v197 = (uint16_t)(v200 >> 5) + v195;
                            v198 = 4;
                            v199 = v196;
                        }
                        *(uint16_u *)v194 = v197;
                        v201 = v198 + v186;
                        v202 = ((uint64_t)v201 << 1) + (uint64_t)v5;
                        v203 = *(uint16_u *)v202;
                        if (__builtin_expect(!!(v199 <= 0xffffff), 0)) {
                            v199 = v199 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v204 = (v199 >> 11) * v203;
                        if (v14 >= v204) {
                            v205 = v201;
                            v206 = v203 - (uint16_t)((uint32_t)v203 >> 5);
                            v12 = v199 - v204;
                            v14 = v14 - v204;
                        } else {
                            v207 = 2048 - (uint32_t)v203;
                            v205 = v201 - 8;
                            v206 = (uint16_t)(v207 >> 5) + v203;
                            v12 = v204;
                        }
                        v208 = v179 | v205;
                        *(uint16_u *)v202 = v206;
                        if (v208 == -1) {
                            v17 = 274;
                            v11 = (uint32_t)v11 - 12;
                            break;
                        }
                        v167 = v208;
                    } else {
                        v209 = (v170 << ((uint8_t)v169 & 0x1f)) + 1;
                        v210 = 1;
                        v211 = v169;
                        do {
                            v212 = (v209 << 1) + (uint64_t)v5 - 3328;
                            v213 = *(uint16_u *)v212;
                            if (v12 <= 0xffffff) {
                                v12 = v12 << 8;
                                v14 = (v14 << 8) | *(uint8_t *)v13;
                                v13 = v13 + 1;
                            }
                            v214 = v210 << 1;
                            v215 = (v12 >> 11) * v213;
                            if (v14 >= v215) {
                                v210 = v214;
                                v216 = v213 - (uint16_t)((uint32_t)v213 >> 5);
                                v12 = v12 - v215;
                                v14 = v14 - v215;
                            } else {
                                v217 = 2048 - (uint32_t)v213;
                                v216 = (uint16_t)(v217 >> 5) + v213;
                                v12 = v215;
                            }
                            v218 = (uint32_t)v209 + (uint32_t)v210;
                            *(uint16_u *)v212 = v216;
                            v209 = v218;
                            v210 = v214;
                            v211 = v211 - 1;
                        } while (v211 != 0);
                        v167 = v218 - v214;
                    }
                }
                v119 = v167 + 1;
                if ((uint32_t)v167 >= (v8 == 0 ? v4 : v8)) {
                    v219 = 1;
                    a1->f0x28_64 = v15;
                    return v219;
                }
                v117 = v119;
                v118 = v4;
                v11 = (uint32_t)v11 < 19 ? (uint32_t)7 : 10;
                v16 = v20;
            }
            v220 = v77 + 2;
            v221 = a2 - v15;
            if (a2 == v15) {
                v219 = 1;
                a1->f0x28_64 = v15;
                return v219;
            }
            v222 = v117;
            v223 = v221 < v220 ? (uint32_t)v221 : v220;
            v4 = v118 + v223;
            v224 = (v15 < v222 ? v9 : 0) - v222;
            v17 = v220 - v223;
            v225 = v224 + v15;
            if (v223 > v9 - v225) {
                v226 = v223;
                do {
                    *(uint8_t *)(v2 + v15) = *(uint8_t *)(v225 + v2);
                    v227 = v225 + 1;
                    v15 = v15 + 1;
                    v225 = v227 != v9 ? v227 : 0;
                    v226 = v226 - 1;
                } while (v226 != 0);
                v10 = v4;
                v3 = v20;
                v20 = v19;
                v19 = v18;
                v18 = v119;
            } else {
                v228 = (void *)(v15 + v2);
                v229 = v223 + (uint64_t)v228;
                v15 = v15 + v223;
                do {
                    *(uint8_t *)v228 = *(uint8_t *)(v228 + v224);
                    v228 = v228 + 1;
                } while ((uint64_t)v228 != v229);
                v10 = v4;
                v3 = v20;
                v20 = v19;
                v19 = v18;
                v18 = v119;
            }
        } else {
            v230 = (void *)v5 + 640;
            *(uint16_u *)v23 = (uint16_t)((2048 - (uint32_t)v24) >> 5) + v24;
            if (v4 != 0 || v8 != v4) {
                v230 = (void *)v230 + ((uint64_t)(shl32((*(uint8_t *)((v15 == 0 ? v9 : v15) + v2 - 1) + (v4 << 8)) & v7, v6) * 3) << 1);
            }
            v4 = v4 + 1;
            if (__builtin_expect(!!((uint32_t)v11 > 6), 1)) {
                v11 = (uint32_t)v11 - ((uint32_t)v11 < 10 ? (uint32_t)3 : 6);
                v231 = *(uint8_t *)((v15 < v18 ? v9 : 0) - v18 + v15 + v2);
                v232 = (v231 << 1) & 0x100;
                v233 = (void *)v230 + ((uint64_t)(v232 + 257) << 1);
                v234 = *(uint16_u *)v233;
                if (v25 > 0xffffff) {
                    v235 = v25;
                } else {
                    v235 = v25 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v236 = (v235 >> 11) * v234;
                if (v14 >= v236) {
                    v237 = v234 - (uint16_t)((uint32_t)v234 >> 5);
                    v238 = v232;
                    v239 = 3;
                    v240 = v235 - v236;
                    v14 = v14 - v236;
                } else {
                    v241 = 2048 - (uint32_t)v234;
                    v237 = (uint16_t)(v241 >> 5) + v234;
                    v238 = v232 ^ 0x100;
                    v239 = 2;
                    v240 = v236;
                }
                *(uint16_u *)v233 = v237;
                v242 = v238 & (v231 << 2);
                v243 = (void *)v230 + ((uint64_t)(v238 + v242 + v239) << 1);
                v244 = *(uint16_u *)v243;
                if (__builtin_expect(!!(v240 <= 0xffffff), 0)) {
                    v240 = v240 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v245 = v239 << 1;
                v246 = (v240 >> 11) * v244;
                if (__builtin_expect(!!(v14 >= v246), 0)) {
                    v247 = v244 - (uint16_t)((uint32_t)v244 >> 5);
                    v248 = v242;
                    v249 = v245 + 1;
                    v250 = v240 - v246;
                    v14 = v14 - v246;
                } else {
                    v251 = 2048 - (uint32_t)v244;
                    v247 = (uint16_t)(v251 >> 5) + v244;
                    v248 = v242 ^ v238;
                    v249 = v245;
                    v250 = v246;
                }
                *(uint16_u *)v243 = v247;
                v252 = v248 & (v231 << 3);
                v253 = (void *)v230 + ((uint64_t)(v248 + v252 + v249) << 1);
                v254 = *(uint16_u *)v253;
                if (v250 <= 0xffffff) {
                    v250 = v250 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v255 = v249 << 1;
                v256 = (v250 >> 11) * v254;
                if (v14 >= v256) {
                    v257 = v254 - (uint16_t)((uint32_t)v254 >> 5);
                    v258 = v252;
                    v259 = v255 + 1;
                    v260 = v250 - v256;
                    v14 = v14 - v256;
                } else {
                    v261 = 2048 - (uint32_t)v254;
                    v257 = (uint16_t)(v261 >> 5) + v254;
                    v258 = v252 ^ v248;
                    v259 = v255;
                    v260 = v256;
                }
                *(uint16_u *)v253 = v257;
                v262 = v258 & (v231 << 4);
                v263 = (void *)v230 + ((uint64_t)(v258 + v262 + v259) << 1);
                v264 = *(uint16_u *)v263;
                if (v260 <= 0xffffff) {
                    v260 = v260 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v265 = v259 << 1;
                v266 = (v260 >> 11) * v264;
                if (v14 >= v266) {
                    v267 = v264 - (uint16_t)((uint32_t)v264 >> 5);
                    v268 = v262;
                    v269 = v265 + 1;
                    v270 = v260 - v266;
                    v14 = v14 - v266;
                } else {
                    v271 = 2048 - (uint32_t)v264;
                    v267 = (uint16_t)(v271 >> 5) + v264;
                    v268 = v262 ^ v258;
                    v269 = v265;
                    v270 = v266;
                }
                *(uint16_u *)v263 = v267;
                v272 = v268 & (v231 << 5);
                v273 = (void *)v230 + ((uint64_t)(v268 + v272 + v269) << 1);
                v274 = *(uint16_u *)v273;
                if (__builtin_expect(!!(v270 <= 0xffffff), 0)) {
                    v270 = v270 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v275 = v269 << 1;
                v276 = (v270 >> 11) * v274;
                if (v14 >= v276) {
                    v277 = v274 - (uint16_t)((uint32_t)v274 >> 5);
                    v278 = v272;
                    v279 = v275 + 1;
                    v280 = v270 - v276;
                    v14 = v14 - v276;
                } else {
                    v281 = 2048 - (uint32_t)v274;
                    v277 = (uint16_t)(v281 >> 5) + v274;
                    v278 = v272 ^ v268;
                    v279 = v275;
                    v280 = v276;
                }
                *(uint16_u *)v273 = v277;
                v282 = v278 & (v231 << 6);
                v283 = (void *)v230 + ((uint64_t)(v278 + v282 + v279) << 1);
                v284 = *(uint16_u *)v283;
                if (v280 <= 0xffffff) {
                    v280 = v280 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v285 = v279 << 1;
                v286 = (v280 >> 11) * v284;
                if (v14 >= v286) {
                    v287 = v284 - (uint16_t)((uint32_t)v284 >> 5);
                    v288 = v282;
                    v289 = v285 + 1;
                    v290 = v280 - v286;
                    v14 = v14 - v286;
                } else {
                    v291 = 2048 - (uint32_t)v284;
                    v287 = (uint16_t)(v291 >> 5) + v284;
                    v288 = v282 ^ v278;
                    v289 = v285;
                    v290 = v286;
                }
                *(uint16_u *)v283 = v287;
                v292 = v288 & (v231 << 7);
                v293 = (void *)v230 + ((uint64_t)(v288 + v292 + v289) << 1);
                v294 = *(uint16_u *)v293;
                if (v290 <= 0xffffff) {
                    v290 = v290 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v295 = v289 << 1;
                v296 = (v290 >> 11) * v294;
                if (!(v14 >= v296)) {
                    v301 = 2048 - (uint32_t)v294;
                    v297 = (uint16_t)(v301 >> 5) + v294;
                    v298 = v292 ^ v288;
                    v299 = v295;
                    v300 = v296;
                } else {
                    v297 = v294 - (uint16_t)((uint32_t)v294 >> 5);
                    v298 = v292;
                    v299 = v295 + 1;
                    v300 = v290 - v296;
                    v14 = v14 - v296;
                }
                *(uint16_u *)v293 = v297;
                v302 = (void *)v230 + ((uint64_t)(((v231 << 8) & v298) + v298 + (uint32_t)v299) << 1);
                v303 = *(uint16_u *)v302;
                if (v300 <= 0xffffff) {
                    v300 = v300 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v304 = v299 << 1;
                v305 = (v300 >> 11) * v303;
                if (v14 >= v305) {
                    *(uint16_u *)v302 = v303 - (uint16_t)((uint32_t)v303 >> 5);
                    *(uint8_t *)(v15 + v2) = v304 + 1;
                    v15 = v15 + 1;
                    v10 = v4;
                    v12 = v300 - v305;
                    v14 = v14 - v305;
                    v16 = v3;
                } else {
                    *(uint16_u *)v302 = (uint16_t)((2048 - (uint32_t)v303) >> 5) + v303;
                    *(uint8_t *)(v15 + v2) = v304;
                    v15 = v15 + 1;
                    v10 = v4;
                    v12 = v305;
                    v16 = v3;
                }
            } else {
                v306 = v230->f0x2_16;
                v11 = (uint32_t)v11 - ((uint32_t)v11 < 4 ? (uint32_t)v11 : 3);
                if (v25 > 0xffffff) {
                    v307 = v25;
                } else {
                    v307 = v25 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v308 = (v307 >> 11) * v306;
                if (__builtin_expect(!!(v14 >= v308), 1)) {
                    v309 = v306 - (uint16_t)((uint32_t)v306 >> 5);
                    v310 = 6;
                    v311 = v307 - v308;
                    v14 = v14 - v308;
                } else {
                    v312 = 2048 - (uint32_t)v306;
                    v309 = (uint16_t)(v312 >> 5) + v306;
                    v310 = 4;
                    v311 = v308;
                }
                v230->f0x2_16 = v309;
                v313 = v310 + (uint64_t)v230;
                v314 = *(uint16_u *)v313;
                if (__builtin_expect(!!(v311 <= 0xffffff), 0)) {
                    v311 = v311 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v315 = (v311 >> 11) * v314;
                if (v14 >= v315) {
                    v316 = v314 - (uint16_t)((uint32_t)v314 >> 5);
                    v317 = (uint32_t)v310 + 1;
                    v318 = v311 - v315;
                    v14 = v14 - v315;
                } else {
                    v319 = 2048 - (uint32_t)v314;
                    v316 = (uint16_t)(v319 >> 5) + v314;
                    v317 = v310;
                    v318 = v315;
                }
                *(uint16_u *)v313 = v316;
                v320 = (void *)v230 + ((uint64_t)v317 << 1);
                v321 = *(uint16_u *)v320;
                if (v318 <= 0xffffff) {
                    v318 = v318 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v322 = v317 << 1;
                v323 = (v318 >> 11) * v321;
                if (v14 >= v323) {
                    v324 = v321 - (uint16_t)((uint32_t)v321 >> 5);
                    v325 = v322 + 1;
                    v326 = v318 - v323;
                    v14 = v14 - v323;
                } else {
                    v327 = 2048 - (uint32_t)v321;
                    v324 = (uint16_t)(v327 >> 5) + v321;
                    v325 = v322;
                    v326 = v323;
                }
                *(uint16_u *)v320 = v324;
                v328 = (void *)v230 + (v325 << 1);
                v329 = *(uint16_u *)v328;
                if (v326 <= 0xffffff) {
                    v326 = v326 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v330 = (uint32_t)v325 << 1;
                v331 = (v326 >> 11) * v329;
                if (v14 >= v331) {
                    v332 = v329 - (uint16_t)((uint32_t)v329 >> 5);
                    v333 = v330 + 1;
                    v334 = v326 - v331;
                    v14 = v14 - v331;
                } else {
                    v335 = 2048 - (uint32_t)v329;
                    v332 = (uint16_t)(v335 >> 5) + v329;
                    v333 = v330;
                    v334 = v331;
                }
                *(uint16_u *)v328 = v332;
                v336 = (void *)v230 + (v333 << 1);
                v337 = *(uint16_u *)v336;
                if (v334 <= 0xffffff) {
                    v334 = v334 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v338 = (uint32_t)v333 << 1;
                v339 = (v334 >> 11) * v337;
                if (v14 >= v339) {
                    v340 = v337 - (uint16_t)((uint32_t)v337 >> 5);
                    v341 = v338 + 1;
                    v342 = v334 - v339;
                    v14 = v14 - v339;
                } else {
                    v343 = 2048 - (uint32_t)v337;
                    v340 = (uint16_t)(v343 >> 5) + v337;
                    v341 = v338;
                    v342 = v339;
                }
                *(uint16_u *)v336 = v340;
                v344 = (void *)v230 + (v341 << 1);
                v345 = *(uint16_u *)v344;
                if (v342 <= 0xffffff) {
                    v342 = v342 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v346 = (uint32_t)v341 << 1;
                v347 = (v342 >> 11) * v345;
                if (v14 >= v347) {
                    v348 = v345 - (uint16_t)((uint32_t)v345 >> 5);
                    v349 = v346 + 1;
                    v350 = v342 - v347;
                    v14 = v14 - v347;
                } else {
                    v351 = 2048 - (uint32_t)v345;
                    v348 = (uint16_t)(v351 >> 5) + v345;
                    v349 = v346;
                    v350 = v347;
                }
                *(uint16_u *)v344 = v348;
                v352 = (void *)v230 + (v349 << 1);
                v353 = *(uint16_u *)v352;
                if (v350 <= 0xffffff) {
                    v350 = v350 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v354 = (uint32_t)v349 << 1;
                v355 = (v350 >> 11) * v353;
                if (__builtin_expect(!!(v14 >= v355), 0)) {
                    v356 = v353 - (uint16_t)((uint32_t)v353 >> 5);
                    v357 = v354 + 1;
                    v358 = v350 - v355;
                    v14 = v14 - v355;
                } else {
                    v359 = 2048 - (uint32_t)v353;
                    v356 = (uint16_t)(v359 >> 5) + v353;
                    v357 = v354;
                    v358 = v355;
                }
                *(uint16_u *)v352 = v356;
                v360 = (void *)v230 + (v357 << 1);
                v361 = *(uint16_u *)v360;
                if (v358 <= 0xffffff) {
                    v358 = v358 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v362 = (uint32_t)v357 << 1;
                v363 = (v358 >> 11) * v361;
                if (v14 >= v363) {
                    *(uint16_u *)v360 = v361 - (uint16_t)((uint32_t)v361 >> 5);
                    *(uint8_t *)(v15 + v2) = v362 + 1;
                    v15 = v15 + 1;
                    v10 = v4;
                    v12 = v358 - v363;
                    v14 = v14 - v363;
                } else {
                    *(uint16_u *)v360 = (uint16_t)((2048 - (uint32_t)v361) >> 5) + v361;
                    *(uint8_t *)(v15 + v2) = v362;
                    v15 = v15 + 1;
                    v10 = v4;
                    v12 = v363;
                }
            }
        }
    L_b235:
        if (v15 >= a2 || (uint64_t)v13 >= a3) break;
    }
    if (v12 <= 0xffffff) {
        v14 = (v14 << 8) | *(uint8_t *)v13;
        v13 = v13 + 1;
        v12 = v12 << 8;
    }
    a1->f0x3c_32 = v14;
    a1->f0x40_32 = v4;
    a1->f0x48_32 = v18;
    a1->f0x30_64 = (uint64_t)v13;
    a1->f0x38_32 = v12;
    a1->f0x5c_32 = v17;
    a1->f0x4c_32 = v19;
    a1->f0x50_32 = v20;
    a1->f0x54_32 = v16;
    a1->f0x58_32 = v11;
    v219 = 0;
    a1->f0x28_64 = v15;
    return v219;
}

void sub_145642330(struct s_145642330_0 *a1, uint64_t a2)
{
    int32_t v1, v7, v8, v9;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a1->f0x5c_32;
    if (v1 - 1 > 272) {
        return;
    }
    v2 = a1->f0x28_64;
    v3 = a1->f0x18_64;
    v4 = a2 - v2;
    v5 = a1->f0x48_32;
    v6 = a1->f0x20_64;
    v7 = v4 >= v1 ? v1 : (uint32_t)v4;
    if (a1->f0x44_32 == 0) {
        v8 = a1->f0x4_32;
        if (v8 - a1->f0x40_32 <= v7) {
            a1->f0x44_32 = v8;
        }
    }
    a1->f0x40_32 = a1->f0x40_32 + v7;
    a1->f0x5c_32 = v1 - v7;
    v9 = v7;
    while (v9 != 0) {
        *(uint8_t *)(v3 + v2) = *(uint8_t *)((v2 < v5 ? v6 : 0) - v5 + v2 + v3);
        v2 = v2 + 1;
        v9 = v9 - 1;
    }
    a1->f0x28_64 = v2;
    return;
}

int32_t sub_1456423d0(struct s_1456423d0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v5, v6, v7, v8, v11, v12, v13, v18, v19, v21, v22, v23, v24, v25, v29, v30, v32, v33,
        v35, v36, v38, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v53, v54, v55, v56, v58, v59,
        v60, v61, v62, v63, v65, v66, v68, v69, v70, v72, v74, v75, v76, v77, v79, v80, v81, v83, v84,
        v85, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v100, v101;
    uint64_t v2, v4, v15, v26, v27, v28, v31, v98;
    uint8_t v3, v16, v17;
    void *v9, *v14, *v39, *v78, *v86;
    uint16_t v10, v20, v34, v40, v46, v52, v57, v67, v71, v73, v82, v88, v99;
    bool v37;
    struct s_1456423d0_32 *v64;

    v1 = a1->f0x40_32;
    v2 = (uint64_t)a2 + a3;
    v3 = a1->f0x2_8;
    v4 = a1->f0x10_64;
    v5 = a1->f0x38_32;
    v6 = a1->f0x58_32;
    v7 = a1->f0x3c_32;
    v8 = (v3 > 31 ? v1 : v1 & (shl32(1, v3) - 1)) << 4;
    v9 = (void *)(v4 + ((uint64_t)(v8 + v6) << 1));
    v10 = *(uint16_u *)(v9 - 512);
    if (v5 > 0xffffff) {
        v11 = v5;
        v12 = v7;
    } else {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v11 = v5 << 8;
        v12 = (v7 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v13 = (v11 >> 11) * v10;
    if (__builtin_expect(!!(v12 < v13), 1)) {
        v14 = (void *)(v4 + 640);
        if (a1->f0x44_32 != 0 || v1 != 0) {
            v15 = a1->f0x28_64;
            if (v15 == 0) {
                v15 = a1->f0x20_64;
            }
            v16 = a1->f0x1_8;
            v17 = a1->f0x0_8;
            v14 = v14 + ((uint64_t)((((v16 > 31 ? v1 : v1 & (shl32(1, v16) - 1)) << (v17 & 0x1f)) + ((uint32_t)*(uint8_t *)(a1->f0x18_64 + v15 - 1) >> ((8 - v17) & 0x1f))) * 768) << 1);
        }
        if (v6 <= 6) {
            v18 = 1;
            v19 = v13;
            for (;;) {
                v20 = *(uint16_u *)(v14 + ((uint64_t)v18 << 1));
                if (v19 <= 0xffffff) {
                    if ((uint64_t)a2 >= v2) {
                        return 0;
                    }
                    v19 = v19 << 8;
                    v12 = (v12 << 8) | *(uint8_t *)a2;
                    a2 = a2 + 1;
                }
                v21 = v18 << 1;
                v22 = (v19 >> 11) * v20;
                if (v12 >= v22) {
                    v18 = v21 + 1;
                    v19 = v19 - v22;
                    v12 = v12 - v22;
                } else {
                    v18 = v21;
                    v19 = v22;
                }
                if (v18 >= 256) {
                    v23 = 1;
                    v24 = v23;
                    v25 = 0;
                    if (v19 > 0xffffff) {
                        return v24;
                    }
                    return (uint64_t)a2 >= v2 ? v25 : v24;
                }
            }
        }
        v26 = a1->f0x48_32;
        v27 = a1->f0x28_64;
        if (v27 >= v26) {
            v28 = 0;
        } else {
            v28 = a1->f0x20_64;
        }
        v29 = 256;
        v30 = *(uint8_t *)(v27 - v26 + a1->f0x18_64 + v28);
        v31 = 1;
        v19 = v13;
        for (;;) {
            v32 = v30 << 1;
            v33 = v29 & v32;
            v34 = *(uint16_u *)(v14 + ((uint64_t)((uint32_t)(v29 + v31) + v33) << 1));
            if (v19 <= 0xffffff) {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v19 = v19 << 8;
                v12 = (v12 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v35 = (uint32_t)v31 << 1;
            v36 = (v19 >> 11) * v34;
            v37 = v12 >= v36;
            if (v37) {
                v29 = v33;
            } else {
                v29 = v33 ^ v29;
            }
            v38 = v37 ? v35 + 1 : v35;
            v19 = v37 ? v19 - v36 : v36;
            if (v38 > 255) {
                v23 = 1;
                v24 = v23;
                v25 = 0;
                if (v19 > 0xffffff) {
                    return v24;
                }
                return (uint64_t)a2 >= v2 ? v25 : v24;
            }
            v30 = v32;
            v31 = v38;
            v12 = v37 ? v12 - v36 : v12;
        }
    }
    v39 = (void *)(v4 + ((uint64_t)v6 << 1));
    v40 = *(uint16_u *)(v39 + 32);
    v41 = v11 - v13;
    v42 = v12 - v13;
    if (v41 > 0xffffff) {
        v43 = v41;
        v44 = v42;
    } else {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v43 = v41 << 8;
        v44 = (v42 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v45 = (v43 >> 11) * v40;
    if (v44 >= v45) {
        v46 = *(uint16_u *)(v39 + 56);
        v47 = v43 - v45;
        v48 = v44 - v45;
        if (v47 > 0xffffff) {
            v49 = v47;
            v50 = v48;
        } else {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v49 = v47 << 8;
            v50 = (v48 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v51 = (v49 >> 11) * v46;
        if (__builtin_expect(!!(v50 >= v51), 0)) {
            v52 = *(uint16_u *)(v39 + 80);
            v53 = v49 - v51;
            v54 = v50 - v51;
            if (__builtin_expect(!!(v53 > 0xffffff), 1)) {
                v55 = v53;
                v44 = v54;
            } else {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v55 = v53 << 8;
                v44 = (v54 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v56 = (v55 >> 11) * v52;
            if (v44 >= v56) {
                v57 = *(uint16_u *)(v39 + 104);
                v58 = v55 - v56;
                v59 = v44 - v56;
                if (v58 > 0xffffff) {
                    v60 = v58;
                    v44 = v59;
                } else {
                    if ((uint64_t)a2 >= v2) {
                        return 0;
                    }
                    v60 = v58 << 8;
                    v44 = (v59 << 8) | *(uint8_t *)a2;
                    a2 = a2 + 1;
                }
                v61 = (v60 >> 11) * v57;
                if (v44 >= v61) {
                    v62 = v61;
                    v63 = v60 - v62;
                    v44 = v44 - v62;
                    v64 = (struct s_1456423d0_32 *)(v4 - 2560);
                    v65 = 12;
                    v66 = 3;
                } else {
                    v63 = v61;
                    v64 = (struct s_1456423d0_32 *)(v4 - 2560);
                    v65 = 12;
                    v66 = 3;
                }
            } else {
                v63 = v56;
                v64 = (struct s_1456423d0_32 *)(v4 - 2560);
                v65 = 12;
                v66 = 3;
            }
        } else {
            v67 = *(uint16_u *)(v9 - 3072);
            if (v51 > 0xffffff) {
                v68 = v51;
            } else {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v68 = v51 << 8;
                v50 = (v50 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v69 = (v68 >> 11) * v67;
            if (v50 < v69) {
                if (v69 > 0xffffff || (uint64_t)a2 < v2) {
                    return 3;
                }
                return 0;
            }
            v70 = v69;
            v63 = v68 - v70;
            v44 = v50 - v70;
            v64 = (struct s_1456423d0_32 *)(v4 - 2560);
            v65 = 12;
            v66 = 3;
        }
    } else {
        v64 = (struct s_1456423d0_32 *)(v4 - 1536);
        v63 = v45;
        v65 = 0;
        v66 = 2;
    }
    v71 = v64->f0x0_16;
    if (v63 <= 0xffffff) {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v63 = v63 << 8;
        v44 = (v44 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v72 = (v63 >> 11) * v71;
    if (v44 >= v72) {
        v73 = v64->f0x10_16;
        v74 = v63 - v72;
        v75 = v44 - v72;
        if (v74 > 0xffffff) {
            v76 = v74;
            v44 = v75;
        } else {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v76 = v74 << 8;
            v44 = (v75 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v77 = (v76 >> 11) * v73;
        if (v44 >= v77) {
            v78 = (void *)v64 + 512;
            v19 = v76 - v77;
            v44 = v44 - v77;
            v79 = 256;
            v80 = 16;
        } else {
            v78 = (void *)v64 + (((uint64_t)v8 + 8) << 1);
            v19 = v77;
            v79 = 8;
            v80 = 8;
        }
    } else {
        v78 = (void *)v64 + ((uint64_t)v8 << 1);
        v19 = v72;
        v79 = 8;
        v80 = 0;
    }
    v81 = 1;
    do {
        v82 = *(uint16_u *)(v78 + ((uint64_t)v81 << 1));
        if (v19 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v19 = v19 << 8;
            v44 = (v44 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v83 = v81 << 1;
        v84 = (v19 >> 11) * v82;
        if (__builtin_expect(!!(v44 >= v84), 0)) {
            v81 = v83 + 1;
            v19 = v19 - v84;
            v44 = v44 - v84;
        } else {
            v81 = v83;
            v19 = v84;
        }
    } while (v81 < v79);
    v85 = v81 + (v80 - v79);
    if (v65 > 3) {
        v24 = v66;
        v25 = 0;
        if (v19 > 0xffffff) {
            return v24;
        }
        return (uint64_t)a2 >= v2 ? v25 : v24;
    }
    v86 = (void *)(v4 + ((uint64_t)((v85 < 3 ? v85 : 3) << 6) << 1));
    v87 = 1;
    do {
        v88 = *(uint16_u *)(v86 + ((uint64_t)v87 << 1) + 128);
        if (v19 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v19 = v19 << 8;
            v44 = (v44 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v89 = v87 << 1;
        v90 = (v19 >> 11) * v88;
        if (__builtin_expect(!!(v44 >= v90), 0)) {
            v87 = v89 + 1;
            v19 = v19 - v90;
            v44 = v44 - v90;
        } else {
            v87 = v89;
            v19 = v90;
        }
    } while (v87 < 64);
    v91 = v87 - 64;
    if (v91 < 4) {
        v24 = v66;
        v25 = 0;
        if (v19 > 0xffffff) {
            return v24;
        }
        return (uint64_t)a2 >= v2 ? v25 : v24;
    }
    v92 = v91 >> 1;
    v93 = v92 - 1;
    if (v91 > 13) {
        v94 = v92 - 5;
        do {
            if (v19 > 0xffffff) goto continue_b93;
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v19 = v19 << 8;
            v44 = (v44 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        continue_b93:
            v95 = v19 >> 1;
            v44 = v44 - ((((v44 - v95) >> 31) - 1) & v95);
            v19 = v95;
            v94 = v94 - 1;
        } while (v94 != 0);
        v19 = v95;
        v96 = 4;
    } else {
        v4 = v4 + ((uint64_t)(((v91 & 1) | 2) << ((uint8_t)v93 & 0x1f)) << 1) - 3328;
        v96 = v93;
    }
    v97 = 1;
    v98 = 1;
    do {
        v99 = *(uint16_u *)(v4 + ((uint64_t)v97 << 1));
        if (v19 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v19 = v19 << 8;
            v44 = (v44 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v100 = (v19 >> 11) * v99;
        v101 = v98 << 1;
        if (v44 >= v100) {
            v97 = v97 + v101;
            v19 = v19 - v100;
            v44 = v44 - v100;
        } else {
            v97 = v97 + (uint32_t)v98;
            v19 = v100;
        }
        v98 = v101;
        v96 = v96 - 1;
    } while (v96 != 0);
    v24 = v66;
    v25 = 0;
    if (v19 > 0xffffff) {
        return v24;
    }
    return (uint64_t)a2 >= v2 ? v25 : v24;
}

void sub_1456429e0(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t shadow_0[8];
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_3 = a4 << 1;
    shadow_1 = a2 - 5;
    sub_145640bb0(a3, &shadow_3, a1 + 5, &shadow_1, a1, 5, 0, shadow_0, &g_145fc7070);
    return;
}

uint64_t sub_145642a40(void *a1, void *a2)
{
    uint64_t v1, v5, v13, v15;
    uint128_t v2, v3;
    void *v4, *v7, *v11, *v12, *v14;
    int64_t v6;
    uint32_t v8, v9, v10, v16;

    v1 = sub_1456406b0();
    if (__builtin_expect(!!((uint32_t)v1 != 0x24a187b9), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0x660cb578;
    }
    v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
    v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v4 = a1 + 4;
    if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x4131537e) {
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            v5 = sub_140090830(4336);
            *(uint64_u *)a2 = v5;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = 0;
                do {
                    v7 = (void *)(v5 + (v6 << 2));
                    v8 = *(uint8_t *)v4;
                    *(uint32_u *)v7 = 0;
                    *(uint32_u *)v7 = v8;
                    v9 = ((uint32_t)*(uint8_t *)(v4 + 1) << 8) | v8;
                    *(uint32_u *)v7 = v9;
                    v10 = ((uint32_t)*(uint8_t *)(v4 + 2) << 16) | v9;
                    *(uint32_u *)v7 = v10;
                    v11 = v4 + 4;
                    *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v4 + 3) << 24) | v10;
                    v6 = v6 + 1;
                    v4 = v11;
                } while (v6 < 60);
                v12 = (void *)(v5 + 240);
                v13 = 16;
                for (;;) {
                    v14 = v11;
                    v15 = 256;
                    do {
                        *(uint8_t *)v12 = 0;
                        v11 = v14 + 1;
                        *(uint8_t *)v12 = *(uint8_t *)v14;
                        v12 = v12 + 1;
                        v14 = v11;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                    if (v13 == 1) {
                        v16 = 0x24a187b9;
                        return v16;
                    }
                    v13 = v13 - 1;
                }
            }
            v16 = 0x1f6f4a79;
        } else {
            v16 = 0x299b836;
        }
    } else {
        v16 = 0x72788da6;
    }
    return v16;
}

uint64_t sub_145642ba0(struct s_1456432d0_2 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    int64_t v1, v2, v3;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a1 != NULL) {
        if (a3 != 0) {
            if (__builtin_expect(!!(a2 == NULL), 1)) {
                return 0x6ba6afc6;
            }
            if (__builtin_expect(!!(a4 == 0), 1)) {
                return 0x7033341e;
            }
        }
        if (((uint8_t)a3 & 0xf) == 0) {
            v2 = a3 >> 4;
            v3 = a4 - (uint64_t)a2;
            while (v2 != 0) {
                sub_1456432d0(a2, a2 + v3, a1);
                a2 = a2 + 16;
                v2 = v2 - 1;
            }
            v1 = 0x24a187b9;
        } else {
            v1 = 0x71c88d87;
        }
    } else {
        v1 = 0x17838f22;
    }
    return v1;
}

void sub_145642c50(void *a1, void *a2, struct s_145642c50_2 *a3)
{
    uint64_t v1;
    int32_t v2, v3, v4, v5, v7, v8, v11, v12, v13, v14;
    void *v6, *v10;
    int32_t v9, v15;

    v1 = ((((((uint32_t)*(uint8_t *)(g_146036f30 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_146037030 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_146037130 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_146037230 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_146037330 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_146037430 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_146037530 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_146037630 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_146037730 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_146037830 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_146037930 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_146037a30 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_146037b30 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_146037c30 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_146037d30 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_146037e30 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = v2;
    v6 = (void *)a3 + 20;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = v6 + 32;
        v11 = *(uint32_u *)(g_14603a730 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_14603b330 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_146037f30 + (v1 >> 24 << 2)) ^ *(uint32_u *)(g_146039b30 + ((uint64_t)(uint8_t)v5 << 2)) ^ *(uint32_u *)(v6 - 4);
        v12 = *(uint32_u *)(g_146038330 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_14603b730 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_146038f30 + ((uint64_t)v5 >> 24 << 2)) ^ *(uint32_u *)(g_14603ab30 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)v6;
        v13 = *(uint32_u *)(g_146039330 + ((uint64_t)(uint8_t)(v5 >> 16) << 2)) ^ *(uint32_u *)(g_146038730 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_146039f30 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_14603bb30 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v6 + 4);
        v14 = *(uint32_u *)(g_14603a330 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_146039730 + ((uint64_t)(uint8_t)(v5 >> 8) << 2)) ^ *(uint32_u *)(g_14603af30 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_146038b30 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)(v6 + 8);
        if (v9 == 12) break;
        v15 = v9 + 2;
        v5 = *(uint32_u *)(g_146038330 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_14603b730 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_146038f30 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_14603ab30 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v6 + 16);
        v7 = *(uint32_u *)(g_146039730 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_14603a330 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_14603af30 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_146038b30 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v6 + 24);
        v8 = *(uint32_u *)(g_146038730 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_146039330 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_146039f30 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_14603bb30 + ((uint64_t)(uint8_t)v14 << 2)) ^ *(uint32_u *)(v6 + 20);
        v1 = *(uint32_u *)(g_14603a730 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_14603b330 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_146037f30 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_146039b30 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v6 + 12);
        v9 = v15;
        v6 = v10;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v14 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v14 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 4080);
    return;
}

void sub_145643140(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v4, *v9, *v13, *v15, *v16, *v17, *v19, *v21;
    uint64_t v3, v5, v6, v7, v8, v10, v12, v14, v18, v20, v22;
    uint32_t v11;

    v1 = (void *)a5;
    v2 = a4 + 15;
    if (!((uint64_t)a4 > (uint64_t)a1 + 15 || (uint64_t)v2 < (uint64_t)a1)) {
        v3 = (uint64_t)a1 - (uint64_t)a4;
        v4 = a4;
        v5 = 16;
        do {
            *(uint8_t *)v4 = *(uint8_t *)v4 ^ *(uint8_t *)(v4 + v3);
            v4 = v4 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
    } else {
        *(uint128_u *)a4 = *(uint128_u *)a1 ^ *(uint128_u *)a4;
    }
    v6 = a3 - 16;
    if (__builtin_expect(!!(a3 == 16), 0)) {
        sub_144e586f0(v1, a4, a3); return;
    }
    if (v6 < 8) {
        v7 = 0;
    } else {
        v8 = (uint64_t)v2 + v6;
        v9 = a4 + 16;
        if (__builtin_expect(!!((uint64_t)v9 > a2 - 1 + v6 || v8 < a2), 0)) {
            if (v6 < 128) {
                v7 = 0;
                v10 = a2 - (uint64_t)a4;
            } else {
                v11 = (uint32_t)v6 & 0x7f;
                v10 = a2 - (uint64_t)a4;
                v12 = v6 - v11;
                v13 = v9;
                v7 = 0;
                do {
                    v14 = v10 + (uint64_t)v13;
                    *(v256_u *)v13 = xor256(*(v256_u *)v13, *(v256_u *)(v14 - 16));
                    v15 = v13 + 32;
                    *(v256_u *)v15 = xor256(*(v256_u *)v15, *(v256_u *)(v14 + 16));
                    v16 = v13 + 64;
                    *(v256_u *)v16 = xor256(*(v256_u *)v16, *(v256_u *)(v14 + 48));
                    v17 = v13 + 96;
                    v7 = v7 + 128;
                    *(v256_u *)v17 = xor256(*(v256_u *)v17, *(v256_u *)(v14 + 80));
                    v13 = v13 + 128;
                } while (v7 < v12);
                if (v11 < 8) goto L_b17;
            }
            v18 = v6 & 0xfffffffffffffff8;
            v19 = v9 + v7;
            do {
                v7 = v7 + 8;
                *(uint64_u *)v19 = *(uint64_u *)(v19 + v10 - 16) ^ *(uint64_u *)v19;
                v19 = v19 + 8;
            } while (v7 < v18);
        L_b17:
            if (v7 >= v6) {
                sub_144e586f0(v1, a4, a3); return;
            }
        } else {
            v7 = 0;
        }
    }
    v20 = a2 - (uint64_t)a4;
    v21 = a4 + 16 + v7;
    v22 = v6 - v7;
    do {
        *(uint8_t *)v21 = *(uint8_t *)v21 ^ *(uint8_t *)(v21 + v20 - 16);
        v21 = v21 + 1;
        v22 = v22 - 1;
    } while (v22 != 0);
    sub_144e586f0(v1, a4, a3); return;
}

void sub_1456432d0(void *a1, void *a2, struct s_1456432d0_2 *a3)
{
    uint64_t v1;
    int32_t v2, v3, v4, v5, v7, v8, v11, v12, v13, v14;
    void *v6, *v10;
    int32_t v9, v15;

    v1 = ((((((uint32_t)*(uint8_t *)(g_14603bf30 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_14603c030 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_14603c130 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_14603c230 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_14603c330 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_14603c430 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_14603c530 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_14603c630 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_14603c730 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_14603c830 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_14603c930 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_14603ca30 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_14603cb30 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_14603cc30 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_14603cd30 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_14603ce30 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = v2;
    v6 = (void *)a3 + 20;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = v6 + 32;
        v11 = *(uint32_u *)(g_14603f730 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_146040330 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_14603cf30 + (v1 >> 24 << 2)) ^ *(uint32_u *)(g_14603eb30 + ((uint64_t)(uint8_t)v5 << 2)) ^ *(uint32_u *)(v6 - 4);
        v12 = *(uint32_u *)(g_14603d330 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_146040730 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_14603df30 + ((uint64_t)v5 >> 24 << 2)) ^ *(uint32_u *)(g_14603fb30 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)v6;
        v13 = *(uint32_u *)(g_14603e330 + ((uint64_t)(uint8_t)(v5 >> 16) << 2)) ^ *(uint32_u *)(g_14603d730 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_14603ef30 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_146040b30 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v6 + 4);
        v14 = *(uint32_u *)(g_14603f330 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_14603e730 + ((uint64_t)(uint8_t)(v5 >> 8) << 2)) ^ *(uint32_u *)(g_14603ff30 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_14603db30 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)(v6 + 8);
        if (v9 == 12) break;
        v15 = v9 + 2;
        v5 = *(uint32_u *)(g_14603d330 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_146040730 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_14603df30 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_14603fb30 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v6 + 16);
        v7 = *(uint32_u *)(g_14603e730 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_14603f330 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_14603ff30 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_14603db30 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v6 + 24);
        v8 = *(uint32_u *)(g_14603d730 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_14603e330 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_14603ef30 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_146040b30 + ((uint64_t)(uint8_t)v14 << 2)) ^ *(uint32_u *)(v6 + 20);
        v1 = *(uint32_u *)(g_14603f730 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_146040330 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_14603cf30 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_14603eb30 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v6 + 12);
        v9 = v15;
        v6 = v10;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v14 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v14 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 4080);
    return;
}

void sub_1456437c0(void *a1, void *a2, struct s_1456437c0_2 *a3)
{
    int32_t v1, v2, v3, v4, v6, v7, v11, v12, v13, v14;
    void *v5, *v10;
    uint64_t v8;
    int32_t v9, v15;

    v1 = ((((((uint32_t)*(uint8_t *)(g_146040f30 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_146041030 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_146041130 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_146041230 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_146041330 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_146041430 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_146041530 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_146041630 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_146041730 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_146041830 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_146041930 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_146041a30 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_146041b30 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_146041c30 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_146041d30 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_146041e30 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = (void *)a3 + 20;
    v6 = v2;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = v5 + 32;
        v11 = *(uint32_u *)(g_146043330 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_146044730 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_146041f30 + ((uint64_t)v1 >> 24 << 2)) ^ *(uint32_u *)(g_146045b30 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v5 - 4);
        v12 = *(uint32_u *)(g_146045730 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_146044330 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_146042f30 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_146042b30 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)v5;
        v13 = *(uint32_u *)(g_146045330 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_146042730 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_146043f30 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_146043b30 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(v5 + 4);
        v14 = *(uint32_u *)(g_146043730 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_146042330 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_146044f30 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_146044b30 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(v5 + 8);
        if (v9 == 12) break;
        v15 = v9 + 2;
        v1 = *(uint32_u *)(g_146043330 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_146044730 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_146041f30 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_146045b30 + ((uint64_t)(uint8_t)v14 << 2)) ^ *(uint32_u *)(v5 + 12);
        v6 = *(uint32_u *)(g_146045730 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_146044330 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_146042f30 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_146042b30 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v5 + 16);
        v7 = *(uint32_u *)(g_146042330 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_146043730 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_146044f30 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_146044b30 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v5 + 24);
        v8 = *(uint32_u *)(g_146042730 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_146045330 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_146043f30 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_146043b30 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v5 + 20);
        v9 = v15;
        v5 = v10;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v14 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v14 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v14 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 4080);
    return;
}

uint64_t sub_145643ca0(void)
{
    void *v1, *v7, *v17, *v19, *v20, *v21, *v22;
    uint128_t v2, v3, v5, v6, v11, v12, v13, v14;
    uint64_t v4, v18;
    v256_t v8, v9, v10, v15, v16;
    int64_t v23;

    if (*(uint8_t *)&g_1468421d1 == 0) {
        return 0x3f1ba1a4;
    }
    v1 = (void *)sub_140090830(0x90000);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0x74c862a5;
    }
    sub_145643f30(&g_146065f50, 0x50c87, v1, 0x48000);
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v1 + (v4 << 1);
        v8 = xor256(concat256_128(v3, v2), *(v256_u *)v7);
        v9 = xor256(concat256_128(v6, v5), *(v256_u *)(v7 + 32));
        v2 = trunc128_256(v8);
        v3 = extract128_256(v8, 128);
        v4 = v4 + 32;
        v5 = trunc128_256(v9);
        v6 = extract128_256(v9, 128);
    } while (v4 != 0x48000);
    v10 = xor256(v9, v8);
    v11 = extract128_256(v10, 128) ^ v_shuffle8x16(extract128_256(v10, 128), extract128_256(v10, 128), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v12 = v11 ^ v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v13 = trunc128_256(v10) ^ v_shuffle8x16(trunc128_256(v10), trunc128_256(v10), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v14 = v13 ^ v_shuffle8x16(v13, v13, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v15 = zext256_16((uint16_t)((uint32_t)(v14 ^ v_shuffle8x16(v14, v14, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1)) ^ (uint32_t)(v12 ^ v_shuffle8x16(v12, v12, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1))));
    v16 = v_shuffle16x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v17 = v1 + 64;
    v18 = 4608;
    do {
        v19 = v17 - 64;
        *(v256_u *)v19 = xor256(v16, *(v256_u *)v19);
        v20 = v17 - 32;
        *(v256_u *)v20 = xor256(v16, *(v256_u *)v20);
        *(v256_u *)v17 = xor256(v16, *(v256_u *)v17);
        v21 = v17 + 32;
        *(v256_u *)v21 = xor256(v16, *(v256_u *)v21);
        v17 = v17 + 128;
        v18 = v18 - 1;
    } while (v18 != 0);
    if ((uint64_t)v1 + 0x8fffe < (uint64_t)&g_14701f340 || (uint64_t)v1 > (uint64_t)&g_1470af33e) {
        memcpy(&g_14701f340, v1, 0x90000);
    } else {
        v22 = (void *)((uint64_t)v1 + 0xfffffffeb8fe0cc0);
        v23 = (uint64_t)&g_14701f340;
        do {
            *(uint16_u *)v23 = *(uint16_u *)(v22 + v23);
            v23 = v23 + 2;
        } while (v23 < (int64_t)&g_1470af340);
    }
    sub_1400fc310(v1);
    *(uint8_t *)&g_1468421d1 = 0;
    return 0x3f1ba1a4;
}

uint64_t sub_145643e40(void)
{
    uint32_t v1;
    uint8_t v2;
    int32_t v3, v7, v8;
    void *v4, *v9;
    uint64_t v5, v10, v11, v12;
    int64_t v6;

    if (*(uint8_t *)&g_147127340 != 0) {
        return 0x3f1ba1a4;
    }
    if (*(uint8_t *)&g_1468421d0 != 0) {
        v2 = 0;
        v1 = 0;
        for (;;) {
            if (v1 != 0) {
                v3 = 0;
                v4 = (void *)&g_146045f50;
                v5 = 0;
                v6 = 0;
                do {
                    if (v3 <= 7) {
                        v5 = v5 | ((uint64_t)*(uint32_u *)v4 << ((uint8_t)v3 & 0x3f));
                        v4 = v4 + 4;
                        v3 = v3 + 32;
                    }
                    *(uint8_t *)(g_1468221d0 + v6) = v2 ^ (uint8_t)v5;
                    v6 = v6 + 1;
                    v3 = v3 - 8;
                    v5 = v5 >> 8;
                } while (v6 < 131072);
                v7 = v1 + 1;
                if (v7 >= 2) break;
                v1 = v7;
            } else {
                v8 = 0;
                v9 = (void *)&g_146045f50;
                v10 = 0;
                v11 = 0x20000;
                do {
                    if (v8 <= 7) {
                        v10 = v10 | ((uint64_t)*(uint32_u *)v9 << ((uint8_t)v8 & 0x3f));
                        v8 = v8 + 32;
                        v9 = v9 + 4;
                    }
                    v2 = v2 ^ (uint8_t)v10;
                    v8 = v8 - 8;
                    v10 = v10 >> 8;
                    v11 = v11 - 1;
                } while (v11 != 0);
                v1 = v1 + 1;
            }
        }
    }
    *(uint8_t *)&g_1468421d0 = 0;
    v12 = sub_145643ca0();
    if ((uint32_t)v12 != 0x3f1ba1a4) {
        return v12;
    }
    *(uint8_t *)&g_147127340 = 1;
    return 0x3f1ba1a4;
}

void sub_145643f30(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t shadow_0[8];
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_3 = a4 << 1;
    shadow_1 = a2 - 5;
    sub_145640bb0(a3, &shadow_3, a1 + 5, &shadow_1, a1, 5, 0, shadow_0, &g_146045f40);
    return;
}
