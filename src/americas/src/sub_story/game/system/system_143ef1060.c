#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef1060.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"

void sub_143ef1060(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    *(uint16_u *)a1 = 0;
    sub_143ef2560(a1, a2, a3, a4, a5); return;
}

void sub_143ef1070(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a6;
    v2 = a5;
    *(uint16_u *)a1 = a2;
    sub_143ef2560(a1, a3, a4, v2, v1);
    return;
}

void sub_143ef10a0(uint64_t a1, void *a2, uint64_t a3, struct s_143ef10a0_3 *a4)
{
    int32_t v1, v2, v3, v4, v16, v21, v25, v26, v30, v32;
    uint64_t v5, v6, v9, v12, v14, v15, v17, v20, v27, v33, v39;
    uint128_t v7, v10, v11, v18, v22, v23, v28, v29, v31, v34, v35, v36;
    v256_t v8, v13, v19, v24, v37, v38;

    v1 = a4->f0x0_32;
    v2 = a4->f0x8_32;
    v3 = (v2 + 7) & 0xfffffff8;
    if (((v3 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v4 = a4->f0x4_32;
    if (v4 < 2) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((v5 * v4) << 1)),   &v7);
            v8 = zext256_32((uint32_t)v7);
            v9 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   v9,   a3,   &v10,   &v11);
                v12 = v9 + 8;
                v13 = v_fmul32x8(v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v10, v11));
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v6 + v9),   trunc128_256(v13),   extract128_256(v13, 128));
                v9 = v12;
            } while (v9 < v3);
            v5 = v5 + 1;
            if (v5 == v1) {
                return;
            }
            v6 = v6 + v2;
        }
    }
    v14 = (uint64_t)v4 - 1;
    v15 = 0;
    v16 = 1;
    do {
        v17 = v2 * (uint32_t)v15;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)(v4 * (uint32_t)v15) << 1)),   &v18);
        v19 = zext256_32((uint32_t)v18);
        v20 = 0;
        v21 = v2;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v20,   &v22,   &v23);
            v24 = v_fmul32x8(v_shuffle32x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v22, v23));
            v25 = v16;
            v26 = v21;
            v27 = v14;
            v28 = trunc128_256(v24);
            v29 = extract128_256(v24, 128);
            for (;;) {
                v30 = v25 + 1;
                v31 = *(uint16_u *)(a2 + ((uint64_t)v25 << 1));
                v32 = v26 + v2;
                v33 = v27 - 1;
                __unknown("unlifted vcvtph2ps mem=read",   a3,   v26,   &v34,   &v35);
                __unknown("unlifted vcvtph2ps",   v31,   &v36);
                v37 = zext256_32((uint32_t)v36);
                v38 = v_fmuladd32x8(v_shuffle32x8(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v34, v35), concat256_128(v29, v28));
                if (v27 != 1) {
                    v25 = v30;
                    v26 = v32;
                    v27 = v33;
                    v28 = trunc128_256(v38);
                    v29 = extract128_256(v38, 128);
                } else {
                    break;
                }
            }
            v39 = v20 + 8;
            v21 = v21 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v17 + v20),   trunc128_256(v38),   extract128_256(v38, 128));
            v20 = v39;
        } while (v20 < v3);
        v15 = v15 + 1;
        v16 = v16 + v4;
    } while (v15 != v1);
    return;
}

void sub_143ef11f0(void *a1, uint64_t a2, void *a3, struct s_143ef11f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v3, v6, v8, v9, v15, v16, v18, v25, v29, v32, v37, v40, v41, v42, v43, v45, v52, v55,
        v56, v57, v76, v79, v80, v81, v100, v105, v106, v107, v126, v131, v132, v133, v152, v157, v158,
        v159, v178, v183, v184, v185, v204, v209, v210, v211, v230, v235, v236, v237, v257, v264;
    uint32_t v2, v4, v7, v10, v11, v13, v14, v21, v24, v30, v34, v44, v48, v49, v50, v51, v53, v54, v73,
        v74, v75, v77, v78, v97, v98, v99, v101, v102, v123, v124, v125, v127, v128, v149, v150, v151,
        v153, v154, v175, v176, v177, v179, v180, v201, v202, v203, v205, v206, v227, v228, v229, v231,
        v232, v265;
    uint128_t v5, v17, v19, v20, v22, v23, v26, v46, v47, v58, v59, v64, v66, v67, v68, v69, v82, v83,
        v88, v90, v91, v92, v93, v103, v104, v108, v109, v114, v116, v117, v118, v119, v129, v130, v134,
        v135, v140, v142, v143, v144, v145, v155, v156, v160, v161, v166, v168, v169, v170, v171, v181,
        v182, v186, v187, v192, v194, v195, v196, v197, v207, v208, v212, v213, v218, v220, v221, v222,
        v223, v233, v234, v238, v239, v244, v246, v247, v248, v249, v252, v254, v255, v256, v258, v259,
        v260, v261;
    void *v12, *v31, *v33;
    v256_t v27, v28, v35, v36, v38, v39, v60, v61, v62, v63, v65, v70, v71, v72, v84, v85, v86, v87, v89,
        v94, v95, v96, v110, v111, v112, v113, v115, v120, v121, v122, v136, v137, v138, v139, v141, v146,
        v147, v148, v162, v163, v164, v165, v167, v172, v173, v174, v188, v189, v190, v191, v193, v198,
        v199, v200, v214, v215, v216, v217, v219, v224, v225, v226, v240, v241, v242, v243, v245, v250,
        v251, v253, v262, v263;
    uint8_t local_148[176];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a4->f0x4_32;
    *(uint64_u *)&local_148[128] = a2;
    v2 = a4->f0x0_32;
    *(uint64_u *)&local_148[88] = v1;
    v3 = a4->f0x8_32;
    *(uint128_t *)&local_148[48] = 0;
    *(uint128_t *)&local_148[16] = 0;
    *(uint32_u *)&local_148[12] = v2;
    *(uint64_u *)&local_148[80] = v3;
    *(uint32_u *)&local_148[64] = 0;
    *(uint32_u *)&local_148[32] = 0;
    if (v2 == 0) {
        return;
    }
    v4 = ((uint32_t)*(uint64_u *)&local_148[80] + 7) & 0xfffffff8;
    if (v4 == 0) {
        return;
    }
    if (*(uint64_u *)&local_148[88] == 0) {
        __unknown("unlifted vcvtps2ph",   0.0,   0,   &v5);
        v6 = 0;
        v7 = 0;
        do {
            v8 = 0;
            do {
                v9 = v8 + 8;
                *(uint128_u *)(a1 + ((uint64_t)(uint32_t)(v6 + v8) << 1)) = v5;
                v8 = v9;
            } while (v8 < v4);
            v10 = v7 + 1;
            v6 = v6 + *(uint64_u *)&local_148[80];
            v7 = v10;
        } while (v7 != *(uint32_u *)&local_148[12]);
    } else {
        v11 = a9;
        *(uint64_u *)&local_148[120] = v4;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v12 = *(ptr_u *)&local_148[128];
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = v13 * *(uint32_u *)&local_148[80];
                v16 = 0;
                do {
                    v17 = *(uint16_u *)a3;
                    v18 = *(uint64_u *)&local_148[88];
                    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0),   &v19,   &v20);
                    v21 = v14;
                    v22 = 0;
                    v23 = 0;
                    for (;;) {
                        v24 = v21 + 1;
                        v25 = v18 - 1;
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v12 + ((uint64_t)v21 << 1)),   &v26);
                        v27 = zext256_32((uint32_t)v26);
                        v28 = v_fmuladd32x8(concat256_128(v19, v20), v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v23, v22));
                        if (__builtin_expect(!!(v18 != 1), 0)) {
                            v21 = v24;
                            v18 = v25;
                            v22 = trunc128_256(v28);
                            v23 = extract128_256(v28, 128);
                        } else {
                            break;
                        }
                    }
                    v29 = v16 + 8;
                    __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v15 + v16),   trunc128_256(v28),   extract128_256(v28, 128));
                    v16 = v29;
                } while (v16 < *(uint64_u *)&local_148[120]);
                v30 = v13 + 1;
                if (v30 == *(uint32_u *)&local_148[12]) {
                    return;
                }
                v13 = v30;
                v14 = v14 + *(uint32_u *)&local_148[88];
            }
        }
        v31 = (void *)a7;
        v32 = a6;
        v33 = (void *)a5;
        v34 = v11 - 1;
        v35 = concat256_128(ymm4h, xmm4);
        v36 = v_eq32x8(v35, v35);
        *(ptr_u *)&local_148[144] = a1;
        v37 = ((uint64_t)v11 + 7) & 0xfffffffffffffff8;
        v38 = zext256_64((uint64_t)v11 - 1);
        v39 = xor256(v_shuffle64x4(v38, v38, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v40 = 0;
        do {
            *(uint64_u *)&local_148[136] = v40;
            v41 = (uint32_t)v40 * *(uint32_u *)&local_148[88];
            v42 = (uint32_t)v40 * *(uint32_u *)&local_148[80];
            *(uint64_u *)&local_148[168] = v41;
            *(uint64_u *)&local_148[152] = v42;
            v43 = 0;
            do {
                v44 = a8;
                *(uint64_u *)&local_148[160] = v43;
                *(uint32_u *)&local_148[100] = v44 + (uint32_t)v43;
                v45 = 0;
                v46 = 0;
                v47 = 0;
                do {
                    v48 = (uint32_t)*(uint64_u *)&local_148[80] * (uint32_t)v45 + *(uint32_u *)&local_148[100];
                    v49 = v34;
                    v50 = v48;
                    do {
                        v51 = v49 - 1;
                        v52 = (uint64_t)v49 << 2;
                        v53 = *(uint32_u *)(v31 + v52);
                        v54 = v50 / v53;
                        *(uint32_u *)(local_148 + v52 + 48) = v50 % v53;
                        v49 = v51;
                        v50 = v54;
                    } while (v49 < v11);
                    v55 = 0;
                    do {
                        v56 = v55 << 2;
                        *(uint32_u *)(local_148 + v56 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v33 + v56) << 2) + 48);
                        v55 = v55 + 1;
                    } while (v11 != v55);
                    v57 = 0;
                    v58 = 0;
                    v59 = 0;
                    do {
                        v60 = v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0);
                        v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v60, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v60, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                        v62 = v_shuffle64x4(v61, v61, 0, 2, 1, 3);
                        v63 = xor256(v62, v36);
                        v64 = ((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63));
                        v65 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v64, v64, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v57,   v32,   trunc128_256(v65),   extract128_256(v65, 128),   &v66,   &v67);
                        __unknown("unlifted vpmaskmovd mem=read",   v57,   local_148,   trunc128_256(v65),   extract128_256(v65, 128),   &v68,   &v69);
                        v57 = v57 + 8;
                        v70 = concat256_128(v59, v58);
                        v71 = v_add32x8(v70, v_mul32x8(concat256_128(v68, v69), concat256_128(v66, v67)));
                        v58 = trunc128_256(v71);
                        v59 = extract128_256(v71, 128);
                    } while (v37 != v57);
                    v72 = v_select32x8(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v70, v71);
                    v73 = v34;
                    v74 = v48 + 1;
                    do {
                        v75 = v73 - 1;
                        v76 = (uint64_t)v73 << 2;
                        v77 = *(uint32_u *)(v31 + v76);
                        v78 = v74 / v77;
                        *(uint32_u *)(local_148 + v76 + 48) = v74 % v77;
                        v73 = v75;
                        v74 = v78;
                    } while (v73 < v11);
                    v79 = 0;
                    do {
                        v80 = v79 << 2;
                        *(uint32_u *)(local_148 + v80 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v33 + v80) << 2) + 48);
                        v79 = v79 + 1;
                    } while (v11 != v79);
                    v81 = 0;
                    v82 = 0;
                    v83 = 0;
                    do {
                        v84 = v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0);
                        v85 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v84, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v84, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                        v86 = v_shuffle64x4(v85, v85, 0, 2, 1, 3);
                        v87 = xor256(v86, v36);
                        v88 = ((uint128_t)v_truncsats32to16x4(extract128_256(v87, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v87));
                        v89 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v88, v88, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v81,   v32,   trunc128_256(v89),   extract128_256(v89, 128),   &v90,   &v91);
                        __unknown("unlifted vpmaskmovd mem=read",   v81,   local_148,   trunc128_256(v89),   extract128_256(v89, 128),   &v92,   &v93);
                        v81 = v81 + 8;
                        v94 = concat256_128(v83, v82);
                        v95 = v_add32x8(v94, v_mul32x8(concat256_128(v92, v93), concat256_128(v90, v91)));
                        v82 = trunc128_256(v95);
                        v83 = extract128_256(v95, 128);
                    } while (v37 != v81);
                    v96 = v_select32x8(v_shuffle64x4(v86, v86, 0, 2, 1, 3), v94, v95);
                    v97 = v34;
                    v98 = v48 + 2;
                    do {
                        v99 = v97 - 1;
                        v100 = (uint64_t)v97 << 2;
                        v101 = *(uint32_u *)(v31 + v100);
                        v102 = v98 / v101;
                        *(uint32_u *)(local_148 + v100 + 48) = v98 % v101;
                        v97 = v99;
                        v98 = v102;
                    } while (v97 < v11);
                    v103 = v_add32x4(v_shuffle32x4(extract128_256(v72, 128), trunc128_256(v72), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v72, 128), trunc128_256(v72), 1, 3, 5, 7));
                    v104 = v_add32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    *(uint32_u *)&local_148[116] = v_add32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v105 = 0;
                    do {
                        v106 = v105 << 2;
                        *(uint32_u *)(local_148 + v106 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v33 + v106) << 2) + 48);
                        v105 = v105 + 1;
                    } while (v11 != v105);
                    v107 = 0;
                    v108 = 0;
                    v109 = 0;
                    do {
                        v110 = v_shuffle64x4(zext256_64(v107), zext256_64(v107), 0, 0, 0, 0);
                        v111 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v110, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v110, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                        v112 = v_shuffle64x4(v111, v111, 0, 2, 1, 3);
                        v113 = xor256(v112, v36);
                        v114 = ((uint128_t)v_truncsats32to16x4(extract128_256(v113, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v113));
                        v115 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v114, v114, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v107,   v32,   trunc128_256(v115),   extract128_256(v115, 128),   &v116,   &v117);
                        __unknown("unlifted vpmaskmovd mem=read",   v107,   local_148,   trunc128_256(v115),   extract128_256(v115, 128),   &v118,   &v119);
                        v107 = v107 + 8;
                        v120 = concat256_128(v109, v108);
                        v121 = v_add32x8(v120, v_mul32x8(concat256_128(v118, v119), concat256_128(v116, v117)));
                        v108 = trunc128_256(v121);
                        v109 = extract128_256(v121, 128);
                    } while (v37 != v107);
                    v122 = v_select32x8(v_shuffle64x4(v112, v112, 0, 2, 1, 3), v120, v121);
                    v123 = v34;
                    v124 = v48 + 3;
                    do {
                        v125 = v123 - 1;
                        v126 = (uint64_t)v123 << 2;
                        v127 = *(uint32_u *)(v31 + v126);
                        v128 = v124 / v127;
                        *(uint32_u *)(local_148 + v126 + 48) = v124 % v127;
                        v123 = v125;
                        v124 = v128;
                    } while (v123 < v11);
                    v129 = v_add32x4(v_shuffle32x4(extract128_256(v96, 128), trunc128_256(v96), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v96, 128), trunc128_256(v96), 1, 3, 5, 7));
                    v130 = v_add32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                    *(uint32_u *)&local_148[112] = v_add32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    v131 = 0;
                    do {
                        v132 = v131 << 2;
                        *(uint32_u *)(local_148 + v132 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v33 + v132) << 2) + 48);
                        v131 = v131 + 1;
                    } while (v11 != v131);
                    v133 = 0;
                    v134 = 0;
                    v135 = 0;
                    do {
                        v136 = v_shuffle64x4(zext256_64(v133), zext256_64(v133), 0, 0, 0, 0);
                        v137 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v136, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v136, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                        v138 = v_shuffle64x4(v137, v137, 0, 2, 1, 3);
                        v139 = xor256(v138, v36);
                        v140 = ((uint128_t)v_truncsats32to16x4(extract128_256(v139, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v139));
                        v141 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v140, v140, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v133,   v32,   trunc128_256(v141),   extract128_256(v141, 128),   &v142,   &v143);
                        __unknown("unlifted vpmaskmovd mem=read",   v133,   local_148,   trunc128_256(v141),   extract128_256(v141, 128),   &v144,   &v145);
                        v133 = v133 + 8;
                        v146 = concat256_128(v135, v134);
                        v147 = v_add32x8(v146, v_mul32x8(concat256_128(v144, v145), concat256_128(v142, v143)));
                        v134 = trunc128_256(v147);
                        v135 = extract128_256(v147, 128);
                    } while (v37 != v133);
                    v148 = v_select32x8(v_shuffle64x4(v138, v138, 0, 2, 1, 3), v146, v147);
                    v149 = v34;
                    v150 = v48 + 4;
                    do {
                        v151 = v149 - 1;
                        v152 = (uint64_t)v149 << 2;
                        v153 = *(uint32_u *)(v31 + v152);
                        v154 = v150 / v153;
                        *(uint32_u *)(local_148 + v152 + 48) = v150 % v153;
                        v149 = v151;
                        v150 = v154;
                    } while (v149 < v11);
                    v155 = v_add32x4(v_shuffle32x4(extract128_256(v122, 128), trunc128_256(v122), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v122, 128), trunc128_256(v122), 1, 3, 5, 7));
                    v156 = v_add32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                    *(uint32_u *)&local_148[108] = v_add32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    v157 = 0;
                    do {
                        v158 = v157 << 2;
                        *(uint32_u *)(local_148 + v158 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v33 + v158) << 2) + 48);
                        v157 = v157 + 1;
                    } while (v11 != v157);
                    v159 = 0;
                    v160 = 0;
                    v161 = 0;
                    do {
                        v162 = v_shuffle64x4(zext256_64(v159), zext256_64(v159), 0, 0, 0, 0);
                        v163 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v162, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v162, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                        v164 = v_shuffle64x4(v163, v163, 0, 2, 1, 3);
                        v165 = xor256(v164, v36);
                        v166 = ((uint128_t)v_truncsats32to16x4(extract128_256(v165, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v165));
                        v167 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v166, v166, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v159,   v32,   trunc128_256(v167),   extract128_256(v167, 128),   &v168,   &v169);
                        __unknown("unlifted vpmaskmovd mem=read",   v159,   local_148,   trunc128_256(v167),   extract128_256(v167, 128),   &v170,   &v171);
                        v159 = v159 + 8;
                        v172 = concat256_128(v161, v160);
                        v173 = v_add32x8(v172, v_mul32x8(concat256_128(v170, v171), concat256_128(v168, v169)));
                        v160 = trunc128_256(v173);
                        v161 = extract128_256(v173, 128);
                    } while (v37 != v159);
                    v174 = v_select32x8(v_shuffle64x4(v164, v164, 0, 2, 1, 3), v172, v173);
                    v175 = v34;
                    v176 = v48 + 5;
                    do {
                        v177 = v175 - 1;
                        v178 = (uint64_t)v175 << 2;
                        v179 = *(uint32_u *)(v31 + v178);
                        v180 = v176 / v179;
                        *(uint32_u *)(local_148 + v178 + 48) = v176 % v179;
                        v175 = v177;
                        v176 = v180;
                    } while (v175 < v11);
                    v181 = v_add32x4(v_shuffle32x4(extract128_256(v148, 128), trunc128_256(v148), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v148, 128), trunc128_256(v148), 1, 3, 5, 7));
                    v182 = v_add32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                    *(uint32_u *)&local_148[104] = v_add32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                    v183 = 0;
                    do {
                        v184 = v183 << 2;
                        *(uint32_u *)(local_148 + v184 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v33 + v184) << 2) + 48);
                        v183 = v183 + 1;
                    } while (v11 != v183);
                    v185 = 0;
                    v186 = 0;
                    v187 = 0;
                    do {
                        v188 = v_shuffle64x4(zext256_64(v185), zext256_64(v185), 0, 0, 0, 0);
                        v189 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v188, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v188, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                        v190 = v_shuffle64x4(v189, v189, 0, 2, 1, 3);
                        v191 = xor256(v190, v36);
                        v192 = ((uint128_t)v_truncsats32to16x4(extract128_256(v191, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v191));
                        v193 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v192, v192, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v185,   v32,   trunc128_256(v193),   extract128_256(v193, 128),   &v194,   &v195);
                        __unknown("unlifted vpmaskmovd mem=read",   v185,   local_148,   trunc128_256(v193),   extract128_256(v193, 128),   &v196,   &v197);
                        v185 = v185 + 8;
                        v198 = concat256_128(v187, v186);
                        v199 = v_add32x8(v198, v_mul32x8(concat256_128(v196, v197), concat256_128(v194, v195)));
                        v186 = trunc128_256(v199);
                        v187 = extract128_256(v199, 128);
                    } while (v37 != v185);
                    v200 = v_select32x8(v_shuffle64x4(v190, v190, 0, 2, 1, 3), v198, v199);
                    v201 = v34;
                    v202 = v48 + 6;
                    do {
                        v203 = v201 - 1;
                        v204 = (uint64_t)v201 << 2;
                        v205 = *(uint32_u *)(v31 + v204);
                        v206 = v202 / v205;
                        *(uint32_u *)(local_148 + v204 + 48) = v202 % v205;
                        v201 = v203;
                        v202 = v206;
                    } while (v201 < v11);
                    v207 = v_add32x4(v_shuffle32x4(extract128_256(v174, 128), trunc128_256(v174), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v174, 128), trunc128_256(v174), 1, 3, 5, 7));
                    v208 = v_add32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    v209 = 0;
                    do {
                        v210 = v209 << 2;
                        *(uint32_u *)(local_148 + v210 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v33 + v210) << 2) + 48);
                        v209 = v209 + 1;
                    } while (v11 != v209);
                    v211 = 0;
                    v212 = 0;
                    v213 = 0;
                    do {
                        v214 = v_shuffle64x4(zext256_64(v211), zext256_64(v211), 0, 0, 0, 0);
                        v215 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v214, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v214, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                        v216 = v_shuffle64x4(v215, v215, 0, 2, 1, 3);
                        v217 = xor256(v216, v36);
                        v218 = ((uint128_t)v_truncsats32to16x4(extract128_256(v217, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v217));
                        v219 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v218, v218, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v211,   v32,   trunc128_256(v219),   extract128_256(v219, 128),   &v220,   &v221);
                        __unknown("unlifted vpmaskmovd mem=read",   v211,   local_148,   trunc128_256(v219),   extract128_256(v219, 128),   &v222,   &v223);
                        v211 = v211 + 8;
                        v224 = concat256_128(v213, v212);
                        v225 = v_add32x8(v224, v_mul32x8(concat256_128(v222, v223), concat256_128(v220, v221)));
                        v212 = trunc128_256(v225);
                        v213 = extract128_256(v225, 128);
                    } while (v37 != v211);
                    v226 = v_select32x8(v_shuffle64x4(v216, v216, 0, 2, 1, 3), v224, v225);
                    v227 = v34;
                    v228 = v48 + 7;
                    do {
                        v229 = v227 - 1;
                        v230 = (uint64_t)v227 << 2;
                        v231 = *(uint32_u *)(v31 + v230);
                        v232 = v228 / v231;
                        *(uint32_u *)(local_148 + v230 + 48) = v228 % v231;
                        v227 = v229;
                        v228 = v232;
                    } while (v227 < v11);
                    v233 = v_add32x4(v_shuffle32x4(extract128_256(v200, 128), trunc128_256(v200), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v200, 128), trunc128_256(v200), 1, 3, 5, 7));
                    v234 = v_add32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                    v235 = 0;
                    do {
                        v236 = v235 << 2;
                        *(uint32_u *)(local_148 + v236 + 16) = *(uint32_u *)(local_148 + ((uint64_t)*(uint32_u *)(v33 + v236) << 2) + 48);
                        v235 = v235 + 1;
                    } while (v11 != v235);
                    v237 = 0;
                    v238 = 0;
                    v239 = 0;
                    do {
                        v240 = v_shuffle64x4(zext256_64(v237), zext256_64(v237), 0, 0, 0, 0);
                        v241 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v240, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v240, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                        v242 = v_shuffle64x4(v241, v241, 0, 2, 1, 3);
                        v243 = xor256(v242, v36);
                        v244 = ((uint128_t)v_truncsats32to16x4(extract128_256(v243, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v243));
                        v245 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v244, v244, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v237,   v32,   trunc128_256(v245),   extract128_256(v245, 128),   &v246,   &v247);
                        __unknown("unlifted vpmaskmovd mem=read",   v237,   local_148,   trunc128_256(v245),   extract128_256(v245, 128),   &v248,   &v249);
                        v237 = v237 + 8;
                        v250 = concat256_128(v239, v238);
                        v251 = v_add32x8(v250, v_mul32x8(concat256_128(v248, v249), concat256_128(v246, v247)));
                        v238 = trunc128_256(v251);
                        v239 = extract128_256(v251, 128);
                    } while (v37 != v237);
                    v252 = v_add32x4(v_shuffle32x4(extract128_256(v226, 128), trunc128_256(v226), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v226, 128), trunc128_256(v226), 1, 3, 5, 7));
                    v253 = v_select32x8(v_shuffle64x4(v242, v242, 0, 2, 1, 3), v250, v251);
                    v254 = v_add32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                    v255 = v_add32x4(v_shuffle32x4(extract128_256(v253, 128), trunc128_256(v253), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v253, 128), trunc128_256(v253), 1, 3, 5, 7));
                    v256 = v_add32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                    v257 = v45 + 1;
                    v258 = *(uint16_u *)(*(uint64_u *)&local_148[128] + ((uint64_t)((uint32_t)*(uint64_u *)&local_148[168] + (uint32_t)v45) << 1));
                    __unknown("unlifted vcvtph2ps",   v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)*(uint32_u *)&local_148[116] << 1)), 0, 16), insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)*(uint32_u *)&local_148[112] << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)*(uint32_u *)&local_148[108] << 1)), 0, 16), insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)*(uint32_u *)&local_148[104] << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7)) << 1)), 0, 16), insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7)) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7)) << 1)), 0, 16), insert128(u128(0x1, 0x0), *(uint16_u *)(a3 + ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7)) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2),   &v259,   &v260);
                    __unknown("unlifted vcvtph2ps",   v258,   &v261);
                    v262 = zext256_32((uint32_t)v261);
                    v263 = v_fmuladd32x8(concat256_128(v259, v260), v_shuffle32x8(v262, v262, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v47, v46));
                    v45 = v257;
                    v46 = trunc128_256(v263);
                    v47 = extract128_256(v263, 128);
                } while (v45 != *(uint64_u *)&local_148[88]);
                v264 = *(uint64_u *)&local_148[160];
                v43 = v264 + 8;
                __unknown("unlifted vcvtps2ph mem=rw",   (uint32_t)*(uint64_u *)&local_148[152] + (uint32_t)v264,   *(uint64_u *)&local_148[144],   trunc128_256(v263),   extract128_256(v263, 128));
            } while (v43 < *(uint64_u *)&local_148[120]);
            v265 = (uint32_t)*(uint64_u *)&local_148[136] + 1;
            v40 = v265;
        } while (v265 != *(uint32_u *)&local_148[12]);
    }
    return;
}

void sub_143ef1ba0(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_143ef1ba0_32 *v1;
    int32_t v2, v3, v4, v5, v17, v22, v26, v27, v31, v33;
    uint64_t v6, v7, v10, v13, v15, v16, v18, v21, v28, v34, v40;
    uint128_t v8, v11, v12, v19, v23, v24, v29, v30, v32, v35, v36, v37;
    v256_t v9, v14, v20, v25, v38, v39;

    v1 = (struct s_143ef1ba0_32 *)a5;
    v2 = v1->f0x0_32;
    v3 = v1->f0x8_32;
    v4 = (v3 + 7) & 0xfffffff8;
    if (((v4 == 0) | (v2 == 0)) != 0) {
        return;
    }
    v5 = v1->f0x4_32;
    if (v5 < 2) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((v6 * v5) << 2)) << 1)),   &v8);
            v9 = zext256_32((uint32_t)v8);
            v10 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   v10,   a4,   &v11,   &v12);
                v13 = v10 + 8;
                v14 = v_fmul32x8(v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v11, v12));
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v7 + v10),   trunc128_256(v14),   extract128_256(v14, 128));
                v10 = v13;
            } while (v10 < v4);
            v6 = v6 + 1;
            if (v6 == v2) {
                return;
            }
            v7 = v7 + v3;
        }
    }
    v15 = (uint64_t)v5 - 1;
    v16 = 0;
    v17 = 1;
    do {
        v18 = v3 * (uint32_t)v16;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((uint64_t)(v5 * (uint32_t)v16) << 2)) << 1)),   &v19);
        v20 = zext256_32((uint32_t)v19);
        v21 = 0;
        v22 = v3;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a4,   v21,   &v23,   &v24);
            v25 = v_fmul32x8(v_shuffle32x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v23, v24));
            v26 = v17;
            v27 = v22;
            v28 = v15;
            v29 = trunc128_256(v25);
            v30 = extract128_256(v25, 128);
            for (;;) {
                v31 = v26 + 1;
                v32 = *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((uint64_t)v26 << 2)) << 1));
                v33 = v27 + v3;
                v34 = v28 - 1;
                __unknown("unlifted vcvtph2ps mem=read",   a4,   v27,   &v35,   &v36);
                __unknown("unlifted vcvtph2ps",   v32,   &v37);
                v38 = zext256_32((uint32_t)v37);
                v39 = v_fmuladd32x8(v_shuffle32x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v35, v36), concat256_128(v30, v29));
                if (__builtin_expect(!!(v28 != 1), 1)) {
                    v26 = v31;
                    v27 = v33;
                    v28 = v34;
                    v29 = trunc128_256(v39);
                    v30 = extract128_256(v39, 128);
                } else {
                    break;
                }
            }
            v40 = v21 + 8;
            v22 = v22 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v18 + v21),   trunc128_256(v39),   extract128_256(v39, 128));
            v21 = v40;
        } while (v21 < v4);
        v16 = v16 + 1;
        v17 = v17 + v5;
    } while (v16 != v2);
    return;
}

void sub_143ef1d10(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v7, v9, v10, v16, v17, v18, v23, v27;
    struct s_143ef1d10_32 *v2;
    int32_t v3, v4, v5, v6, v8, v13, v14, v15, v21, v22, v24, v26, v33;
    uint128_t v11, v12, v19, v20, v25, v28, v29, v30;
    v256_t v31, v32;

    v1 = a5;
    v2 = (struct s_143ef1d10_32 *)a6;
    v3 = v2->f0x0_32;
    v4 = v2->f0x8_32;
    v5 = (v4 + 7) & 0xfffffff8;
    if (((v5 == 0) | (v3 == 0)) != 0) {
        return;
    }
    v6 = v2->f0x4_32;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = 0;
            do {
                v10 = (uint32_t)(v7 + v9);
                v9 = v9 + 8;
                __unknown("unlifted vcvtph2ps mem=read",   a2,   v10,   &v11,   &v12);
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   v10,   v12,   v11);
            } while (v9 < v5);
            v13 = v8 + 1;
            if (v13 == v3) {
                return;
            }
            v7 = v7 + v4;
            v8 = v13;
        }
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = v14 * v4;
        v17 = 0;
        do {
            v18 = (uint32_t)(v16 + v17);
            __unknown("unlifted vcvtph2ps mem=read",   a2,   v18,   &v19,   &v20);
            v21 = v15;
            v22 = v17;
            v23 = v6;
            for (;;) {
                v24 = v21 + 1;
                v25 = *(uint16_u *)(a3 + ((uint64_t)*(uint32_u *)(a4 + ((uint64_t)v21 << 2)) << 1));
                v26 = v22 + v4;
                v27 = v23 - 1;
                __unknown("unlifted vcvtph2ps mem=read",   v22,   v1,   &v28,   &v29);
                __unknown("unlifted vcvtph2ps",   v25,   &v30);
                v31 = zext256_32((uint32_t)v30);
                v32 = v_fmuladd32x8(v_shuffle32x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v28, v29), concat256_128(v19, v20));
                if (v23 != 1) {
                    v21 = v24;
                    v22 = v26;
                    v23 = v27;
                    v20 = trunc128_256(v32);
                    v19 = extract128_256(v32, 128);
                } else {
                    break;
                }
            }
            v17 = v17 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   v18,   trunc128_256(v32),   extract128_256(v32, 128));
        } while (v17 < v5);
        v33 = v14 + 1;
        v14 = v33;
        v15 = v15 + v6;
    } while (v14 != v3);
    return;
}

void sub_143ef1e50(uint64_t a1, void *a2, uint64_t a3, struct s_143ef1e50_3 *a4)
{
    uint32_t v1, v2, v3, v4, v17, v22, v27, v28, v32, v34;
    uint64_t v5, v6, v9, v12, v15, v16, v18, v21, v29, v35, v42;
    uint128_t v7, v10, v11, v19, v23, v24, v30, v31, v33, v36, v37, v38;
    v256_t v8, v13, v14, v20, v25, v26, v39, v40, v41;

    v1 = a4->f0x0_32;
    v2 = a4->f0x8_32;
    v3 = (v2 + 7) & 0xfffffff8;
    if (__builtin_expect(!!(((v3 == 0) | (v1 == 0)) != 0), 0)) {
        return;
    }
    v4 = a4->f0x4_32;
    if (v4 < 2) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((v5 * v4) << 1)),   &v7);
            v8 = zext256_32((uint32_t)v7);
            v9 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   v9,   a3,   &v10,   &v11);
                v12 = v9 + 8;
                v13 = v_fsub32x8(v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v10, v11));
                v14 = v_fmul32x8(v13, v13);
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v6 + v9),   trunc128_256(v14),   extract128_256(v14, 128));
                v9 = v12;
            } while (v9 < v3);
            v5 = v5 + 1;
            if (v5 == v1) {
                return;
            }
            v6 = v6 + v2;
        }
    }
    v15 = (uint64_t)v4 - 1;
    v16 = 0;
    v17 = 1;
    do {
        v18 = v2 * (uint32_t)v16;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)(v4 * (uint32_t)v16) << 1)),   &v19);
        v20 = zext256_32((uint32_t)v19);
        v21 = 0;
        v22 = v2;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a3,   v21,   &v23,   &v24);
            v25 = v_fsub32x8(v_shuffle32x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v23, v24));
            v26 = v_fmul32x8(v25, v25);
            v27 = v17;
            v28 = v22;
            v29 = v15;
            v30 = trunc128_256(v26);
            v31 = extract128_256(v26, 128);
            for (;;) {
                v32 = v27 + 1;
                v33 = *(uint16_u *)(a2 + ((uint64_t)v27 << 1));
                v34 = v28 + v2;
                v35 = v29 - 1;
                __unknown("unlifted vcvtph2ps mem=read",   a3,   v28,   &v36,   &v37);
                __unknown("unlifted vcvtph2ps",   v33,   &v38);
                v39 = zext256_32((uint32_t)v38);
                v40 = v_fsub32x8(v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v36, v37));
                v41 = v_fmuladd32x8(v40, v40, concat256_128(v31, v30));
                if (__builtin_expect(!!(v29 != 1), 1)) {
                    v27 = v32;
                    v28 = v34;
                    v29 = v35;
                    v30 = trunc128_256(v41);
                    v31 = extract128_256(v41, 128);
                } else {
                    break;
                }
            }
            v42 = v21 + 8;
            v22 = v22 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v18 + v21),   trunc128_256(v41),   extract128_256(v41, 128));
            v21 = v42;
        } while (v21 < v3);
        v16 = v16 + 1;
        v17 = v17 + v4;
    } while (v16 != v1);
    return;
}

void sub_143ef1fb0(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_143ef1fb0_32 *v1;
    int32_t v2, v3, v4, v5, v18, v23, v28, v29, v33, v35;
    uint64_t v6, v7, v10, v13, v16, v17, v19, v22, v30, v36, v43;
    uint128_t v8, v11, v12, v20, v24, v25, v31, v32, v34, v37, v38, v39;
    v256_t v9, v14, v15, v21, v26, v27, v40, v41, v42;

    v1 = (struct s_143ef1fb0_32 *)a5;
    v2 = v1->f0x0_32;
    v3 = v1->f0x8_32;
    v4 = (v3 + 7) & 0xfffffff8;
    if (((v4 == 0) | (v2 == 0)) != 0) {
        return;
    }
    v5 = v1->f0x4_32;
    if (v5 < 2) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((v6 * v5) << 2)) << 1)),   &v8);
            v9 = zext256_32((uint32_t)v8);
            v10 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   v10,   a4,   &v11,   &v12);
                v13 = v10 + 8;
                v14 = v_fsub32x8(v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v11, v12));
                v15 = v_fmul32x8(v14, v14);
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v7 + v10),   trunc128_256(v15),   extract128_256(v15, 128));
                v10 = v13;
            } while (v10 < v4);
            v6 = v6 + 1;
            if (v6 == v2) {
                return;
            }
            v7 = v7 + v3;
        }
    }
    v16 = (uint64_t)v5 - 1;
    v17 = 0;
    v18 = 1;
    do {
        v19 = v3 * (uint32_t)v17;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((uint64_t)(v5 * (uint32_t)v17) << 2)) << 1)),   &v20);
        v21 = zext256_32((uint32_t)v20);
        v22 = 0;
        v23 = v3;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a4,   v22,   &v24,   &v25);
            v26 = v_fsub32x8(v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v24, v25));
            v27 = v_fmul32x8(v26, v26);
            v28 = v18;
            v29 = v23;
            v30 = v16;
            v31 = trunc128_256(v27);
            v32 = extract128_256(v27, 128);
            for (;;) {
                v33 = v28 + 1;
                v34 = *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + ((uint64_t)v28 << 2)) << 1));
                v35 = v29 + v3;
                v36 = v30 - 1;
                __unknown("unlifted vcvtph2ps mem=read",   a4,   v29,   &v37,   &v38);
                __unknown("unlifted vcvtph2ps",   v34,   &v39);
                v40 = zext256_32((uint32_t)v39);
                v41 = v_fsub32x8(v_shuffle32x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v37, v38));
                v42 = v_fmuladd32x8(v41, v41, concat256_128(v32, v31));
                if (v30 != 1) {
                    v28 = v33;
                    v29 = v35;
                    v30 = v36;
                    v31 = trunc128_256(v42);
                    v32 = extract128_256(v42, 128);
                } else {
                    break;
                }
            }
            v43 = v22 + 8;
            v23 = v23 + 8;
            __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v19 + v22),   trunc128_256(v42),   extract128_256(v42, 128));
            v22 = v43;
        } while (v22 < v4);
        v17 = v17 + 1;
        v18 = v18 + v5;
    } while (v17 != v2);
    return;
}

void sub_143ef2130(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v21;
    uint64_t v7, v8, v13, v14, v17, v18, v19, v20;
    void *v9;
    uint128_t v15, v16;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    if (v3 == 0) {
        return;
    }
    if (a4 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = 0;
        do {
            v8 = v4;
            v9 = *(ptr_u *)(a2 + (v7 << 3));
            v10 = *(uint32_u *)(a3 + ((uint64_t)(v2 + (uint32_t)v7) << 2));
            v11 = v10 * v1;
            v12 = v11 & 0xfffffff8;
            if (v12 != 0) {
                v13 = v5 * v10;
                v14 = 0;
                do {
                    __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)(v13 + v14),   v9,   &v15,   &v16);
                    v17 = v14 + 8;
                    __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v8 + v14),   v16,   v15);
                    v14 = v17;
                } while (v14 < v12);
            }
            if (v12 == v11) goto continue_143ef21f2;
            v18 = v10 * v5;
            v19 = v12;
            do {
                v20 = v19 + 1;
                *(uint16_u *)(a1 + ((uint64_t)(uint32_t)(v8 + v19) << 1)) = *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(v18 + v19) << 1));
                v19 = v20;
            } while (v19 < v11);
        continue_143ef21f2:
            v4 = v4 + v11;
            v7 = v7 + 1;
        } while (v7 != a4);
        v5 = v5 + v1;
        v21 = v6 + 1;
        v6 = v21;
    } while (v6 != v3);
    return;
}

void sub_143ef2230(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_143ef2230_32 *v1;
    v256_t v2;
    uint16_t v3, v10, v11, v12, v15, v16, v22, v33, v36, v37;
    void *v4, *v21, *v28, *v32, *v35;
    uint64_t v5, v7, v8, v9, v14, v18, v24, v26, v27, v34;
    uint32_t v6, v17, v19, v20, v29, v38;
    bool v13;
    uint8_t v23, v25;
    uint128_t v30, v31;
    uint8_t local_148[80];
    uint8_t local_f7[79];

    v1 = (struct s_143ef2230_32 *)a5;
    *(uint64_u *)&local_148[72] = a1;
    v2 = *(v256_u *)((void *)v1 + 16);
    *(v256_u *)&local_f7[47] = *(v256_u *)((void *)v1 + 48);
    *(v256_u *)&local_f7[15] = v2;
    v3 = v1->f0x0_16;
    v4 = a2 + ((uint64_t)((uint32_t)((uint64_t)v3 + 3) & 0xfffffffc) << 1);
    memcpy(a2, a3, (uint32_t)v3 << 1);
    memcpy(v4, a4, (uint32_t)v1->f0x2_16 << 1);
    sub_143ef2540(local_f7);
    v5 = 0;
    v6 = (__clobbered_rdx & 0xffffffffffff0000) | 32;
    do {
        *(uint64_u *)&local_148[56] = v5;
        v7 = 0;
        do {
            if ((uint16_t)v5 == 0) {
                v8 = (uint64_t)local_148 + (v7 << 1);
                v9 = v8 + 96;
                v10 = *(uint16_u *)v9;
                v11 = *(uint16_u *)((void *)v1 + ((uint64_t)v10 << 1));
                *(uint16_u *)v9 = v10 + 1;
                *(uint16_u *)(v8 + 160) = v11;
                v12 = v11;
            } else {
                v12 = *(uint16_u *)(local_148 + (v7 << 1) + 160);
            }
            v13 = (uint16_t)v5 == v12;
            if ((uint16_t)v5 >= v12) {
                v6 = v6 - v13;
            } else {
                v14 = (uint64_t)local_148 + (v7 << 1) + 96;
                v15 = *(uint16_u *)v14;
                v16 = *(uint16_u *)((void *)v1 + ((uint64_t)v15 << 1));
                v17 = (uint32_t)v15 + 1;
                *(uint16_u *)v14 = v17;
                *(uint32_u *)&local_148[48] = v16;
                if (v16 == 0) goto continue_b39;
                *(uint64_u *)&local_148[64] = v7;
                *(uint32_u *)&local_148[44] = v6;
                v18 = v17;
                v19 = 0;
                do {
                    *(uint32_u *)&local_148[52] = v19;
                    v20 = ((uint32_t)v18 + 7) & 0xfff8;
                    v21 = (void *)v1 + ((uint64_t)v20 << 1);
                    v22 = *(uint16_u *)(v21 + 3);
                    v18 = v20 | 2;
                    if (v22 == 0) goto continue_b36;
                    v23 = *(uint16_u *)v21;
                    if (v23 != 2) {
                        v24 = *(uint16_u *)(v21 + 1);
                        v25 = *(uint8_t *)(local_148 + v23 + 81);
                        v26 = 0;
                        do {
                            if (v25 != 0) {
                                v27 = 0;
                                do {
                                    v28 = (void *)v1 + ((uint64_t)(uint16_t)((uint16_t)v18 + v27) << 1);
                                    *(uint16_u *)(local_148 + (v27 << 1) + 40) = (uint16_t)((((uint32_t)*(uint16_u *)(v28 + 2) << 16) | *(uint16_u *)v28) >> 8);
                                    v27 = v27 + 1;
                                } while (v25 != v27);
                                v18 = (uint16_t)v18 + (uint32_t)v27;
                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint16_u *)&local_148[40] << 1)),   &xmm6);
                                if (v25 == 2) {
                                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint16_u *)&local_148[42] << 1)),   &xmm7);
                                }
                            }
                            v29 = (uint64_t)v23 - 3;
                            if (v29 > 11) goto continue_b35;
                            switch ((uint64_t)v29) {
                            case 0:
                                v30 = insert128(xmm7, as_u32(as_f32((uint32_t)xmm7) + as_f32((uint32_t)xmm6)), 0, 32);
                                break;
                            case 1:
                                v30 = insert128(xmm6, as_u32(as_f32((uint32_t)xmm6) - as_f32((uint32_t)xmm7)), 0, 32);
                                break;
                            case 2:
                                v30 = insert128(xmm7, as_u32(as_f32((uint32_t)xmm7) * as_f32((uint32_t)xmm6)), 0, 32);
                                break;
                            case 3:
                                v30 = insert128(xmm6, as_u32(as_f32((uint32_t)xmm6) / as_f32((uint32_t)xmm7)), 0, 32);
                                break;
                            case 4:
                                v30 = insert128(xmm6, as_u32(f32_max_x86(as_f32((uint32_t)xmm6), as_f32((uint32_t)xmm6 ^ 0x80000000))), 0, 32);
                                break;
                            case 5:
                                v30 = xmm6 ^ u128(0x8000000080000000, 0x8000000080000000);
                                break;
                            case 6:
                                v30 = insert128(xmm6, as_u32(f32_min_x86(as_f32((uint32_t)xmm6), as_f32((uint32_t)xmm7))), 0, 32);
                                break;
                            case 7:
                                v30 = insert128(xmm6, as_u32(f32_max_x86(as_f32((uint32_t)xmm6), as_f32((uint32_t)xmm7))), 0, 32);
                                break;
                            case 8:
                                v30 = sinf(xmm6);
                                break;
                            case 9:
                                v30 = cosf(xmm6);
                                break;
                            case 10:
                                v30 = tanf(xmm6);
                                break;
                            case 11:
                                v30 = insert128(xmm6, as_u32(f32_sqrt(as_f32((uint32_t)xmm6))), 0, 32);
                                break;
                            default:
                                __unreachable();
                            }
                            __unknown("unlifted vcvtps2ph",   v30,   &v31);
                            *(uint16_u *)(a2 + ((uint64_t)(uint16_t)(v24 + (v26 << 2)) << 1)) = v31;
                        continue_b35:
                            v26 = v26 + 1;
                        } while (v26 != v22);
                    } else {
                        v32 = *(ptr_u *)&local_148[72];
                        v33 = v22;
                        do {
                            v34 = (uint32_t)v18 + 2;
                            v35 = (void *)v1 + ((uint64_t)(uint16_t)v18 << 1);
                            v36 = *(uint16_u *)(v35 + 2);
                            v37 = *(uint16_u *)(a2 + ((uint64_t)(uint16_t)((((uint32_t)*(uint16_u *)((void *)v1 + ((uint64_t)(uint16_t)(v18 + 1) << 1) + 2) << 16) | v36) >> 8) << 1));
                            *(uint16_u *)(v32 + ((uint64_t)(uint16_t)((((uint32_t)v36 << 16) | *(uint16_u *)v35) >> 8) << 1)) = v37;
                            v18 = v34;
                            v33 = v33 - 1;
                        } while (v33 != 0);
                        v18 = v34;
                    }
                continue_b36:
                    v38 = *(uint32_u *)&local_148[52] + 1;
                    v19 = v38;
                } while (v19 != *(uint32_u *)&local_148[48]);
                v7 = *(uint64_u *)&local_148[64];
                v6 = *(uint32_u *)&local_148[44];
                v5 = *(uint64_u *)&local_148[56];
                *(uint16_u *)(local_148 + (v7 << 1) + 96) = (uint32_t)v18 + 1;
            }
        continue_b39:
            v7 = v7 + 1;
        } while (v7 != 32);
        v5 = (uint32_t)v5 + 1;
    } while ((uint16_t)v6 != 0);
    return;
}

void sub_143ef2540(struct s_143ef2540_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 1;
    a1->f0x3_64 = 0x202010102020202;
    a1->f0xb_32 = 0x1010101;
    return;
}

void sub_143ef2560(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v6, v8, v20, v21;
    uint32_t v2, v18;
    uint128_t v3, v9, v10, v11, v12, v13, v15, v16, v17, v22, v23, v24, v26, v27, v28, v29;
    void *v7, *v19;
    v256_t v14, v25;
    uint8_t local_58[56];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    v2 = a5;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)a1,   &v3);
    if (v2 < 8) {
        v4 = 0;
    } else {
        v4 = v2 >> 3;
        v5 = v4 << 4;
        v6 = 0;
        do {
            v7 = a3 + (v6 << 1);
            v8 = v6 + 16;
            v9 = v_shuffle64x2(v_shuffle32x4(v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)v7 << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v7 + 4) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v7 + 8) << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v7 + 12) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle32x4(v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v7 + 16) << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v7 + 20) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v7 + 24) << 1)), 0, 16), insert128(v3, *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v7 + 28) << 1)), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), 0, 2);
            __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)v6 & 0xfffffff0,   a4,   &v10,   &v11);
            __unknown("unlifted vcvtph2ps",   v9,   &v12,   &v13);
            v14 = v_fmul32x8(concat256_128(v12, v13), concat256_128(v10, v11));
            v15 = v_fadd32x4(v_shuffle32x4(trunc128_256(v14), extract128_256(v14, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v14), extract128_256(v14, 128), 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v3 = insert128(v17, as_u32(as_f32((uint32_t)v17) + as_f32((uint32_t)v3)), 0, 32);
            v6 = v8;
        } while (v5 != v6);
    }
    v18 = v2 & 7;
    if (v18 != 0) {
        v19 = a3 + ((uint64_t)(uint32_t)(v4 << 3) << 2);
        *(v256_t *)v1 = v256(0, 0, 0, 0);
        v20 = 0;
        do {
            v21 = v20 << 2;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(v19 + v21) << 1)),   &v22);
            *(uint32_u *)(v1 + v21) = v22;
            v20 = v20 + 1;
        } while (v18 != v20);
        __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)v4 << 4,   a4,   &v23,   &v24);
        v25 = v_fmul32x8(concat256_128(v23, v24), *(v256_u *)v1);
        v26 = v_fadd32x4(v_shuffle32x4(trunc128_256(v25), extract128_256(v25, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v25), extract128_256(v25, 128), 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v3 = insert128(v28, as_u32(as_f32((uint32_t)v28) + as_f32((uint32_t)v3)), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v3,   &v29);
    *(uint16_u *)a1 = v29;
    return;
}
