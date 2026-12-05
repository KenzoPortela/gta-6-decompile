#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14084c290.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140104a00.h"
#include "unsorted/1401128b0.h"
#include "unsorted/140155f70.h"
#include "unsorted/1401648f0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140450d10.h"
#include "unsorted/140461da0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1405f1550.h"
#include "unsorted/14068e240.h"
#include "unsorted/1408b1620.h"
#include "unsorted/140acd4e0.h"
#include "unsorted/140e50f00.h"
#include "unsorted/14104e980.h"
#include "unsorted/1410f5fd0.h"
#include "unsorted/1411dda50.h"
#include "unsorted/1415372d0.h"
#include "unsorted/14153b930.h"
#include "unsorted/1416eded0.h"
#include "unsorted/1424e8b10.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142669fb0.h"
#include "unsorted/1435f3060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e29d40.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e72c70.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14506e270.h"
#include "unsorted/14509a6e0.h"
#include "unsorted/14509a710.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451332f0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451adff0.h"
#include "unsorted/14522be80.h"
#include "unsorted/145254e00.h"
#include "unsorted/145285440.h"
#include "unsorted/14528ea30.h"
#include "unsorted/14546c500.h"
#include "unsorted/145504340.h"
#include "unsorted/14552acc0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456dc830.h"

int8_t sub_14084c290(struct s_14084c290_0 *a1, struct s_14084c290_1 *a2)
{
    void *v1, *v3, *v6, *v9;
    uint128_t v2, v4, v10, v11, v14, v15;
    v256_t v5, v8, v13;
    bool v7;
    uint8_t v12, v16, v18;
    uint64_t v17, v20, v21;
    uint32_t v19;
    uint32_t local_324;
    uint64_t local_320;
    uint8_t local_318[64];
    uint8_t local_288[88];
    uint8_t local_228[64];
    uint8_t local_198[88];
    uint8_t local_138[140];
    uint8_t local_a8[88];

    v1 = (void *)a1 + 112;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(v256_u *)v3;
    a2->f0x20_64 = a1->f0x60_64;
    a2->f0x28_64 = a1->f0x68_64;
    *(v256_u *)a2 = v5;
    *(uint128_t *)((void *)a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    memcpy(local_138, a2, 140);
    v6 = (void *)a2 + 144;
    local_320 = (uint64_t)local_a8;
    sub_14084c630(local_a8, v6);
    *(uint64_u *)&local_a8[80] = a2->f0xe0_64;
    a2->f0x84_8 = 0;
    v7 = *(uint32_u *)&local_138[136] == 7;
    if (__builtin_expect(!!(v7), 0)) {
        local_324 = (uint32_t)sub_1424eeea0(a1, local_138);
    } else {
        local_324 = 0;
    }
    memcpy(local_318, a2, 140);
    sub_14084c630(local_288, v6);
    *(uint64_u *)&local_288[80] = a2->f0xe0_64;
    v8 = *(v256_u *)v3;
    v9 = (void *)a1 + 80;
    *(v256_u *)&local_318[16] = *(v256_u *)v9;
    *(v256_u *)local_318 = v8;
    v10 = *(uint128_t *)v1;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_318[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    if (v7) {
        v12 = 0;
    } else if ((uint8_t)sub_14104e980(a1->f0x9c_32, a1->f0xfa_8) != 0) {
        v12 = (uint8_t)sub_1456dc830(a1, local_318, __noarg, __noarg);
    } else {
        v12 = 0;
    }
    memcpy(local_228, a2, 140);
    sub_14084c630(local_198, v6);
    *(uint64_u *)&local_198[80] = a2->f0xe0_64;
    v13 = *(v256_u *)v3;
    *(v256_u *)&local_228[16] = *(v256_u *)v9;
    *(v256_u *)local_228 = v13;
    v14 = *(uint128_t *)v1;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_228[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    if (v7) {
        v16 = 0;
    } else {
        v16 = (uint8_t)sub_14084c680(a1, local_228);
    }
    v17 = local_320;
    v18 = local_324;
    if (v18 == 0) {
        if ((v12 & v16) == 1) {
            if (!(*(float_u *)&local_318[56] > *(float_u *)&local_228[56])) {
                memcpy(a2, local_228, 140);
                sub_1408b1620(v6, local_198);
                a2->f0xe0_64 = *(uint64_u *)&local_198[80];
                v19 = a1->f0x9c_32;
                if (sub_144e98ba0(v19) == 0) goto L_b12;
                sub_1401565c0(v19);
                goto L_b12;
            }
        } else {
            if (v16 != 0) {
                memcpy(a2, local_228, 140);
                v20 = (uint64_t)local_198;
                v21 = (uint64_t)local_228;
                goto L_b11;
            }
            if (v12 == 0) goto L_b12;
        }
        memcpy(a2, local_318, 140);
        sub_1408b1620(v6, local_288);
        a2->f0xe0_64 = *(uint64_u *)&local_288[80];
        a2->f0x84_8 = 1;
        goto L_b12;
    }
    memcpy(a2, local_138, 140);
    v20 = v17;
    v21 = (uint64_t)local_138;
L_b11:
    sub_1408b1620(v6, v20);
    a2->f0xe0_64 = *(uint64_u *)(v21 + 224);
L_b12:
    sub_1452858a0(local_198);
    sub_1452858a0(local_288);
    sub_1452858a0(v17);
    return v18 | (v12 | v16);
}

struct s_14084c630_0 *sub_14084c630(struct s_14084c630_0 *a1, struct s_14084c630_1 *a2)
{
    v256_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)a1 = v1;
    v2 = (void *)a2->f0x40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(ptr_u *)v2;
        v4 = VTCALL(v3, 2)(v2, v3);
    } else {
        v4 = 0;
    }
    a1->f0x40_64 = v4;
    return a1;
}

int32_t sub_14084c680(struct s_14084c680_0 *a1, struct s_14084c680_1 *a2)
{
    a2->f0x40_8 = 0;
    a2->f0x44_32 = *(uint32_u *)(a1->f0x20_64 + 92);
    a2->f0x48_64 = a1->f0x38_64;
    a2->f0x50_8 = 0;
    *(uint128_u *)((void *)a2 + 88) = 0;
    a2->f0x68_32 = 0;
    if ((uint8_t)(a1->f0xfa_8 - 7) > 1) {
        return sub_1410f8700(a1, a2);
    }
    return sub_14084c6d0(a1, a2);
}

int32_t sub_14084c6d0(struct s_14084c6d0_0 *a1, struct s_14084c6d0_1 *a2)
{
    uint64_t r13;
    uint64_t rbp;
    uint32_t v1, v56, v61, v65, v69, v72, v76, v79, v84, v94, v118, v124, v126, v128, v134, v137, v139,
        v141, v147, v172, v177, v181, v182, v183, v184, v185, v188, v189, v192, v193, v194, v195, v196,
        v197, v206, v241, v244;
    struct s_14084c6d0_32 *v2;
    struct s_14084c6d0_33 *v3;
    struct s_14084c6d0_35 *v4;
    struct s_14084c6d0_36 *v5;
    int16_t v6, v10, v15, v25, v29, v34;
    uint128_t v7, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v31, v32, v33, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v93, v123,
        v130, v131, v143, v144, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v176, v187, v191, v198, v200, v202, v203, v204,
        v205, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v238, v239;
    void *v8, *v9, *v27, *v28, *v57, *v63, *v71, *v78, *v95, *v111, *v120, *v121, *v127, *v132, *v133,
        *v135, *v140, *v145, *v146, *v186, *v190, *v199, *v207;
    struct s_14084c6d0_37 *v11;
    struct s_14084c6d0_38 *v30;
    uint8_t v53, v77, v106, v109, v122, v136;
    uint64_t v54, v58, v64, v66, v73, v82, v91, v92, v96, v97, v98, v99, v101, v105, v113, v114, v115,
        v116, v119, v179, v234, v237, v242, v243, v246;
    struct s_14084c6d0_39 *v55, *v107;
    struct s_14084c6d0_40 *v59;
    uint16_t v60, v68, v75, v100;
    bool v62, v70, v175;
    struct s_14084c6d0_41 *v67;
    struct s_14084c6d0_42 *v74;
    struct s_14084c6d0_43 *v80;
    struct s_14084c6d0_44 *v81;
    struct s_14084c6d0_45 *v83;
    v256_t v85, v86, v87, v88, v89, v90;
    struct s_14084c6d0_47 *v102, *v103;
    struct s_14084c6d0_46 *v104;
    struct s_14084c6d0_48 *v108;
    struct s_141539050_0 *v110;
    struct s_14084c6d0_53 *v112;
    struct s_14084c6d0_49 *v117;
    float v125, v129, v138, v142, v148, v149, v150, v151, v180, v201, v245;
    struct s_14084c6d0_51 *v173;
    struct s_14084c6d0_52 *v174;
    struct s_144e40a00_0 *v178;
    int32_t v233, v235;
    struct s_14084c6d0_56 *v236;
    struct s_1405f1550_0 *v240;
    uint8_t local_1108[80];
    uint32_t local_10b8;
    uint8_t local_10b4[12];
    uint128_t local_10a8;
    uint128_t local_1098;
    uint128_t local_1088;
    uint128_t local_1078;
    uint128_t local_1068;
    uint8_t local_1058[128];
    uint8_t local_fd8[37];
    uint8_t local_fa8[240];
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[16];
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1224];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = a2->f0x88_32;
    if (v1 - 3 <= 1) {
        return sub_1424eb840(a1, a2);
    }
    if (v1 == 5) {
        return sub_1424e8c20(a1, a2);
    }
    a2->f0x40_8 = 0;
    v2 = (struct s_14084c6d0_32 *)sub_141537700(a2->f0x44_32);
    v3 = (struct s_14084c6d0_33 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    v4 = *(ptr_u *)v2->f0xf8_64;
    v5 = *(ptr_u *)(v3->f0x18_64 + 24);
    v6 = v4->f0x3c_16;
    if (v6 == -1) {
        v7 = 0;
    } else {
        v8 = (void *)v5->f0x28_64;
        v9 = v8 + (int64_t)v6 * 80;
        v10 = *(uint16_u *)(v9 + 70);
        v7 = *(uint128_t *)(v9 + 16);
        if (((v8 == NULL) | (v10 < 0)) == 0) {
            v11 = v9 + (v10 - (uint64_t)*(uint16_u *)(v9 + 72)) * 80;
            do {
                v12 = *(uint128_t *)v11;
                v13 = v11->f0xc_32;
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = v11->f0x46_16;
                v16 = v_fadd32x4(v12, v12);
                v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                v18 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v14));
                v22 = v_fmuladd32x4(v_fneg32x4(v14), v20, v_fmul32x4(v17, v16));
                v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v24 = (uint32_t)v7;
                v7 = v_fmuladd32x4(v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)((void *)v11 + 16))));
                v11 = (void *)v11 + (v15 - (uint64_t)v11->f0x48_16) * 80;
            } while (v15 > -1);
        }
    }
    v25 = v4->f0x40_16;
    if (v25 == -1) {
        v26 = 0;
    } else {
        v27 = (void *)v5->f0x28_64;
        v28 = v27 + (int64_t)v25 * 80;
        v29 = *(uint16_u *)(v28 + 70);
        v26 = *(uint128_t *)(v28 + 16);
        if (((v27 == NULL) | (v29 < 0)) == 0) {
            v30 = v28 + (v29 - (uint64_t)*(uint16_u *)(v28 + 72)) * 80;
            do {
                v31 = *(uint128_t *)v30;
                v32 = v30->f0xc_32;
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v34 = v30->f0x46_16;
                v35 = v_fadd32x4(v31, v31);
                v36 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                v37 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                v40 = v_fmuladd32x4(v37, v35, v_fmul32x4(v38, v33));
                v41 = v_fmuladd32x4(v_fneg32x4(v33), v39, v_fmul32x4(v36, v35));
                v42 = v_fmuladd32x4(v_fneg32x4(v39), v37, v_fneg32x4(v_fmuladd32x4(v36, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v43 = (uint32_t)v26;
                v26 = v_fmuladd32x4(v_shuffle32x4(v42, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v40, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v41, v_shuffle32x4(v42, v40, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)((void *)v30 + 16))));
                v30 = (void *)v30 + (v34 - (uint64_t)v30->f0x48_16) * 80;
            } while (v34 > -1);
        }
    }
    v44 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
    v45 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    if (0.0f > a2->f0x28_f32) {
        *(uint128_t *)a2 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&a2->f0x20_64 = *(uint128_u *)&a2->f0x20_64 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v46 = a2->f0x10_64;
    v47 = a2->f0x30_64;
    v48 = a2->f0x38_32;
    *(ptr_u *)local_fd8 = local_fa8;
    v49 = v_shuffle32x4(v_fmuladd32x4(v45, v46, v47), v48, 0, 1, 4, 3);
    v50 = v_shuffle32x4(v_fmuladd32x4(v46, v44, v47), v48, 0, 1, 4, 3);
    *(uint128_u *)&local_fd8[8] = 0;
    *(uint64_u *)&local_fd8[24] = 0x4ffffffff;
    *(uint32_u *)&local_fd8[32] = 0;
    *(uint8_t *)&local_fd8[36] = 0;
    *(v256_u *)&local_fa8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_fa8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_fa8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_fa8[40] = 0xffff;
    *(v256_u *)&local_fa8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fa8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_fa8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_fa8[104] = 0xffff;
    *(v256_u *)&local_fa8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fa8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_fa8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_fa8[168] = 0xffff;
    *(v256_u *)&local_fa8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_fa8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_fa8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_fa8[232] = 0xffff;
    v51 = v_shuffle32x4(0, (uint128_t)a2->f0x6c_32, -1, -1, 4, -1);
    *(uint128_t *)local_1058 = v_fadd32x4(v49, v51);
    *(uint128_t *)&local_1058[16] = v49;
    v52 = v_shuffle32x4(v51, (uint128_t)a2->f0x70_32, -1, -1, 4, -1);
    *(uint128_t *)&local_1058[32] = v49;
    *(uint128_t *)&local_1058[48] = v_fsub32x4(v49, v52);
    *(uint128_t *)&local_1058[64] = v_fadd32x4(v50, v51);
    *(uint128_t *)&local_1058[80] = v50;
    *(uint128_t *)&local_1058[96] = v50;
    *(uint128_t *)&local_1058[112] = v_fsub32x4(v50, v52);
    v53 = a2->f0x50_8;
    v54 = (rbp & 0xffffffffffffff00) | v53;
    if (v53 == 1) {
        v55 = (struct s_14084c6d0_39 *)a2->f0x58_64;
        if (v55 != NULL && (int32_t)a2->f0x68_32 >= 3) {
            v56 = v55->f0x0_32;
            v57 = *(ptr_u *)&g_14a9e88c0;
            v58 = (uint64_t)v56 & 0xffff;
            if (v58 != 0xffff && (uint32_t)v58 <= 4799) {
                v59 = *(ptr_u *)(v57 + (v58 << 3) + 3120);
                if (v59 != NULL) {
                    v60 = v59->f0x8_16;
                    v61 = v56 >> 16;
                    v62 = v59->f0x48_16 != 0;
                    if (v61 < v60 && ((v60 != 0) | v62) != 0) {
                        v63 = (void *)v59->f0x0_64;
                        if (v63 != NULL) {
                            v64 = (uint64_t)v61 * 52;
                            if ((*(uint8_t *)(v63 + v64 + 12) & 0x20) != 0) goto L_b40;
                        }
                    }
                }
            }
            v65 = v55->f0x4_32;
            v66 = (uint64_t)v65 & 0xffff;
            if (v66 == 0xffff || (uint32_t)v66 > 4799) {
                v64 = v65;
            } else {
                v67 = *(ptr_u *)(v57 + (v66 << 3) + 3120);
                if (v67 == NULL) {
                    v64 = v65;
                } else {
                    v68 = v67->f0x8_16;
                    v69 = v65 >> 16;
                    v70 = v67->f0x48_16 != 0;
                    if (v69 >= v68 || ((v68 != 0) | v70) == 0) {
                        v64 = v69;
                    } else {
                        v71 = (void *)v67->f0x0_64;
                        if (v71 == NULL) {
                            v64 = v69;
                        } else {
                            v64 = (uint64_t)v69 * 52;
                            if ((*(uint8_t *)(v71 + v64 + 12) & 0x20) != 0) goto L_b40;
                        }
                    }
                }
            }
            v72 = v55->f0x8_32;
            v73 = (uint64_t)v72 & 0xffff;
            if (v73 == 0xffff || (uint32_t)v73 > 4799) goto L_b42;
            v74 = *(ptr_u *)(v57 + (v73 << 3) + 3120);
            if (v74 == NULL) goto L_b42;
            v75 = v74->f0x8_16;
            v76 = v72 >> 16;
            v77 = v74->f0x48_16 != 0;
            if (v76 >= v75 || ((v75 != 0) | v77) == 0) goto L_b42;
            v78 = (void *)v74->f0x0_64;
            if (v78 == NULL || (*(uint8_t *)(v78 + (uint64_t)v76 * 52 + 12) & 0x20) == 0) goto L_b42;
            v64 = (v64 & 0xffffffffffffff00) | v77;
        L_b40:
            local_e98 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v50, v49));
            if ((uint8_t)sub_145254e00(&g_14aad3e50, &local_e98, (v64 & 0xffffffffffff0000) | 1, 0) == 0) {
                if (a1 != NULL) {
                    sub_142669fb0(sub_144e29d40(a1->f0x9c_32));
                    v54 = (rbp & 0xffffffffffffff00) | a2->f0x50_8;
                    goto L_b43;
                }
                a2->f0x40_8 = 1;
                v54 = (rbp & 0xffffffffffffff00) | a2->f0x50_8;
                v79 = 0;
                goto L_b53;
            }
            a2->f0x50_8 = 0;
            v54 = 0;
        }
    }
L_b42:
    if (a1 == NULL) {
        v79 = 0;
        goto L_b53;
    }
L_b43:
    v80 = (struct s_14084c6d0_43 *)sub_144e72c70(a1);
    if (v80 != NULL) {
        v81 = (struct s_14084c6d0_44 *)sub_14522be80(v80->f0x9c_32);
        if ((((v81 == NULL) | ~(uint8_t)v54) & 1) == 0) {
            if ((int32_t)v81->f0x15f0_32 >= 1) {
                local_e58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                local_ea8 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_ea8, local_e68);
                sub_1435f3530(v81, local_e68, local_fd8, local_1058, 4, &local_e58);
                *(uint128_t *)local_958 = 0;
                v82 = (uint64_t)&local_e58;
                goto L_b82;
            }
            v54 = (v54 & 0xffffffffffffff00) | 1;
        }
    }
    v79 = (r13 & 0xffffffffffffff00) | 1;
L_b53:
    if (((uint8_t)v54 & 1) == 0 || a2->f0x68_32 != 3) {
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_1451ae520(local_e48);
        v83 = *(ptr_u *)local_e48;
        *(ptr_u *)&local_10b4[4] = a1;
        *(ptr_u *)&local_1108[72] = v2;
        *(uint32_u *)&local_1108[64] = v79;
        if (v83->f0x1e_8 != 3) {
            memcpy(local_958, local_e48, 1264);
        } else {
            v84 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_958 = *(v256_u *)local_e48;
            *(uint64_u *)&local_958[32] = 256;
            if (__builtin_expect(!!(v84 != 0), 0)) {
                if (v84 >= 257) {
                    *(uint32_u *)&local_958[32] = v84;
                }
                memcpy(local_930, local_e20, (uint64_t)v84 << 2);
                *(uint32_u *)&local_958[36] = v84;
            }
            v85 = *(v256_u *)&local_e20[1024];
            v86 = *(v256_u *)&local_e20[1101];
            v87 = *(v256_u *)&local_e20[1088];
            *(v256_u *)&local_930[1056] = *(v256_u *)&local_e20[1056];
            v88 = *(v256_u *)&local_e20[1144];
            *(v256_u *)&local_930[1101] = v86;
            *(v256_u *)&local_930[1088] = v87;
            *(v256_u *)&local_930[1024] = v85;
            v89 = *(v256_u *)&local_e20[1176];
            *(v256_u *)local_4b8 = v88;
            v90 = *(v256_u *)&local_e20[1192];
            *(v256_u *)&local_4b8[32] = v89;
            *(v256_u *)&local_4b8[48] = v90;
        }
        *(ptr_u *)local_958 = local_4b8;
        sub_140acd4e0(local_958, a2->f0x48_64);
        *(uint64_u *)&local_930[1096] = 4;
        *(uint64_u *)&local_930[1104] = 0xffffffffffffffff;
        v81 = (struct s_14084c6d0_44 *)sub_144febb80(local_958);
        v91 = 0;
        for (;;) {
            v92 = (uint64_t)local_1108 + (v91 << 5);
            v93 = *(uint128_t *)(v92 + 176);
            local_10a8 = *(uint128_t *)(v92 + 192);
            local_1098 = v93;
            sub_1451ae4b0(v81, &local_1098, &local_10a8);
            v94 = *(uint32_u *)&local_fd8[32];
            *(ptr_u *)&local_4b8[376] = local_fd8;
            if (__builtin_expect(!!(v94 == 3), 0)) {
                sub_144e71130(*(uint32_u *)&local_fd8[24]);
                *(uint16_u *)&local_fd8[30] = 0;
                *(uint32_u *)&local_fd8[32] = 0;
                v95 = *(ptr_u *)local_fd8;
                if (v95 == NULL) goto L_b76;
                memset(v95, 0, (uint32_t)*(uint16_u *)&local_fd8[28] << 6);
                if (*(uint16_u *)&local_fd8[28] != 0) {
                    v96 = 0;
                    v97 = 42;
                    do {
                        v96 = v96 + 1;
                        v98 = *(uint64_u *)local_fd8 + v97;
                        *(uint64_u *)(v98 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v98 = 0;
                        *(uint16_u *)(v98 - 2) = 0xffff;
                        v97 = v97 + 64;
                    } while (v96 < *(uint16_u *)&local_fd8[28]);
                }
            }
            v99 = *(uint64_u *)local_fd8;
            if (__builtin_expect(!!(v99 == 0), 0)) {
            L_b76:
                sub_144ec6720();
                v100 = *(uint16_u *)&local_fd8[28];
                v101 = (uint32_t)v100 << 6;
                v102 = (struct s_14084c6d0_47 *)sub_144f97130(v101);
                if (__builtin_expect(!!(v100 != 0 && v102 != NULL), 1)) {
                    v103 = v102;
                    do {
                        *(v256_u *)((void *)v103 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v103 = v256(0, 0, 0, 0);
                        v103->f0x20_64 = 0xffffffff00000000;
                        v103->f0x28_16 = 0xffff;
                        v103 = (void *)v103 + 64;
                    } while ((uint64_t)v103 != (uint64_t)v102 + v101);
                }
                *(ptr_u *)local_fd8 = v102;
                sub_144ec6670();
                *(uint8_t *)&local_fd8[36] = 1;
                v99 = *(uint64_u *)local_fd8;
            }
            sub_144f65500(*(uint64_u *)local_958, v99, *(uint16_u *)&local_fd8[28], 0);
            v104 = *(ptr_u *)local_958;
            v104->f0x10_64 = (uint64_t)local_fd8;
            if (v91 < *(uint16_u *)&local_fd8[28]) {
                sub_144f65500(v104, (v91 << 6) + *(uint64_u *)local_fd8, 1, 0);
            }
            v82 = v91 + 1;
            sub_1400d0610(local_958, 0);
            if (__builtin_expect(!!(v91 != 3), 0)) {
                v91 = v82;
            } else {
                break;
            }
        }
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v2 = *(ptr_u *)&local_1108[72];
        v105 = *(uint64_u *)&local_4b8[392];
        if (__builtin_expect(!!((uint64_t)local_328 != v105 && v105 != 0), 0)) {
            sub_144d9c130(v105);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(local_958);
        v106 = *(uint8_t *)&local_1108[64];
        a1 = *(ptr_u *)&local_10b4[4];
        *(uint128_t *)local_958 = 0;
        v54 = (uint64_t)local_fd8;
    } else {
        sub_140e51380(local_958);
        v107 = (struct s_14084c6d0_39 *)a2->f0x58_64;
        sub_14509a710(local_958, 3, v107);
        v82 = a2->f0x60_64;
        sub_14509a6e0(local_958, 3, *(uint16_u *)v82);
        sub_14509a710(local_958, 4, (void *)v107 + 4);
        sub_14509a6e0(local_958, 4, *(uint16_u *)(v82 + 2));
        sub_14509a710(local_958, 5, (void *)v107 + 8);
        *(uint16_u *)&local_930[240] = 4;
        local_e78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1435f3840(local_958, local_fd8, local_1058, 4, &local_e78);
        *(uint128_t *)local_958 = 0;
        v106 = v79;
        v81 = (void *)v107 + 8;
    }
    if (v106 == 0) {
        *(uint64_u *)local_e48 = 0xffffffffffffffff;
        v108 = NULL;
        v109 = 0;
        goto L_b89;
    }
L_b82:
    if (a2->f0x7c_8 == 1) {
        v110 = (struct s_141539050_0 *)sub_14068e420(a1->f0x9c_32);
        if (v110 == NULL) {
            v111 = (void *)sub_144e3bfa0(a1);
            v112 = (struct s_14084c6d0_53 *)sub_144e8f430(v111, *(uint32_u *)&g_14aae383c);
            if (v112 != NULL) {
                if (VCALL(&v112->f0x8_64, 4)((void *)v112 + 8)   != 0) {
                    v81 = (struct s_14084c6d0_44 *)sub_14546c500();
                    v82 = v112->f0x8_64;
                    if (VTCALL(v82, 7)((void *)v112 + 8)   == 0) {
                        v113 = 0;
                    } else {
                        v113 = *(uint32_u *)(VCALL(&v112->f0x8_64, 7)((void *)v112 + 8)   + 24);
                    }
                    sub_14153b930(v81, local_958, a1, v113);
                }
            }
        } else {
            sub_141539050(v110, local_958, a1);
        }
    }
    if (*(uint32_u *)&local_958[4] != 0) {
        v114 = 0;
        v115 = 0;
        do {
            v114 = v114 + 1;
            v116 = *(uint64_u *)local_fd8 + (v115 << 2);
            *(uint128_t *)v116 = v_shuffle32x4(*(uint128_t *)(*(uint64_u *)&local_958[8] + v115), *(uint128_u *)v116, 0, 1, 2, 7);
            v115 = v115 + 16;
        } while (v114 < *(uint32_u *)&local_958[4]);
    }
    *(uint64_u *)local_e48 = 0xffffffffffffffff;
    v108 = (struct s_14084c6d0_48 *)sub_14515d910(a1->f0x9c_32);
    v109 = 1;
L_b89:
    v117 = *(ptr_u *)local_fd8;
    v118 = v117->f0x20_32;
    v119 = *(uint64_u *)&g_14abbf348 + 40;
    v120 = *(ptr_u *)v119;
    v121 = v120 + ((uint32_t)(uint16_t)v118 << 4);
    if (*(uint16_u *)(v121 + 8) != (uint16_t)(v118 >> 16)) {
        v122 = 0;
        v123 = v48;
        v124 = 0xffffffff;
    } else if (*(uint64_u *)v121 == 0) {
        v122 = 0;
        v123 = v48;
        v124 = 0xffffffff;
    } else {
        v125 = v117->f0x8_f32;
        *(uint32_u *)local_e48 = 0;
        v122 = 1;
        v123 = (uint128_t)as_u32(v125 + 0.005f);
        v124 = 0;
    }
    v126 = v117->f0x60_32;
    v127 = v120 + ((uint32_t)(uint16_t)v126 << 4);
    if (*(uint16_u *)(v127 + 8) != (uint16_t)(v126 >> 16) || *(uint64_u *)v127 == 0) {
        if (v122 == 0) {
            v128 = 0;
            goto L_b103;
        }
    } else {
        v129 = v117->f0x48_f32;
        if (v122 == 0 || (v130 = v_fsub32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v123, (uint128_t)as_u32(v129), 0, 4, 2, 3)), v131 = v_fmax_x86_32x4(v130 ^ u128(0x8000000080000000, 0x8000000080000000), v130), as_f32((uint32_t)v131) > as_f32((uint32_t)v_shuffle32x4(v131, v131, 1, 1, 3, 3)))) {
            *(uint32_u *)local_e48 = 1;
            v123 = (uint128_t)as_u32(v129 + 0.005f);
            v124 = 1;
        }
    }
    v132 = (void *)a2->f0xe0_64;
    v49 = v_shuffle32x4(v49, v123, 0, 1, 4, 3);
    v128 = (v54 & 0xffffffffffffff00) | 1;
    if (v132 != NULL) {
        v133 = (void *)v117 + ((uint64_t)v124 << 6);
        *(uint128_t *)(v132 + 96) = *(uint128_t *)v133;
        *(uint128_t *)(a2->f0xe0_64 + 112) = *(uint128_t *)(v133 + 16);
        v120 = *(ptr_u *)v119;
    }
L_b103:
    v134 = v117->f0xa0_32;
    v135 = v120 + ((uint32_t)(uint16_t)v134 << 4);
    if (*(uint16_u *)(v135 + 8) != (uint16_t)(v134 >> 16) || *(uint64_u *)v135 == 0) {
        v136 = 0;
        v137 = 0xffffffff;
    } else {
        v138 = v117->f0x88_f32;
        *(uint32_u *)&local_e48[4] = 2;
        v136 = 1;
        v123 = (uint128_t)as_u32(v138 + 0.005f);
        v137 = 2;
    }
    v139 = v117->f0xe0_32;
    *(uint32_u *)&local_1108[64] = v124;
    v140 = v120 + ((uint32_t)(uint16_t)v139 << 4);
    if (*(uint16_u *)(v140 + 8) != (uint16_t)(v139 >> 16) || *(uint64_u *)v140 == 0) {
        if (v136 == 0) {
            v141 = 0;
            goto L_b116;
        }
    } else {
        v142 = v117->f0xc8_f32;
        if (v136 == 0 || (v143 = v_fsub32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v123, (uint128_t)as_u32(v142), 0, 4, 2, 3)), v144 = v_fmax_x86_32x4(v143 ^ u128(0x8000000080000000, 0x8000000080000000), v143), as_f32((uint32_t)v144) > as_f32((uint32_t)v_shuffle32x4(v144, v144, 1, 1, 3, 3)))) {
            *(uint32_u *)&local_e48[4] = 3;
            v123 = (uint128_t)as_u32(v142 + 0.005f);
            v137 = 3;
        }
    }
    v145 = (void *)a2->f0xe0_64;
    v50 = v_shuffle32x4(v50, v123, 0, 1, 4, 3);
    v141 = (v82 & 0xffffffffffffff00) | 1;
    if (v145 != NULL) {
        v146 = (void *)v117 + ((uint64_t)v137 << 6);
        *(uint128_t *)(v145 + 160) = *(uint128_t *)v146;
        *(uint128_t *)(a2->f0xe0_64 + 176) = *(uint128_t *)(v146 + 16);
    }
L_b116:
    v147 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1404532f0(v2, local_10b4, &local_10b8);
    if ((uint8_t)v128 != 0) {
        v148 = *(float_u *)local_10b4;
        if (v108 == NULL) {
            v149 = 0.0f;
        } else {
            v149 = as_f32((uint32_t)sub_14513a0e0(sub_14552acc0(v108, 30)));
        }
        v49 = v_shuffle32x4(v49, (uint128_t)as_u32(v148 + as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2)) - v149), 0, 1, 4, 3);
    }
    if ((uint8_t)v141 != 0) {
        v150 = as_f32(local_10b8);
        if (v108 == NULL) {
            v151 = 0.0f;
        } else {
            v151 = as_f32((uint32_t)sub_14513a0e0(sub_14552acc0(v108, 32)));
        }
        v50 = v_shuffle32x4(v50, (uint128_t)as_u32(v150 + as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2)) - v151), 0, 1, 4, 3);
    }
    v152 = v_shuffle32x4(v50, v49, 0, 5, 2, 3);
    v153 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
    a2->f0x0_64 = v_fsub32x4(v_shuffle32x4(v152, v152, 1, 0, 6, 7), v_shuffle32x4(v153, v153, 1, 0, 6, 7));
    a2->f0x8_32 = 0;
    v154 = *(uint128_t *)a2;
    v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = rsqrtps(v157);
    v159 = v_fcmp_olt32x4(0, v157) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v154);
    v160 = v_fsub32x4(v49, v50);
    *(uint128_t *)a2 = v159;
    v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
    v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
    v164 = rsqrtps(v163);
    v165 = v_fcmp_olt32x4(0, v163) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v164, v164), v163), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164), v160);
    a2->f0x10_64 = v165;
    a2->f0x18_32 = (uint32_t)(v165 >> 64);
    v166 = *(uint128_t *)&a2->f0x10_64;
    v167 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v159, v159, 2, 0, 5, 7)), v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v166, v166, 2, 0, 5, 7), v_shuffle32x4(v159, v159, 1, 2, 4, 7)));
    a2->f0x20_64 = v167;
    a2->f0x28_32 = (uint32_t)(v167 >> 64);
    if (v109 == 0) {
        v168 = v147;
        v169 = (uint128_t)as_u32(as_f32((uint32_t)v45) - as_f32((uint32_t)v44));
        v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
        v171 = rcpps(v170);
        *(uint128_t *)&a2->f0x30_64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v171, v170, u128(0xbf800000bf800000, 0xbf800000bf800000))), v171, v171), v_fmuladd32x4(v50, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v168, v168, 0, 0, 0, 0))));
    } else {
        *(uint32_u *)&local_1108[68] = v141;
        *(uint32_u *)&local_1108[72] = v128;
        v172 = a1->f0x9c_32;
        v173 = (struct s_14084c6d0_51 *)sub_145504340(v172);
        v174 = (struct s_14084c6d0_52 *)sub_144fe37f0(v172);
        v175 = v173 == NULL;
        if (!(((v174 == NULL) | v175) != 0)) {
            v178 = (struct s_144e40a00_0 *)sub_1450bb780(v172);
            if (v178 == NULL) {
                local_1068 = 0;
            } else {
                sub_144e40a00(v178, &local_1068);
            }
            v128 = *(uint32_u *)&local_1108[72];
            v179 = sub_1411deb20(a1);
            v177 = *(uint32_u *)&local_1108[64];
            if ((uint8_t)v179 == 0) {
                v176 = 0;
            } else {
                v180 = v173->f0x54_f32;
                if (v180 != 0.0f) {
                    v181 = v174->f0x30_32;
                    if (v181 == 0) {
                        v176 = 0;
                    } else {
                        v182 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
                        v183 = ((v182 >> 16) ^ v182) * 0x85ebca6b;
                        v184 = ((v183 >> 13) ^ v183) * 0xc2b2ae35;
                        v185 = (v184 >> 16) ^ v184;
                        v186 = (void *)v174->f0x38_64;
                        v187 = (uint8_t)v185 & 0x7f;
                        v188 = v185 >> 7;
                        for (;;) {
                            v189 = v188 & (v181 - 1);
                            v190 = v186 + (uint64_t)v189 * 144;
                            v191 = *(uint128_t *)v190;
                            v192 = movemask8x16(v_eq8x16(v191, v_shuffle8x16(v187, v187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v192 != 0) {
                                v193 = (uint16_t)v192;
                                do {
                                    v194 = ctz32(v193);
                                    if (*(uint32_u *)(v190 + ((uint64_t)v194 << 3) + 16) != v182) goto continue_14084d964;
                                    v195 = (v189 << 4) | v194;
                                    if (v195 == -1) {
                                        v176 = 0;
                                        v177 = *(uint32_u *)&local_1108[64];
                                        goto L_b152;
                                    }
                                    if (*(uint64_u *)(v174->f0x28_64 + ((uint64_t)*(uint32_u *)(v186 + (uint64_t)(v195 >> 4) * 144 + ((uint64_t)(v194 & 0xf) << 3) + 20) << 3)) == 0) {
                                        v176 = 0;
                                        v177 = *(uint32_u *)&local_1108[64];
                                        goto L_b152;
                                    }
                                    v176 = sub_14528ea30(a1->f0x9c_32, 1);
                                    v177 = *(uint32_u *)&local_1108[64];
                                    goto L_b152;
                                continue_14084d964:
                                    v196 = (v193 - 1) & v193;
                                    v193 = v196;
                                } while (v193 != 0);
                            }
                            if (movemask8x16(v_select8x16(v191, v_neg8x16(v191), v191) & v_ne8x16(v191, 0)) != 0) break;
                            v188 = v189 + 1;
                        }
                        v176 = 0;
                        v177 = *(uint32_u *)&local_1108[64];
                    }
                } else {
                    v176 = 0;
                }
            }
        } else {
            v128 = *(uint32_u *)&local_1108[72];
            v176 = 0;
            v177 = *(uint32_u *)&local_1108[64];
        }
    L_b152:
        v197 = a2->f0x88_32;
        if (__builtin_expect(!!(v197 > 6), 0)) {
            v198 = v176;
        } else {
            switch ((uint64_t)v197) {
            case 0:
                v199 = *(ptr_u *)local_fd8;
                if ((int32_t)v177 < 0) {
                    v200 = u128(0x3f800000, 0x0);
                } else {
                    v200 = v_fadd32x4(*(uint128_t *)(v199 + ((uint64_t)v177 << 6) + 16), u128(0x3f800000, 0x0));
                }
                v141 = *(uint32_u *)&local_1108[68];
                if ((int32_t)v137 >= 0) {
                    v200 = v_fadd32x4(v200, *(uint128_u *)(v199 + ((uint64_t)v137 << 6) + 16));
                }
                if (v175) {
                    a2->f0x78_8 = 0;
                    v201 = as_f32((uint32_t)v176);
                    v177 = *(uint32_u *)&local_1108[64];
                    goto L_b163;
                }
                v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                v205 = rsqrtps(v204);
                local_e88 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v204), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v205, v205), v204), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), v200), u128(0x3f800000, 0x0));
                if ((uint8_t)sub_1416eded0(v173, &local_e88) != 0) {
                    v198 = v176 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                } else {
                    v198 = v176;
                }
                v177 = *(uint32_u *)&local_1108[64];
                a2->f0x78_8 = (uint8_t)((uint32_t)v_fcmp_une32x4(v198, 0) & (uint32_t)v_fcmp_oeq32x4(v198, v176 ^ u128(0x8000000080000000, 0x8000000080000000))) & 1;
                v206 = a2->f0x88_32;
                goto L_b160;
            case 1:
                v198 = v176 | u128(0x8000000080000000, 0x8000000080000000);
                break;
            case 2:
                v198 = v176 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                break;
            case 3: case 4: case 5:
                v198 = v176;
                break;
            case 6:
                a2->f0x79_8 = 0;
                v198 = 0;
                break;
            default:
                __unreachable();
            }
        }
        v141 = *(uint32_u *)&local_1108[68];
        a2->f0x78_8 = (uint8_t)((uint32_t)v_fcmp_une32x4(v198, 0) & (uint32_t)v_fcmp_oeq32x4(v198, v176 ^ u128(0x8000000080000000, 0x8000000080000000))) & 1;
        if (__builtin_expect(!!(v175), 0)) {
            v201 = as_f32((uint32_t)v198);
        } else {
            v206 = v197;
        L_b160:
            v173->f0x54_32 = v198;
            v173->f0xbc_8 = as_f32((uint32_t)v198) > 0.0f;
            if (v206 != 6) {
                v201 = as_f32((uint32_t)v198);
            } else {
                sub_14056c7f0(v173, 1);
                v201 = as_f32((uint32_t)v198);
                v177 = *(uint32_u *)&local_1108[64];
            }
        }
    L_b163:
        v207 = *(ptr_u *)local_fd8;
        if ((int32_t)v177 < 0) {
            v208 = 0;
        } else {
            v208 = *(uint128_t *)(v207 + ((uint64_t)v177 << 6));
        }
        if ((int32_t)v137 >= 0) {
            v208 = v_fadd32x4(v208, *(uint128_u *)(v207 + ((uint64_t)v137 << 6)));
        }
        v209 = v147;
        v210 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v208);
        v211 = (uint128_t)as_u32(as_f32((uint32_t)v45) - as_f32((uint32_t)v44));
        v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
        v213 = rcpps(v212);
        v214 = (uint128_t)as_u32(v201 * 0.63661975f);
        v215 = v_shuffle32x4(v214, v214, 0, 0, 0, 0);
        v216 = v_ftosi_rtz32x4(v_fadd32x4(v215, (v215 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v217 = v_sitof32x4(v216);
        v218 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v213, v212, u128(0xbf800000bf800000, 0xbf800000bf800000))), v213, v213), v_fmuladd32x4(v50, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v209, v209, 0, 0, 0, 0))));
        v219 = *(uint128_t *)&a2->f0x20_64;
        v220 = v_fmuladd32x4(v217, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v217, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v201), (uint128_t)as_u32(v201), 0, 0, 0, 0)));
        v221 = v_fmul32x4(v220, v220);
        v222 = v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v223 = v_fmuladd32x4(v_fmul32x4(v221, v220), v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v220);
        v224 = v216 & u128(0x100000001, 0x100000001);
        v225 = v_select32x4(v_eq32x4(v224, 0), v223, v222);
        v226 = v_select32x4(v_sub32x4(0, v224), v223, v222);
        v227 = *(uint128_t *)a2;
        v228 = v_select32x4(v_eq32x4(v_sub32x4(v216, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v226, v226 ^ u128(0x8000000080000000, 0x8000000080000000));
        v229 = v_select32x4(v_eq32x4(v216 & u128(0x200000002, 0x200000002), 0), v225, v225 ^ u128(0x8000000080000000, 0x8000000080000000));
        v230 = v_fmuladd32x4(v227, v229, v_fmul32x4(v219, v228));
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v219), v229, v_fmul32x4(v228, v227));
        *(uint128_t *)&a2->f0x20_64 = v230;
        v231 = v_shuffle32x4(v_fmul32x4(v219, v_fsub32x4(v218, v210)), 0, 0, 1, 2, 7);
        v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
        *(uint128_t *)&a2->f0x30_64 = v_shuffle32x4(v218, v_fmuladd32x4(v230, v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7)), v210), 0, 1, 6, 3);
        if (v108 != NULL) {
            sub_14506e270(v108);
            sub_1405ed160(v108, a2);
            v233 = v108->f0x94_32;
            if (v233 >= 1) {
                v234 = 0;
                do {
                    v235 = *(uint32_u *)(local_1108 + (v234 << 2) + 704);
                    if (v235 < 0) goto continue_b176;
                    v236 = *(ptr_u *)&g_14abbf348;
                    v237 = *(uint64_u *)local_fd8 + ((int64_t)v235 << 6);
                    v238 = insert128(0x3ba3d70a, as_u32(0.005f + *(float_u *)(v237 + 8)), 0, 32);
                    v239 = *(uint128_t *)v237;
                    v240 = *(ptr_u *)(v108->f0x98_64 + (v234 << 3));
                    local_1078 = u128(0x3f800000, 0x0);
                    v241 = *(uint32_u *)(v237 + 32);
                    v242 = v236->f0x28_64 + ((uint32_t)(uint16_t)v241 << 4);
                    if (*(uint16_u *)(v242 + 8) != (uint16_t)(v241 >> 16)) {
                        v243 = 0;
                    } else {
                        v243 = ((uint64_t)(v241 >> 16) & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v242 != 0);
                    }
                    local_1088 = v_shuffle32x4(v239, v238, 0, 1, 4, 3);
                    sub_1405f1550(v240, a2, &local_1088, v243, &local_1078, 0xffffffff00000000, 0, 0);
                continue_b176:
                    v234 = v234 + 1;
                } while ((uint64_t)v233 != v234);
            }
            sub_1402c34a0(v108, 1);
            v128 = *(uint32_u *)&local_1108[72];
            v141 = *(uint32_u *)&local_1108[68];
            v108->f0x180_16 = 257;
        }
    }
    if (((uint8_t)v128 & (uint8_t)v141) != 1) {
        v244 = 0;
    } else {
        v245 = a2->f0x18_f32;
        v244 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(0.5f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v245) ^ u128(0x8000000080000000, 0x8000000080000000))), v245));
    }
    *(uint32_u *)&local_958[4] = 0;
    v246 = *(uint64_u *)&local_958[8];
    if (v246 != 0) {
        sub_144d9c130(v246);
    }
    sub_144e510e0(local_fd8);
    return v244;
}
