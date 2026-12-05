#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410e4230.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140017050.h"
#include "unsorted/140019db0.h"
#include "unsorted/140073ec0.h"
#include "unsorted/14007a340.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140140f80.h"
#include "unsorted/140196e10.h"
#include "unsorted/140283720.h"
#include "unsorted/14038da30.h"
#include "unsorted/140486630.h"
#include "unsorted/1405df430.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/140930040.h"
#include "unsorted/140a0e7e0.h"
#include "unsorted/140f29e00.h"
#include "unsorted/141a93dd0.h"
#include "unsorted/141e78570.h"
#include "unsorted/142b97230.h"
#include "unsorted/142bc2aa0.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1451d15d0.h"
#include "unsorted/1451d17a0.h"
#include "unsorted/1454ab5d0.h"
#include "unsorted/1454afdf0.h"
#include "unsorted/145551a40.h"
#include "unsorted/1455b53d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/14573bbb0.h"

void sub_1410e4230(void)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    *(uint8_t *)&g_149a62ed9 = 1;
    if ((uint8_t)sub_144dacd70() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 256;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        v3 = (uint64_t)((v4 & 0x20) >> 5 << 7) + 128;
    }
    *(uint32_u *)&g_149a62ee4 = *(uint32_u *)(g_14a15e080 + v3);
    *(uint8_t *)&g_149a62ed8 = 1;
    sub_1410e42f0(); return;
}

void sub_1410e42f0(void)
{
    sub_1410e5540();
    sub_1410e4340(&g_14983bd10);
    sub_1410e4340(&g_14983bdf8);
    sub_1410e4340(&g_14983bee0);
    sub_1410e4340(&g_14983bfc8);
    sub_1410e4350(); return;
}

void sub_1410e4340(struct s_1410e4340_0 *a1)
{
    sub_144eebcb0(a1, 0, a1->f0x4_32); return;
}

void sub_1410e4350(void)
{
    uint64_t v1;

    sub_1410e4630(&g_14983bd10);
    sub_1410e4630(&g_14983bdf8);
    sub_1410e4630(&g_14983bee0);
    sub_1410e4630(&g_14983bfc8);
    v1 = *(uint64_u *)&g_1485702c0;
    *(v256_u *)&g_149a62e40 = *(v256_u *)&g_149a62e00;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 8))(v1, &g_149a62e00);
    }
    sub_140486740(&g_149a62e78);
    *(uint8_t *)&g_149a62e89 = 0;
    return;
}

void sub_1410e43d0(uint64_t a1, struct s_1410e43e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1410e43e0(a2); return;
}

void sub_1410e43e0(struct s_1410e43e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v12, v13, v14, v15, v17, v20, v29;
    uint8_t v2;
    void *v3, *v10, *v18, *v19, *v22, *v23, *v25;
    uint128_t v7, v11, v26, v27, v28;
    uint64_t v16, v21, v24;
    uint8_t local_78[64];

    *(uint32_u *)&g_14856e4bc = 0;
    v1 = a1->f0x78_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x60_8;
    v3 = (void *)a1->f0x80_64;
    v4 = (uint32_t)v2 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v3 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint8_t *)(v10 + (uint64_t)v14 * 24 + 16) == v2) {
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        return;
                    }
                    v16 = (uint64_t)v3 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                    v17 = *(uint32_u *)(v16 + 28);
                    if (v17 == 0) {
                        return;
                    }
                    v18 = *(ptr_u *)(v16 + 32);
                    v19 = v18;
                    for (;;) {
                        v20 = *(uint32_u *)&g_14856e4bc;
                        if (v20 == *(uint32_u *)&g_14856e4b8) {
                            sub_14573bbb0((v20 < 2 ? 1 : v20 >> 1) + v20);
                            v21 = *(uint32_u *)&g_14856e4bc;
                        } else {
                            v21 = v20;
                        }
                        v22 = *(ptr_u *)&g_14856e4c0;
                        *(uint32_u *)&g_14856e4bc = v21 + 1;
                        v23 = v22 + (uint64_t)(uint32_t)v21 * 1840;
                        if (v22 != NULL) {
                            sub_1451d17a0(v23);
                        }
                        v24 = *(uint64_u *)&g_14a94d9f0;
                        if (v24 == 0) {
                            v25 = (void *)g_14a94bbb0 + (int64_t)(int32_t)sub_145551a40() * 1840;
                        } else {
                            v25 = (void *)sub_144e3bfa0(v24);
                        }
                        memcpy(v23, v25, 1840);
                        v26 = *(uint128_t *)v19;
                        v27 = *(uint128_t *)(v19 + 48);
                        v28 = *(uint128_u *)(v19 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)local_78 = *(uint128_t *)(v19 + 16);
                        *(uint128_t *)&local_78[16] = v27;
                        *(uint128_t *)&local_78[32] = v28;
                        *(uint128_t *)&local_78[48] = v26;
                        sub_144fa32f0(v23, local_78, 0);
                        sub_1451d15d0(v23, *(uint32_u *)(v19 + 64), *(uint32_u *)(v23 + 1756), *(uint32_u *)(v23 + 1744), *(uint32_u *)(v23 + 1748), 0);
                        v19 = v19 + 80;
                        if ((uint64_t)v19 == (uint64_t)v17 * 80 + (uint64_t)v18) {
                            return;
                        }
                    }
                }
                v29 = (v13 - 1) & v13;
                if (v29 == 0) break;
                v13 = v29;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_1410e4630(struct s_1410e4630_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r8;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v24, v55, v56, v57, v58, v60, v61, v64, v65, v66, v67, v68, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v96, v97, v98, v101, v102, v103, v104, v106, v107, v110,
        v111, v112, v113, v114, v117, v118, v119, v155, v156, v157, v162, v163, v164, v171, v173, v175,
        v177, v179, v201, v203, v204, v205, v208, v209, v213, v214, v216, v218, v224, v225, v227, v247,
        v251, v255;
    uint8_t v5, v6, v59, v152, v161, v169, v170, v172, v176, v178, v180, v182, v191, v192, v193, v195,
        v196, v199, v202, v206, v210, v211, v212, v217, v220, v223, v226, v254, v257;
    uint64_t v7, v8, v9, v10, v11, v23, v41, v42, v43, v44, v45, v46, v47, v48, v53, v54, v62, v69, v81,
        v82, v83, v85, v100, v108, v115, v116, v120, v122, v123, v124, v126, v128, v129, v130, v131, v132,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v153, v154, v160, v165, v174, v183, v187, v207, v215, v219, v222, v228, v229, v232,
        v233, v235, v246, v248, v252, v253, v259, v260;
    v256_t v12, v13, v17, v18, v19, v21, v22, v26, v27, v28, v49, v50, v51, v84, v88, v89, v90, v91, v92,
        v94, v95, v231, v234, v238, v239, v240, v242, v243;
    void *v14, *v52, *v121, *v125, *v127, *v133, *v158, *v159, *v166, *v168, *v184, *v185, *v186, *v188,
        *v194, *v198, *v200, *v221, *v245, *v249, *v256, *v261, *v263;
    uint128_t v15, v16, v20, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v63, v86, v87,
        v93, v105, v109, v181, v236, v237, v241, v244;
    bool v25, v99, v197;
    struct s_1410e4630_32 *v167;
    struct s_1410e4630_33 *v189;
    struct s_1410e4630_34 *v190;
    struct s_1410e4630_35 *v230;
    struct s_1410e4630_36 *v250;
    struct s_1410e4630_0 *v258;
    struct s_1410e4630_37 *v262;
    uint8_t local_178[96];
    uint8_t local_118[32];
    uint8_t local_f8[96];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_149251cd0 & 0xfffffffe;
    if ((*(uint8_t *)&g_149a62ed8 & 1) != 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_149251cc4;
    }
    if (v2 == 2) {
        v4 = 0;
    } else {
        v4 = v3;
    }
    v5 = a1->f0x51_8;
    *(ptr_u *)&local_f8[72] = a1;
    if (v5 == 1) {
        v6 = *(uint8_t *)&g_149251cc0;
        if (v6 != 0 || *(uint8_t *)&g_149251cc1 == 1) {
            v7 = (uint64_t)v1 << 2;
            *(uint32_u *)&local_f8[88] = v1;
            *(uint64_u *)&local_118[24] = v7;
            __chkstk();
            v8 = (uint64_t)local_178 - ((v7 + 15) & 0xfffffffffffffff0);
            v9 = (uint64_t)v1 + 0x3fffffffffffffff;
            v10 = v9 & 0x3fffffffffffffff;
            v11 = v10 - ((uint32_t)v9 & 7) + 8;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = or256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = NULL;
            v15 = u128(0x300000002, 0x100000000);
            v16 = u128(0x700000006, 0x500000004);
            do {
                v17 = v_shuffle64x4(zext256_64((uint64_t)v14), zext256_64((uint64_t)v14), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v12, v12));
                v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
                v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v14,   v8,   v15,   trunc128_256(v21),   v16,   extract128_256(v21, 128));
                v14 = v14 + 8;
                v22 = v_add32x8(concat256_128(v16, v15), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v15 = trunc128_256(v22);
                v16 = extract128_256(v22, 128);
            } while (v11 != (uint64_t)v14);
            v23 = *(uint64_u *)&local_f8[72];
            *(v256_u *)&local_178[64] = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
            *(v256_u *)&local_178[32] = v13;
            *(v256_u *)local_178 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            *(uint64_u *)&local_f8[64] = v11;
            *(uint64_u *)local_f8 = v23;
            *(uint32_u *)&local_f8[8] = v4;
            *(uint64_u *)&local_f8[80] = v8;
            sub_1454afdf0(v8, v8 + v7, v1, local_f8);
            v24 = *(uint32_u *)&g_149251c90;
            *(uint128_t *)&local_f8[32] = 0;
            v25 = v24 == 0;
            if (v25) {
                __chkstk();
                v26 = *(v256_u *)local_178;
                v27 = *(v256_u *)&local_178[32];
                v28 = *(v256_u *)&local_178[64];
                *(uint64_u *)&local_f8[40] = v8;
                *(uint32_u *)&local_f8[32] = 0;
                v29 = __clobbered_xmm1;
                v30 = __clobbered_ymm1h;
                v31 = u128(0x1, 0x0);
                v32 = u128(0x3, 0x2);
                v33 = u128(0x5, 0x4);
                v34 = u128(0x7, 0x6);
                v35 = trunc128_256(v26);
                v36 = extract128_256(v26, 128);
                v37 = trunc128_256(v27);
                v38 = extract128_256(v27, 128);
                v39 = trunc128_256(v28);
                v40 = extract128_256(v28, 128);
                v41 = 0;
                r13 = v8;
            } else {
                if (v24 < 13) {
                    v41 = 1;
                } else {
                    v42 = mulhi_u64((uint64_t)v24 * 100 + 74, 0x369d0369d0369d1) - 1;
                    v43 = (v42 >> 1) | v42;
                    v44 = (v43 >> 2) | v43;
                    v45 = (v44 >> 4) | v44;
                    v46 = (v45 >> 8) | v45;
                    v47 = (v46 >> 16) | v46;
                    v41 = (((v47 >> 32) | v47) + 1) >> 4;
                }
                v48 = (v41 << 4) + (v41 << 6);
                __chkstk();
                v8 = v8 - v48;
                v49 = *(v256_u *)local_178;
                v50 = *(v256_u *)&local_178[32];
                v51 = *(v256_u *)&local_178[64];
                v52 = *(ptr_u *)&local_f8[80];
                *(uint64_u *)&local_f8[40] = v8;
                *(uint32_u *)&local_f8[32] = v41;
                v53 = 0;
                do {
                    *(uint64_u *)(v8 + v53) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v8 + v53) + 8) = 0x8080808080808080;
                    v53 = v53 + 80;
                } while (v48 != v53);
                if (v25) {
                    v29 = __clobbered_xmm1;
                    v30 = __clobbered_ymm1h;
                    v31 = u128(0x1, 0x0);
                    v32 = u128(0x3, 0x2);
                    v33 = u128(0x5, 0x4);
                    v34 = u128(0x7, 0x6);
                    v35 = trunc128_256(v49);
                    v36 = extract128_256(v49, 128);
                    v37 = trunc128_256(v50);
                    v38 = extract128_256(v50, 128);
                    v39 = trunc128_256(v51);
                    v40 = extract128_256(v51, 128);
                    r13 = v8;
                } else {
                    v54 = 0;
                    for (;;) {
                        v55 = *(uint32_u *)(v52 + (v54 << 2));
                        v56 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
                        v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                        v58 = (v57 >> 16) ^ v57;
                        v59 = (uint8_t)v58 & 0x7f;
                        if ((uint32_t)v41 == 0) {
                            __trap("bp");
                        }
                        r13 = *(uint64_u *)&local_f8[40];
                        v60 = v41 - 1;
                        v61 = (v58 >> 7) & v60;
                        for (;;) {
                            v62 = r13 + (uint64_t)v61 * 80;
                            v63 = *(uint128_t *)v62;
                            v29 = v_eq8x16(v63, v_shuffle8x16((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
                            v64 = movemask8x16(v29);
                            if (v64 != 0) {
                                v65 = (uint16_t)v64;
                                for (;;) {
                                    v66 = ctz32(v65);
                                    if (*(uint32_u *)(v62 + ((uint64_t)v66 << 2) + 16) == v55) {
                                        v67 = (uint32_t)v41 << 4;
                                        v68 = v66 | (v61 << 4);
                                        if (v68 == v67) goto break_1410e4a2e;
                                        v69 = v68;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v69 & 0xf) + ((uint64_t)((uint32_t)v69 >> 4) * 80 + r13)))) goto break_1410e4a2e;
                                            if (v67 - 1 == (uint32_t)v69) goto break_1410e4a2e;
                                            v69 = (uint32_t)(v69 + 1);
                                        }
                                    }
                                    v70 = (v65 - 1) & v65;
                                    if (v70 == 0) break;
                                    v65 = v70;
                                }
                            }
                            v71 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                            if (v71 == 0) goto continue_1410e494b;
                            v72 = *(uint32_u *)&local_f8[36];
                            if (v72 == (uint32_t)v41 * 1392 / 100) {
                                __trap("bp");
                            }
                            v73 = ctz32(v71);
                            *(uint8_t *)(v62 + v73) = v59;
                            *(uint32_u *)&local_f8[36] = v72 + 1;
                            v74 = (v61 << 4) | v73;
                            v75 = (uint32_t)v41 << 4;
                            if (v74 == v75) {
                                v76 = v75;
                                *(uint32_u *)((uint64_t)(v76 >> 4) * 80 + r13 + ((uint64_t)(v76 & 0xf) << 2) + 16) = v55;
                                break;
                            }
                            v77 = v74;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)((v77 & 0xf) + ((uint64_t)(v77 >> 4) * 80 + r13)))) goto continue_1410e4a0d;
                                v78 = v77;
                                *(uint32_u *)((uint64_t)(v78 >> 4) * 80 + r13 + ((uint64_t)(v78 & 0xf) << 2) + 16) = v55;
                                goto break_1410e4a2e;
                            continue_1410e4a0d:
                                v79 = v77 + 1;
                                v77 = v79;
                            } while (v75 != v77);
                            v80 = v75;
                            *(uint32_u *)((uint64_t)(v80 >> 4) * 80 + r13 + ((uint64_t)(v80 & 0xf) << 2) + 16) = v55;
                            break;
                        continue_1410e494b:
                            v61 = (v61 + 1) & v60;
                        }
                    break_1410e4a2e:
                        v54 = v54 + 1;
                        if (v54 >= v1) {
                            v30 = 0;
                            v31 = u128(0x1, 0x0);
                            v32 = u128(0x3, 0x2);
                            v33 = u128(0x5, 0x4);
                            v34 = u128(0x7, 0x6);
                            v35 = trunc128_256(v49);
                            v36 = extract128_256(v49, 128);
                            v37 = trunc128_256(v50);
                            v38 = extract128_256(v50, 128);
                            v39 = trunc128_256(v51);
                            v40 = extract128_256(v51, 128);
                            break;
                        }
                        if (v54 >= *(uint32_u *)&g_149251c90) {
                            v30 = 0;
                            v31 = u128(0x1, 0x0);
                            v32 = u128(0x3, 0x2);
                            v33 = u128(0x5, 0x4);
                            v34 = u128(0x7, 0x6);
                            v35 = trunc128_256(v49);
                            v36 = extract128_256(v49, 128);
                            v37 = trunc128_256(v50);
                            v38 = extract128_256(v50, 128);
                            v39 = trunc128_256(v51);
                            v40 = extract128_256(v51, 128);
                            break;
                        }
                    }
                }
            }
            v81 = (*(uint64_u *)&local_118[24] + 15) & 0xfffffffffffffff0;
            __chkstk();
            v82 = v8 - v81;
            v83 = *(uint64_u *)&local_f8[64];
            v84 = concat256_128(v30, v29);
            v85 = 0;
            v86 = u128(0x300000002, 0x100000000);
            v87 = u128(0x700000006, 0x500000004);
            do {
                v88 = v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0);
                v89 = concat256_128(v36, v35);
                v90 = concat256_128(v38, v37);
                v91 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v89, or256(v88, concat256_128(v34, v33))), v90)), v_truncsats32to16x8(v_sgt64x4(xor256(v89, or256(v88, concat256_128(v32, v31))), v90)));
                v92 = xor256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), v_eq32x8(v84, v84));
                v93 = ((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92));
                v94 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v93, v93, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v85,   v82,   v86,   trunc128_256(v94),   v87,   extract128_256(v94, 128));
                v85 = v85 + 8;
                v95 = v_add32x8(concat256_128(v40, v39), concat256_128(v87, v86));
                v86 = trunc128_256(v95);
                v87 = extract128_256(v95, 128);
            } while (v83 != v85);
            v96 = *(uint32_u *)&local_f8[88];
            v97 = 0;
            v98 = v96;
            for (;;) {
                v99 = (uint32_t)v41 == 0;
                if (!v99) {
                    for (;;) {
                        v100 = v82 + ((uint64_t)v97 << 2);
                        v101 = *(uint32_u *)v100;
                        v102 = ((v101 >> 16) ^ v101) * 0x85ebca6b;
                        v103 = ((v102 >> 13) ^ v102) * 0xc2b2ae35;
                        v104 = (v103 >> 16) ^ v103;
                        v105 = (uint8_t)v104 & 0x7f;
                        v106 = v104 >> 7;
                        for (;;) {
                            v107 = v106 & (uint32_t)(v41 - 1);
                            v108 = r13 + (uint64_t)v107 * 80;
                            v109 = *(uint128_t *)v108;
                            v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16(v105, v105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v110 != 0) {
                                v111 = (uint16_t)v110;
                                for (;;) {
                                    v112 = ctz32(v111);
                                    if (*(uint32_u *)(v108 + ((uint64_t)v112 << 2) + 16) == v101) {
                                        if ((v112 | (v107 << 4)) != -1) goto continue_1410e4c10;
                                        goto break_1410e4c02;
                                    }
                                    v113 = (v111 - 1) & v111;
                                    if (v113 == 0) break;
                                    v111 = v113;
                                }
                            }
                            if (movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0)) != 0) break;
                            v106 = v107 + 1;
                        }
                    break_1410e4c02:
                        v114 = v97 + 1;
                        if (v114 >= v96) goto L_b59;
                        v97 = v114;
                    }
                }
                v98 = *(uint32_u *)&local_f8[88];
            L_b59:
                v115 = v98;
                v116 = v115 << 2;
                rsi = v82 + v116;
                *(uint64_u *)local_f8 = *(uint64_u *)&local_f8[72];
                *(uint32_u *)&local_f8[8] = v4;
                sub_1454ab5d0(v82, rsi, v115, local_f8);
                v117 = *(uint32_u *)&local_f8[88];
                v118 = *(uint32_u *)&g_149251c90;
                v119 = v118 < v117 ? v118 : v117;
                if (v118 == 0) {
                    v120 = v118;
                } else {
                    v121 = *(ptr_u *)&local_f8[80];
                    v122 = (uint64_t)v119 << 2;
                    if (v119 + v98 > v117) {
                        if (v98 != 0) {
                            *(uint64_u *)&local_f8[88] = v119;
                            *(uint64_u *)&local_f8[64] = v122;
                            memcpy(0, v82, v116);
                            v123 = *(uint64_u *)&local_f8[88];
                            v122 = *(uint64_u *)&local_f8[64];
                            goto L_b63;
                        }
                    } else if (v98 != 0) {
                        v123 = v119;
                        goto L_b63;
                    }
                    v124 = rsi;
                    ((uint64_t (*)(FD_ANYARGS))memcpy)(rsi, v121, v122,   &v120);
                    rsi = v124;
                    goto L_b66;
                L_b63:
                    if (v98 < (uint32_t)v123) {
                        *(uint64_u *)&local_f8[64] = v116;
                        memcpy(rsi + (v123 << 2) - v116, v82, v116);
                        v125 = *(ptr_u *)&local_f8[80];
                        v126 = *(uint64_u *)&local_f8[64];
                        *(ptr_u *)&local_f8[88] = v125 + v126;
                        memcpy(v82, v125, v126);
                        v127 = *(ptr_u *)&local_f8[88];
                        v128 = (v123 - v115) << 2;
                        v129 = rsi;
                        ((uint64_t (*)(FD_ANYARGS))memcpy)(rsi, v127, v128,   &v120);
                        rsi = v129;
                    } else {
                        v130 = rsi - v122;
                        memcpy(rsi, v130, v122);
                        v131 = v130 - v82;
                        memmove(rsi - v131, v82, v131);
                        v132 = v82;
                        v133 = *(ptr_u *)&local_f8[80];
                        rsi = v122;
                        ((uint64_t (*)(FD_ANYARGS))memcpy)(v132, v133, v122,   &v120);
                    }
                }
            L_b66:
                a1 = *(ptr_u *)&local_f8[72];
                if (!v99) {
                    v134 = (uint32_t)v41;
                    v120 = (v134 << 4) + (v134 << 6);
                    v135 = 0;
                    do {
                        v136 = r13 + v135;
                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                            *(uint8_t *)v136 = 128;
                        }
                        v137 = v136 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                            *(uint8_t *)v137 = 128;
                        }
                        v138 = v136 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                            *(uint8_t *)v138 = 128;
                        }
                        v139 = v136 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                            *(uint8_t *)v139 = 128;
                        }
                        v140 = v136 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                            *(uint8_t *)v140 = 128;
                        }
                        v141 = v136 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                            *(uint8_t *)v141 = 128;
                        }
                        v142 = v136 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                            *(uint8_t *)v142 = 128;
                        }
                        v143 = v136 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                            *(uint8_t *)v143 = 128;
                        }
                        v144 = v136 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                            *(uint8_t *)v144 = 128;
                        }
                        v145 = v136 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                            *(uint8_t *)v145 = 128;
                        }
                        v146 = v136 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                            *(uint8_t *)v146 = 128;
                        }
                        v147 = v136 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                            *(uint8_t *)v147 = 128;
                        }
                        v148 = v136 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                            *(uint8_t *)v148 = 128;
                        }
                        v149 = v136 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                            *(uint8_t *)v149 = 128;
                        }
                        v150 = v136 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                            *(uint8_t *)v150 = 128;
                        }
                        v151 = v136 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                            *(uint8_t *)v151 = 128;
                        }
                        v135 = v135 + 80;
                    } while (v120 != v135);
                }
                v152 = *(uint8_t *)&g_149251cc0;
                r8 = __clobbered_r8;
                v153 = v82;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                break;
            continue_1410e4c10:
                v154 = v100 + 4;
                memmove(v100, v154, v82 + ((uint64_t)v98 << 2) - v154);
                v155 = *(uint32_u *)&local_f8[88];
                v156 = v98 - 1;
                v157 = v155 < v156 ? v155 : v156;
                if (v97 >= v157) {
                    v98 = v156;
                    goto L_b59;
                }
                v96 = v157;
                v98 = v156;
            }
        } else {
            v152 = v6;
            v82 = (uint64_t)local_178;
            v153 = 0;
        }
        if ((v152 & 1) != 0) {
            *(uint128_t *)local_f8 = *(uint128_t *)&g_149251c90;
            *(uint32_u *)&local_f8[16] = 0xffffffff;
            v158 = (void *)sub_144fc99c0(0, 0);
            v159 = *(ptr_u *)v158;
            v160 = VTCALL(v159, 14)(v158, v159, r8, a1);
            a1 = *(ptr_u *)&local_f8[72];
            if (a1->f0x48_32 == 0) {
                v161 = 0;
            } else {
                v161 = (*(uint8_t *)&g_149a62ed8 ^ 1) & (v160 > 0x2000000);
            }
            v162 = *(uint32_u *)&g_149251cb8;
            r13 = 0;
            v163 = 0;
            v164 = 0;
            do {
                v165 = (uint64_t)*(uint32_u *)(v153 + (r13 << 2)) * 224;
                v166 = (void *)(a1->f0x8_64 + v165);
                v167 = *(ptr_u *)(v166 + 208);
                if (v167 == NULL || (v167->f0xcb_8 & 1) != 0 || v167->f0x40_64 == 0) goto continue_b124;
                v168 = v166 + 120;
                v169 = *(uint8_t *)v168;
                v170 = v169;
                if (v163 >= v162) {
                    v171 = *(uint32_u *)&local_f8[16];
                    for (;;) {
                        v172 = v170 + 1;
                        if (v170 != 4) goto continue_1410e4f0a;
                        if (v171 != 0) break;
                        *(uint32_u *)(v166 + 128) = 0;
                    continue_1410e4f0a:
                        *(uint8_t *)v168 = v172;
                        v170 = v172;
                    }
                    v173 = v171;
                    v170 = 4;
                    v174 = 4;
                } else {
                    v175 = *(uint32_u *)(local_f8 + ((uint64_t)v169 << 2));
                    if (v175 != 0) {
                        v173 = v175;
                        v174 = v169;
                    } else {
                        do {
                            v176 = v170 + 1;
                            v170 = v176;
                            v177 = *(uint32_u *)(local_f8 + ((uint64_t)v176 << 2));
                        } while (v177 == 0);
                        *(uint32_u *)(v166 + 128) = 0;
                        *(uint8_t *)v168 = v176;
                        v173 = v177;
                        v174 = v176;
                    }
                }
                v163 = v163 + (v170 < 4);
                *(uint32_u *)(local_f8 + (v174 << 2)) = v173 - 1;
                if (v161 != 0) {
                    v178 = *(uint8_t *)(v166 + 121);
                    v179 = v164 + (v170 != v178);
                    if (v179 <= a1->f0x48_32) {
                        v164 = v179;
                    } else {
                        *(uint8_t *)v168 = v178;
                        v164 = v179;
                    }
                }
                v180 = a1->f0x50_8;
                if (v180 == 1) {
                    sub_142b97520(v180, a1->f0x53_8, v166);
                    a1 = *(ptr_u *)&local_f8[72];
                }
            continue_b124:
                r13 = r13 + 1;
            } while (r13 != v1);
            rsi = v162;
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        if (*(uint8_t *)&g_149251cc1 == 1) {
            v181 = *(uint128_u *)&g_149251ca4;
            v182 = *(uint8_t *)&g_149a62e89;
            *(uint128_t *)local_f8 = v181;
            *(uint128_t *)&local_f8[32] = v181;
            *(uint32_u *)&local_f8[16] = 0xffffffff;
            *(uint32_u *)&local_f8[48] = 0xffffffff;
            *(uint32_u *)&local_f8[64] = *(uint32_u *)&g_149251cbc;
            __chkstk();
            v183 = v82 - (((uint64_t)v1 + 15) & 0xfffffffffffffff0);
            v184 = (void *)a1->f0x8_64;
            v185 = v184 + 135;
            v186 = NULL;
            do {
                *(uint8_t *)(v186 + v183) = *(uint8_t *)v185;
                v186 = v186 + 1;
                v185 = v185 + 224;
            } while (v1 != (uint64_t)v186);
            *(uint32_u *)&local_f8[88] = 0;
            v187 = 0;
            do {
                v188 = v184 + (uint64_t)*(uint32_u *)(v153 + (v187 << 2)) * 224;
                v189 = *(ptr_u *)(v188 + 208);
                if (v189 == NULL) goto continue_b166;
                if ((v189->f0xcb_8 & 1) != 0 || v189->f0x40_64 == 0) goto continue_b166;
                v190 = *(ptr_u *)&local_f8[72];
                *(uint8_t *)&local_f8[80] = v182;
                v191 = *(uint8_t *)(v188 + 120);
                v192 = *(uint8_t *)(v188 + 194);
                *(uint16_u *)(v188 + 192) = v187;
                v193 = v190->f0x4f_8;
                if (v191 >= v193) {
                    v194 = v188 + 132;
                    v195 = *(uint8_t *)v194;
                    *(uint8_t *)v194 = v193 > v195 ? (uint32_t)v193 : (uint32_t)v195;
                } else {
                    v196 = *(uint8_t *)(v188 + 203);
                    r13 = (r13 & 0xffffffffffffff00) | v196;
                    v197 = (v196 & 2) != 0;
                    if (v197 || (*(uint8_t *)(v188 + 200) & 9) != 0) {
                        v198 = v188 + 132;
                        v199 = *(uint8_t *)v198;
                        v200 = v188 + 200;
                        v201 = *(uint32_u *)&local_f8[88];
                        v202 = v193 - 1;
                        v203 = v202 < v199 ? (uint32_t)v202 : (uint32_t)v199;
                        v204 = (uint32_t)v193 - 1;
                        *(uint8_t *)v198 = v203;
                        if (v201 >= *(uint32_u *)&local_f8[64]) {
                            v205 = v204;
                            v206 = 1;
                            v182 = v203;
                            goto L_b149;
                        }
                        v182 = v203;
                        for (;;) {
                            if (!v197 && (*(uint8_t *)v200 & 0xfb) == 0) goto L_b161;
                            v207 = v182;
                            if (v204 == v182) {
                                *(uint32_u *)&local_f8[88] = *(uint32_u *)&local_f8[88] + (v182 < 4);
                                goto L_b161;
                            }
                            v208 = *(uint32_u *)(local_f8 + (v207 << 2));
                            if (v208 == 0) goto continue_1410e50c4;
                            v209 = v208;
                            *(uint32_u *)(local_f8 + (v207 << 2)) = v209 - 1;
                            *(uint32_u *)&local_f8[88] = *(uint32_u *)&local_f8[88] + (v182 < 4);
                            goto L_b161;
                        continue_1410e50c4:
                            v210 = v182 + 1;
                            *(uint8_t *)v198 = v210;
                            v182 = v210;
                        }
                    }
                }
                v200 = v188 + 200;
                v198 = v188 + 132;
                if (*(uint32_u *)&local_f8[88] < *(uint32_u *)&local_f8[64]) {
                    v211 = *(uint8_t *)(v188 + 203);
                    for (;;) {
                        if ((v211 & 2) == 0 && (*(uint8_t *)v200 & 0xfb) == 0) {
                            v182 = v211;
                            goto L_b161;
                        }
                        v212 = *(uint8_t *)v198;
                        v213 = *(uint32_u *)(local_f8 + ((uint64_t)v212 << 2));
                        if (v213 == 0) goto continue_1410e511c;
                        v214 = v213;
                        v215 = v212;
                        v182 = v212;
                        *(uint32_u *)(local_f8 + (v215 << 2)) = v214 - 1;
                        *(uint32_u *)&local_f8[88] = *(uint32_u *)&local_f8[88] + (v182 < 4);
                        goto L_b161;
                    continue_1410e511c:
                        *(uint8_t *)v198 = v212 + 1;
                    }
                }
                v205 = (uint32_t)v193 - 1;
                v206 = 0;
                r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(v188 + 203);
            L_b149:
                v216 = *(uint32_u *)&local_f8[16];
                while (((uint8_t)r13 & 2) != 0 || (*(uint8_t *)v200 & 0xfb) != 0) {
                    v217 = *(uint8_t *)v198;
                    if (v217 != 4) goto continue_1410e5159;
                    if (((v205 == 4) & v206) != 0) {
                        v182 = 4;
                        *(uint32_u *)&local_f8[88] = *(uint32_u *)&local_f8[88] + (v182 < 4);
                        break;
                    }
                    if (v216 == 0) goto continue_1410e5159;
                    v218 = v216;
                    v219 = 4;
                    v182 = 4;
                    *(uint32_u *)(local_f8 + (v219 << 2)) = v218 - 1;
                    *(uint32_u *)&local_f8[88] = *(uint32_u *)&local_f8[88] + (v182 < 4);
                    break;
                continue_1410e5159:
                    v220 = v217 + 1;
                    *(uint8_t *)v198 = v220;
                    v182 = v220;
                }
            L_b161:
                v221 = v188 + 135;
                v222 = *(uint8_t *)v221;
                v223 = *(uint8_t *)&local_f8[80];
                v224 = *(uint32_u *)(local_f8 + (v222 << 2) + 32);
                if (v224 != 0) {
                    v225 = v224;
                } else {
                    do {
                        v226 = (uint8_t)v222 + 1;
                        v227 = *(uint32_u *)(local_f8 + ((uint64_t)v226 << 2) + 32);
                        v222 = (v222 & 0xffffffffffffff00) | v226;
                    } while (v227 == 0);
                    *(uint8_t *)v221 = v226;
                    v225 = v227;
                    v222 = v226;
                }
                *(uint32_u *)(local_f8 + (v222 << 2) + 32) = v225 - 1;
                v182 = v223 | (v192 >> 5);
            continue_b166:
                v187 = v187 + 1;
            } while (v187 != v1);
            if ((v182 & 1) != 0) {
                v228 = (uint64_t)v1 << 2;
                __chkstk();
                v229 = v183 - ((v228 + 15) & 0xfffffffffffffff0);
                v230 = *(ptr_u *)&local_f8[72];
                v231 = concat256_128(ymm5h, xmm5);
                v232 = (uint64_t)v1 + 0x3fffffffffffffff;
                v233 = v232 & 0x3fffffffffffffff;
                v234 = or256(v_shuffle64x4(zext256_64(v233), zext256_64(v233), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v235 = 0;
                v236 = u128(0x300000002, 0x100000000);
                v237 = u128(0x700000006, 0x500000004);
                do {
                    v238 = v_shuffle64x4(zext256_64(v235), zext256_64(v235), 0, 0, 0, 0);
                    v239 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v238, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v234)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v238, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v234)));
                    v240 = xor256(v_shuffle64x4(v239, v239, 0, 2, 1, 3), v_eq32x8(v231, v231));
                    v241 = ((uint128_t)v_truncsats32to16x4(extract128_256(v240, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v240));
                    v242 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v241, v241, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v235,   v229,   v236,   trunc128_256(v242),   v237,   extract128_256(v242, 128));
                    v235 = v235 + 8;
                    v243 = v_add32x8(concat256_128(v237, v236), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v236 = trunc128_256(v243);
                    v237 = extract128_256(v243, 128);
                } while (v233 - ((uint32_t)v232 & 7) + 8 != v235);
                *(ptr_u *)local_118 = v230;
                *(uint32_u *)&local_118[8] = v4;
                sub_141a93dd0(v229, v229 + v228, v1, local_118);
                v244 = *(uint128_u *)&g_149251ca4;
                *(uint128_t *)local_118 = v_umin32x4(v_add32x4(v_lshr32x4(v244, (uint64_t)(*(uint32_u *)&g_149251cd0 == 2)), *(uint128_u *)&local_f8[32]), v244);
                *(uint32_u *)&local_118[16] = 0xffffffff;
                v245 = (void *)v230->f0x8_64;
                v246 = 0;
                v247 = 0;
                do {
                    v248 = *(uint32_u *)(v229 + (v246 << 2));
                    v249 = v245 + v248 * 224;
                    v250 = *(ptr_u *)(v249 + 208);
                    if (v250 == NULL || (v250->f0xcb_8 & 1) != 0 || v250->f0x40_64 == 0) goto continue_b180;
                    if (v247 >= *(uint32_u *)&local_f8[64]) {
                        v251 = *(uint32_u *)&local_118[16];
                        v252 = (v248 & 0xffffffffffffff00) | 4;
                        v253 = 4;
                    } else {
                        v254 = *(uint8_t *)(v183 + v248);
                        do {
                            v252 = v254;
                            v255 = *(uint32_u *)(local_f8 + (v252 << 2) - 32);
                            v254 = v254 + 1;
                        } while (v255 == 0);
                        v251 = v255;
                        v253 = v252;
                    }
                    v256 = v249 + 135;
                    v257 = *(uint8_t *)v256;
                    *(uint32_u *)(local_f8 + (v253 << 2) - 32) = v251 - 1;
                    *(uint8_t *)v256 = (uint8_t)v252 < v257 ? (uint32_t)(uint8_t)v252 : (uint32_t)v257;
                    v247 = v247 + ((uint8_t)v252 < 4);
                continue_b180:
                    v246 = v246 + 1;
                } while (v246 != v1);
            }
            a1 = *(ptr_u *)&local_f8[72];
        }
    }
    v258 = a1;
    v259 = 0;
    v260 = v1;
    do {
        v261 = (void *)(v258->f0x8_64 + v259);
        v262 = *(ptr_u *)(v261 + 208);
        if (v262 == NULL || (v262->f0xcb_8 & 1) != 0) goto continue_b191;
        if (v262->f0x40_64 == 0) goto continue_b191;
        if (*(uint8_t *)(v261 + 120) != v262->f0x78_8) {
            v263 = v261 + 201;
            *(uint8_t *)v263 = *(uint8_t *)v263 | 2;
        }
        sub_1455b53d0(v261, (void *)a1 + 68, v262);
        v258 = *(ptr_u *)&local_f8[72];
        if (v258->f0x4c_8 == 1 && (*(uint8_t *)(v261 + 201) & 2) != 0) {
            sub_1405df430(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(v261 + 64) + 156), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_149a62ed9);
            v258 = *(ptr_u *)&local_f8[72];
        }
    continue_b191:
        v259 = v259 + 224;
        v260 = v260 - 1;
    } while (v260 != 0);
    return;
}

void sub_1410e5540(void)
{
    uint64_t rbp;
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v97, v98, v101, v109, v113, v128, v132;
    uint8_t v7, v103, v118, v124, v137, v140;
    float v42, v80;
    uint64_t v81, v83, v100, v119, v138;
    void *v82, *v108, *v112, *v122, *v123, *v131;
    uint32_t v95, v96, v102, v104, v105, v106, v107, v110, v111, v114, v115, v116, v117, v120, v121, v125,
        v126, v127, v129, v130, v133, v134, v135, v136, v139;
    v256_t v99;
    uint8_t local_190[24];
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (*(uint8_t *)&g_149a62ee8 != 0 || *(uint8_t *)&g_149a62ee9 == 1) {
        sub_142bc2dc0();
    }
    if (*(uint8_t *)&g_149a62ed9 == 1) {
        sub_142bc2d60(*(uint32_u *)&g_14983bd14, *(uint64_u *)&g_14983bd18);
        sub_142bc2d60(*(uint32_u *)&g_14983bdfc, *(uint64_u *)&g_14983be00);
        sub_142bc2d60(*(uint32_u *)&g_14983bee4, *(uint64_u *)&g_14983bee8);
        sub_142bc2d60(*(uint32_u *)&g_14983bfcc, *(uint64_u *)&g_14983bfd0);
    }
    v1 = v_fsub32x4(*(uint128_t *)&g_149a62e00, *(uint128_u *)&g_149a62e40);
    *(uint128_t *)&g_149a62e90 = v1;
    v2 = *(uint128_t *)&g_149a62e50;
    v3 = *(uint128_t *)&g_149a62e10;
    v4 = v_fmul32x4(v3, v2);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), 0), v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
    *(uint128_t *)&g_149a62e50 = v6;
    v7 = *(uint8_t *)&g_149a62ed8;
    if (v7 == 0) {
        v8 = (uint32_t)v3;
        v9 = *(uint32_u *)&g_14abbef54;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
        v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = v_shuffle32x4(v12, v11, 4, 1, 2, 7);
        v14 = v_shuffle32x4(v12, v11, 0, 5, 2, 7);
        *(uint128_t *)&local_190[8] = v_fmul32x4(v10, v1);
        v15 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v11, v12, 1, 2), v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v11, v_shuffle32x4(v3, v3, 3, 3, 7, 7)))));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v22 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
        v23 = rsqrtps(v22);
        v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
        v25 = v_fmul32x4(v20, v20);
        v26 = v_fmuladd32x4(v_fmul32x4(v25, v25), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v27 = v_select32x4(v20, v_fmuladd32x4(v_fneg32x4(v26), v24, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v26));
        v28 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v27), v27, v_fadd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v27)), v27), v10);
        v29 = v_fmul32x4(v28, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v30, v29));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v28));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v37 = v31 & u128(0x100000001, 0x100000001);
        v38 = v_select32x4(v_eq32x4(v37, 0), v36, v35);
        v39 = v_select32x4(v_sub32x4(0, v37), v36, v35);
        v40 = *(uint128_t *)&local_190[8];
        v41 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v18), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v15);
    } else {
        v15 = u128(0x3f80000000000000, 0x0);
        v40 = 0;
        v41 = u128(0x3f80000000000000, 0x0);
    }
    v42 = *(float_u *)&g_14abbef4c;
    *(uint128_t *)&g_149a62ea0 = v40;
    *(uint128_t *)&g_149a62eb0 = v41;
    v43 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v45 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44);
    v46 = v_fmul32x4(v43, v43);
    v47 = v_fmuladd32x4(v_fmul32x4(v46, v46), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v48 = rsqrtps(v45);
    v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v45);
    v50 = v_select32x4(v43, v_fmuladd32x4(v_fneg32x4(v47), v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v49, v47));
    v51 = (uint128_t)as_u32(0.20000002f / v42);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fmul32x4(v52, v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v50), v50, v_fadd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v50)), v50));
    v54 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v53);
    v55 = v_ftosi_rtz32x4(v_fadd32x4(v54, (v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v56 = v_sitof32x4(v55);
    v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v53));
    v58 = v_fmul32x4(v57, v57);
    v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
    v61 = v55 & u128(0x100000001, 0x100000001);
    v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
    v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
    v64 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v66), v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v15)), v_select32x4(v_eq32x4(v_sub32x4(v55, v_eq32x4(v41, v41)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v15);
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = rsqrtps(v71);
    v73 = v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
    v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    *(uint128_t *)&g_149a62ec0 = *(uint128_t *)&g_149a62e20;
    v75 = *(uint128_t *)&g_149a62ec0;
    v76 = v_fneg32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7));
    v77 = v_fmuladd32x4(v76, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v74, v_shuffle32x4(v75, v75, 2, 0, 5, 7)));
    v78 = v_fadd32x4(v77, v77);
    *(uint128_t *)&g_149a62ec0 = v_fadd32x4(v_fmuladd32x4(v78, v_shuffle32x4(v73, v73, 3, 3, 7, 7), v75), v_fmuladd32x4(v76, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v74)));
    v79 = sub_142bc2aa0();
    v80 = *(float_u *)&g_149a62ed0;
    *(float_u *)&g_149a62ed0 = (as_f32((uint32_t)v79) - v80) * v42 / (v42 + 0.26525822f) + v80;
    *(uint8_t *)&g_149a62e88 = 0;
    if (v7 == 0) {
        if (*(uint32_u *)&g_14983c0b4 != 0) {
            v81 = 0;
            do {
                v82 = *(ptr_u *)&g_14983c0b8;
                *(uint8_t *)local_128 = 0;
                *(uint8_t *)local_190 = 0;
                *(uint8_t *)&local_128[16] = 0;
                *(uint8_t *)&local_190[4] = 0;
                v83 = ((fn_t)*(uint64_u *)(v82 + (v81 << 3)))(&local_178, local_128, local_190);
                if ((uint8_t)v83 == 0) goto continue_b18;
                if (*(uint8_t *)local_128 == 0) {
                    v84 = *(uint128_t *)&g_149a62e10;
                    v85 = *(uint32_u *)&g_149a62e1c;
                    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                    v87 = v_fadd32x4(v84, v84);
                    v88 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                    v89 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                    v90 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
                    v91 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
                    v92 = v_fmuladd32x4(v89, v87, v_fmul32x4(v90, v86));
                    v93 = v_fmuladd32x4(v_fneg32x4(v86), v91, v_fmul32x4(v88, v87));
                    v94 = v_fmuladd32x4(v_fneg32x4(v91), v89, v_fneg32x4(v_fmuladd32x4(v88, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_168 = v_shuffle32x4(v93, v_shuffle32x4(v94, v92, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&local_168[16] = v_shuffle32x4(v92, v_shuffle32x4(v93, v94, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&local_168[32] = v_shuffle32x4(v94, v_shuffle32x4(v92, v93, 0, 5, 2, 3), 4, 5, 2, 3);
                    sub_142bc2eb0(local_128, local_168);
                    v83 = (uint32_t)v83;
                }
                if (*(uint8_t *)local_190 != 1) {
                    v95 = *(uint32_u *)&g_149a62e30;
                    v96 = ((uint32_t)rbp & 0xffffff00) + 1;
                    *(uint32_u *)local_190 = v96;
                    *(uint32_u *)&local_190[4] = v95;
                    v97 = v95;
                    rbp = v96;
                } else {
                    v97 = *(uint32_u *)&local_190[4];
                }
                v98 = local_178;
                v99 = *(v256_u *)&local_128[32];
                *(uint128_t *)local_168 = *(uint128_t *)&local_128[16];
                *(v256_u *)&local_168[16] = v99;
                *(uint128_t *)&local_168[48] = v98;
                sub_141e78570(local_168, v97, (uint8_t)v83, 0);
            continue_b18:
                v81 = v81 + 1;
            } while (v81 < *(uint32_u *)&g_14983c0b4);
        }
        v100 = *(uint64_u *)&g_14983c0c0;
        if (v100 != 0) {
            v101 = *(uint32_u *)&g_149251c8c;
            *(uint32_u *)&g_149a62e6c = 0;
            *(uint8_t *)&g_149a62e60 = (uint8_t)((fn_t)v100)(&g_149a62e78, &g_149a62e88, &g_149a62e68, v101);
        }
    }
    *(uint8_t *)&g_149a62e89 = 0;
    v102 = *(uint32_u *)&g_149a62e78;
    if (v102 == 0) {
        return;
    }
    v103 = *(uint8_t *)&g_149a62e60;
    v104 = v102 - 1;
    v105 = (uint32_t)v103 * 0x85ebca6b;
    v106 = ((v105 >> 13) ^ v105) * 0xc2b2ae35;
    v107 = (v106 >> 16) ^ v106;
    v108 = *(ptr_u *)&g_149a62e80;
    v109 = (uint8_t)v107 & 0x7f;
    v110 = v107 >> 7;
    for (;;) {
        v111 = v110 & v104;
        v112 = v108 + (uint64_t)v111 * 400;
        v113 = *(uint128_t *)v112;
        v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16(v109, v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v114 != 0) {
            v115 = (uint16_t)v114;
            for (;;) {
                v116 = ctz32(v115);
                if (*(uint8_t *)(v112 + 16 + (uint64_t)v116 * 24) == v103) {
                    v117 = (v111 << 4) | v116;
                    if (v117 == -1) {
                        v118 = 0;
                        goto break_b33;
                    }
                    v119 = (uint64_t)(v117 >> 4) * 400 + (uint64_t)v108;
                    v118 = *(uint32_u *)(v119 + (uint64_t)(v116 & 0xf) * 24 + 28) != 0;
                    goto break_b33;
                }
                v120 = (v115 - 1) & v115;
                if (v120 == 0) break;
                v115 = v120;
            }
        }
        if (movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0)) != 0) {
            v118 = 0;
            break;
        }
        v110 = v111 + 1;
    }
break_b33:
    *(uint8_t *)&g_149a62e89 = v118;
    v121 = *(uint32_u *)&g_149a62e6c;
    if (v121 == 0) {
        return;
    }
    v122 = *(ptr_u *)&g_149a62e70;
    v123 = v122;
    do {
        v124 = *(uint8_t *)v123;
        v125 = (uint32_t)v124 * 0x85ebca6b;
        v126 = ((v125 >> 13) ^ v125) * 0xc2b2ae35;
        v127 = (v126 >> 16) ^ v126;
        v128 = (uint8_t)v127 & 0x7f;
        v129 = v127 >> 7;
        for (;;) {
            v130 = v129 & v104;
            v131 = v108 + (uint64_t)v130 * 400;
            v132 = *(uint128_t *)v131;
            v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v133 != 0) {
                v134 = (uint16_t)v133;
                for (;;) {
                    v135 = ctz32(v134);
                    if (*(uint8_t *)(v131 + 16 + (uint64_t)v135 * 24) == v124) {
                        v136 = (v130 << 4) | v135;
                        if (v136 == -1) {
                            v137 = 0;
                            goto break_b46;
                        }
                        v138 = (uint64_t)(v136 >> 4) * 400 + (uint64_t)v108;
                        v137 = *(uint32_u *)(v138 + (uint64_t)(v135 & 0xf) * 24 + 28) != 0;
                        goto break_b46;
                    }
                    v139 = (v134 - 1) & v134;
                    if (v139 == 0) break;
                    v134 = v139;
                }
            }
            if (movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0)) != 0) {
                v137 = 0;
                break;
            }
            v129 = v130 + 1;
        }
    break_b46:
        v140 = v118 | v137;
        v123 = v123 + 1;
        *(uint8_t *)&g_149a62e89 = v140;
        v118 = v140;
    } while ((uint64_t)v123 != v121 + (uint64_t)v122);
    return;
}
