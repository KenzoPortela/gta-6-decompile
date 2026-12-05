#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a1cac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140019db0.h"
#include "unsorted/140068c00.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140096e60.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/140312660.h"
#include "unsorted/1432ae380.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/145058cd0.h"
#include "unsorted/14544d4a0.h"
#include "unsorted/14544e060.h"
#include "unsorted/14544e6b0.h"

uint64_t class_1463de130__vf22(struct class_1463de130 *self, struct s_140a1cac0_1 *a2)
{
    int32_t v1, v89, v90, v91, v93, v96, v97, v114, v115, v116, v117, v137, v183;
    uint64_t v2, v7, v9, v13, v26, v27, v33, v34, v62, v94, v178, v180, v184, v189, v190;
    uint128_t v3, v4, v5, v14, v15, v28, v29, v30, v31, v32, v36, v37, v38, v39, v40, v41, v42, v43, v45,
        v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v95, v99, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v118, v119, v120, v121, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v138, v140, v141, v142, v143, v144, v145, v146, v147, v148, v150, v156, v157, v159,
        v161, v163, v174, v175;
    uint32_t v6, v8, v10, v12, v122, v139, v173, v176, v177, v186, v187, v188, v191, v192;
    uint8_t v11, v16, v92;
    void *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v44, *v53, *v63, *v98, *v149, *v151, *v152,
        *v153, *v154, *v155, *v158, *v160, *v162, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171,
        *v172;
    v256_t v35;
    float v100, v179, v182;
    struct s_140a1cac0_32 *v181;
    struct s_140a1cac0_33 *v185;
    struct s_140a1cac0_34 *v193;
    uint8_t local_438[76];
    uint32_t local_3ec;
    uint8_t local_3e8[112];
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[196];
    uint8_t local_248[196];
    uint8_t local_178[144];

    v1 = self->f0x162c_32;
    v2 = (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)v1 << 2)) * 752;
    v3 = *(uint128_t *)(g_1484be360 + v2);
    v4 = *(uint32_u *)(g_1484be24c + v2);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint32_u *)(g_1484be34c + v2);
    v7 = v2 + (uint64_t)g_1484be240;
    v8 = *(uint32_u *)(g_1484be480 + v2);
    *(uint32_u *)&local_438[68] = *(uint32_u *)v7;
    v9 = sub_144dacd70();
    v10 = v8 & 0x40;
    v11 = (uint8_t)v9 & (uint8_t)(v10 >> 6);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        *(uint32_u *)&local_438[56] = (v8 >> 13) & 1;
    } else {
        v12 = (uint32_t)(((uint64_t)(v10 >> 6) << 1) + 4) & v8;
        *(uint32_u *)&local_438[56] = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            *(uint32_u *)&local_438[56] = (v8 >> 13) & 1;
        }
    }
    a2->f0x70c_8 = a2->f0x70c_8 & 0xb1;
    *(uint32_u *)&local_438[72] = v8;
    sub_14544dff0((uint32_t)v1, local_318);
    if (((uint8_t)*(uint16_u *)&local_318[2] & 2) != 0) {
        v13 = sub_140a1dcb0(self->f0x162c_32);
    } else {
        v13 = 0;
    }
    a2->f0x71c_32 = v13;
    v14 = v_shuffle32x4(v3, (uint128_t)v6, 0, 1, 2, 4);
    v15 = v_shuffle32x4(v3, v5, 0, 1, 2, 7);
    v16 = *(uint8_t *)&local_438[56];
    v17 = (void *)self + ((int64_t)*(int32_u *)&g_14a210d10 << 8);
    v18 = v17 + 2176;
    *(v256_u *)v18 = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2144) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2112) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2080) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2048) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2016) = v256(0, 0, 0, 0);
    v19 = v17 + 1984;
    *(v256_u *)v19 = v256(0, 0, 0, 0);
    v20 = v17 + 2216;
    *(uint8_t *)v20 = 0;
    *(uint128_t *)(v17 + 1968) = v14;
    v21 = v17 + 2208;
    *(uint64_u *)v21 = 0x3f80000000000000;
    v22 = v17 + 2496;
    *(v256_u *)v22 = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2528) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2560) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2592) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2624) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2656) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 2688) = v256(0, 0, 0, 0);
    *(uint8_t *)(v17 + 2728) = 0;
    *(uint128_t *)(v17 + 2480) = v15;
    v23 = v17 + 2720;
    *(uint64_u *)v23 = 0x3f80000000000000;
    *(v256_u *)(v17 + 3200) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 3168) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 3136) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 3104) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 3072) = v256(0, 0, 0, 0);
    *(v256_u *)(v17 + 3040) = v256(0, 0, 0, 0);
    v24 = v17 + 3008;
    *(v256_u *)v24 = v256(0, 0, 0, 0);
    *(uint8_t *)(v17 + 3240) = 0;
    *(uint128_t *)(v17 + 2992) = v14;
    v25 = v17 + 3232;
    *(uint64_u *)v25 = 0x3f80000000000000;
    *(uint32_u *)&local_318[192] = 0;
    *(uint32_u *)&local_248[192] = 0;
    if (v16 != 0) {
        local_328 = v5;
        local_338 = v3;
        v26 = sub_14544e060(local_3e8, local_178, &local_338, &local_328, (void *)&g_1484be4a0 + v2, &local_3ec, local_318);
        if (v26 != 0) {
            v27 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
            v28 = v_fmul32x4(v5, u128(0x3f9333333f933333, 0x3f9333333f933333));
            v29 = v_fsub32x4(v_shuffle32x4(v3, v28, 0, 1, 2, 7), *(uint128_u *)(v27 + 240));
            v30 = v_fmul32x4(v28, v28);
            v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_shuffle32x4(v30, v30, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v26 : v26 | 0x2000000000;
            v34 = a2->f0x708_64 | v33;
            a2->f0x708_64 = v34 | 0x200000000;
            if (*(int16_u *)(g_1484be484 + v2) >= 0) {
                a2->f0x708_64 = v34 | 0x1200000000;
            }
            if ((v33 >> 34) & 1) {
                v35 = *(v256_u *)local_3e8;
                *(v256_u *)((void *)a2 + 1216) = *(v256_u *)&local_3e8[32];
                *(v256_u *)((void *)a2 + 1184) = v35;
                v36 = *(uint128_t *)local_3e8;
                v37 = *(uint128_t *)&local_3e8[32];
                v38 = *(uint128_t *)&local_3e8[16];
                v39 = *(uint128_t *)&local_3e8[48];
                v40 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
                v41 = v_shuffle32x4(v38, v39, 0, 4, 1, 5);
                v42 = v_shuffle32x4(v38, v39, 2, 6, 3, 7);
                v43 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
                v44 = v19 + ((int64_t)*(int32_u *)v21 << 4);
                *(uint128_t *)v44 = v_shuffle32x4(v40, v41, 0, 4, 1, 5);
                *(uint128_t *)(v44 + 16) = v_shuffle32x4(v40, v41, 2, 6, 3, 7);
                *(uint128_t *)(v44 + 32) = v_shuffle32x4(v43, v42, 0, 4, 1, 5);
                *(uint128_t *)(v44 + 48) = v_shuffle32x4(v43, v42, 2, 6, 3, 7);
                *(uint32_u *)v21 = *(uint32_u *)v21 + 4;
            }
            if (__builtin_expect(!!((v33 >> 35) & 1), 1)) {
                memcpy((void *)a2 + 1040, local_178, 144);
                v45 = *(uint128_t *)local_178;
                v46 = *(uint128_t *)&local_178[32];
                v47 = *(uint128_t *)&local_178[16];
                v48 = *(uint128_t *)&local_178[48];
                v49 = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
                v50 = v_shuffle32x4(v47, v48, 0, 4, 1, 5);
                v51 = v_shuffle32x4(v47, v48, 2, 6, 3, 7);
                v52 = v_shuffle32x4(v45, v46, 2, 6, 3, 7);
                v53 = v19 + ((int64_t)*(int32_u *)v21 << 4);
                *(uint128_t *)v53 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
                *(uint128_t *)(v53 + 16) = v_shuffle32x4(v49, v50, 2, 6, 3, 7);
                *(uint128_t *)(v53 + 32) = v_shuffle32x4(v52, v51, 0, 4, 1, 5);
                *(uint128_t *)(v53 + 48) = v_shuffle32x4(v52, v51, 2, 6, 3, 7);
                v54 = *(uint128_t *)&local_178[64];
                v55 = *(uint128_t *)&local_178[96];
                v56 = *(uint128_t *)&local_178[80];
                v57 = *(uint128_t *)&local_178[112];
                v58 = v_shuffle32x4(v54, v55, 0, 4, 1, 5);
                v59 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
                v60 = v_shuffle32x4(v56, v57, 2, 6, 3, 7);
                v61 = v_shuffle32x4(v54, v55, 2, 6, 3, 7);
                *(uint128_t *)(v53 + 64) = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
                *(uint128_t *)(v53 + 80) = v_shuffle32x4(v58, v59, 2, 6, 3, 7);
                *(uint128_t *)(v53 + 96) = v_shuffle32x4(v61, v60, 0, 4, 1, 5);
                *(uint128_t *)(v53 + 112) = v_shuffle32x4(v61, v60, 2, 6, 3, 7);
            }
            *(uint32_u *)v21 = local_3ec;
        }
    }
    v62 = v2 + (uint64_t)g_1484be520;
    if (*(int32_u *)v62 >= 1) {
        a2->f0x70c_8 = a2->f0x70c_8 | 0x42;
        v63 = (void *)&g_1484be4a0 + v2;
        sub_140a1dc50(v63, local_178);
        v64 = *(uint128_t *)local_178;
        v65 = *(uint128_t *)&local_178[32];
        v66 = *(uint128_t *)&local_178[16];
        v67 = *(uint128_t *)&local_178[48];
        v68 = *(uint128_t *)&local_178[80];
        v69 = *(uint128_t *)&local_178[64];
        v70 = v_shuffle32x4(v64, v65, 0, 4, 1, 5);
        v71 = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
        v72 = v_shuffle32x4(v66, v67, 2, 6, 3, 7);
        v73 = v_shuffle32x4(v64, v65, 2, 6, 3, 7);
        v74 = v_shuffle32x4(v73, v72, 2, 6, 3, 7);
        v75 = v_shuffle32x4(v73, v72, 0, 4, 1, 5);
        v76 = v_shuffle32x4(v70, v71, 2, 6, 3, 7);
        v77 = v_shuffle32x4(v70, v71, 0, 4, 1, 5);
        v78 = *(uint128_t *)&local_178[112];
        v79 = *(uint128_t *)&local_178[96];
        *(uint128_t *)((void *)a2 + 1248) = v77;
        *(uint128_t *)((void *)a2 + 1264) = v76;
        *(uint128_t *)((void *)a2 + 1280) = v75;
        *(uint128_t *)((void *)a2 + 1296) = v74;
        v80 = v_shuffle32x4(v69, v79, 0, 4, 1, 5);
        v81 = v_shuffle32x4(v68, v78, 0, 4, 1, 5);
        v82 = v_shuffle32x4(v69, v79, 2, 6, 3, 7);
        v83 = v_shuffle32x4(v68, v78, 2, 6, 3, 7);
        v84 = v_shuffle32x4(v82, v83, 2, 6, 3, 7);
        v85 = v_shuffle32x4(v82, v83, 0, 4, 1, 5);
        v86 = v_shuffle32x4(v80, v81, 0, 4, 1, 5);
        v87 = v_shuffle32x4(v80, v81, 2, 6, 3, 7);
        *(uint128_t *)((void *)a2 + 1312) = v86;
        *(uint128_t *)((void *)a2 + 1328) = v87;
        *(uint128_t *)((void *)a2 + 1344) = v85;
        *(uint128_t *)((void *)a2 + 1360) = v84;
        v88 = v_umax32x4(~(v_fcmp_oeq32x4(0, v77) & v_fcmp_oeq32x4(0, v76) & (v_fcmp_oeq32x4(0, v74) & v_fcmp_oeq32x4(0, v75))) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(v86, 0) & v_fcmp_oeq32x4(0, v87) & (v_fcmp_oeq32x4(0, v84) & v_fcmp_oeq32x4(0, v85))) & u128(0x800000007, 0x600000005));
        v89 = (int32_t)(uint32_t)(v88 >> 64) > (int32_t)(uint32_t)(v88 >> 96) ? (uint32_t)(v88 >> 64) : (uint32_t)(v88 >> 96);
        v90 = (int32_t)v88 > (int32_t)(uint32_t)(v88 >> 32) ? (uint32_t)v88 : (uint32_t)(v88 >> 32);
        v91 = v90 <= v89 ? v89 : v90;
        v92 = *(uint8_t *)&local_438[56];
        a2->f0x560_32 = v91 < 8 ? v91 : 8;
        if (__builtin_expect(!!(v92 == 0), 1)) {
            v93 = *(uint32_u *)v62;
            if (v93 != 0) {
                v94 = 0;
                for (;;) {
                    v95 = *(uint128_t *)(v63 + v94);
                    v96 = *(uint32_u *)&local_248[192];
                    if (v96 != 12) {
                        *(uint32_u *)&local_248[192] = v96 + 1;
                        *(uint128_t *)(local_248 + ((int64_t)v96 << 4)) = v95;
                    }
                    v97 = *(uint32_u *)&local_318[192];
                    if (v97 != 12) {
                        *(uint32_u *)&local_318[192] = v97 + 1;
                        *(uint128_t *)(local_438 + ((int64_t)v97 << 4) + 288) = v95;
                    }
                    v94 = v94 + 16;
                    if ((uint64_t)((int64_t)v93 << 4) == v94) break;
                }
            }
        }
    }
    *(ptr_u *)&local_438[56] = v24;
    if (__builtin_expect(!!((((*(uint32_u *)&local_438[68] & 0xfffffffe) != 2) | v11) != 0), 0)) {
        a2->f0x708_8 = a2->f0x708_8 | 2;
        v98 = *(ptr_u *)&local_438[56];
        v99 = (uint32_t)v3;
        *(uint128_t *)((void *)a2 + 1392) = v15;
        *(uint128_t *)((void *)a2 + 1408) = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
        *(uint128_t *)((void *)a2 + 1424) = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        *(uint128_t *)((void *)a2 + 1440) = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        *(uint128_t *)((void *)a2 + 1456) = v5;
    } else {
        v100 = *(float_u *)(g_1484be248 + v2);
        *(uint128_t *)&local_3e8[96] = v6;
        v101 = v_fmul32x4(v5, u128(0x3f8666663f866666, 0x3f8666663f866666));
        v102 = *(uint128_t *)(g_1484be370 + v2);
        *(uint128_t *)&local_3e8[80] = v101;
        v103 = (uint128_t)as_u32(v100 * 1.05f);
        v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
        *(uint128_t *)&local_3e8[64] = v_shuffle32x4(v3, v101, 0, 1, 2, 7);
        v105 = v_fmuladd32x4(v102, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), v3);
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x40b570a440b570a4, 0x40b570a440b570a4), v104) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v106 = v_shuffle32x4(v_fmul32x4(v105, v102 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = v_shuffle32x4(v102, v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v109 = v_shuffle32x4(0, v108, 5, -1, -1, -1);
            v110 = v_shuffle32x4(0, v108, 4, 1, 2, 3);
            v111 = v_shuffle8x16(v108, v108, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
            v112 = v_shuffle32x4(0, v108, 6, -1, -1, -1);
            v113 = ~(v_fcmp_oeq32x4(v111, 0) & v_fcmp_oeq32x4(v112, 0) & (v_fcmp_oeq32x4(v109, 0) & v_fcmp_oeq32x4(v110, 0))) & u128(0x400000003, 0x200000001);
            v114 = (int32_t)(uint32_t)(v113 >> 64) > (int32_t)(uint32_t)(v113 >> 96) ? (uint32_t)(v113 >> 64) : (uint32_t)(v113 >> 96);
            v115 = (int32_t)v113 > (int32_t)(uint32_t)(v113 >> 32) ? (uint32_t)v113 : (uint32_t)(v113 >> 32);
            v116 = *(uint32_u *)&local_248[192];
            if (v116 != 12) {
                *(uint32_u *)&local_248[192] = v116 + 1;
                *(uint128_t *)(local_438 + ((int64_t)v116 << 4) + 496) = v108;
            }
            v117 = *(uint32_u *)&local_318[192];
            v98 = *(ptr_u *)&local_438[56];
            if (v117 != 12) {
                *(uint32_u *)&local_318[192] = v117 + 1;
                *(uint128_t *)(local_438 + ((int64_t)v117 << 4) + 288) = v108;
            }
            v118 = 0;
            v119 = 0;
            v120 = 0;
            v121 = 0;
            v122 = v115 <= v114 ? v114 : v115;
        } else {
            if (__builtin_expect(!!((*(uint32_u *)&local_438[72] >> 13) & 1), 0)) {
                v123 = *(uint128_u *)((void *)self + 1408) ^ u128(0x8000000080000000, 0x8000000080000000);
                v124 = *(uint128_u *)((void *)self + 1440) ^ u128(0x8000000080000000, 0x8000000080000000);
                v125 = *(uint128_u *)((void *)self + 1424) ^ u128(0x8000000080000000, 0x8000000080000000);
                v126 = *(uint128_u *)((void *)self + 1456) ^ u128(0x8000000080000000, 0x8000000080000000);
                v127 = *(uint128_u *)((void *)self + 1472) ^ u128(0x8000000080000000, 0x8000000080000000);
                v128 = *(uint128_u *)((void *)self + 1488) ^ u128(0x8000000080000000, 0x8000000080000000);
                v129 = v_shuffle32x4(v123, v124, 0, 4, 1, 5);
                v130 = v_shuffle32x4(v125, v126, 0, 4, 1, 5);
                v131 = v_shuffle32x4(v125, v126, 2, 6, 3, 7);
                v132 = v_shuffle32x4(v123, v124, 2, 6, 3, 7);
                v111 = v_shuffle32x4(v132, v131, 2, 6, 3, 7);
                v112 = v_shuffle32x4(v132, v131, 0, 4, 1, 5);
                v109 = v_shuffle32x4(v129, v130, 2, 6, 3, 7);
                v110 = v_shuffle32x4(v129, v130, 0, 4, 1, 5);
                v133 = v_shuffle32x4(v127, 0, 2, 6, 3, 7);
                v134 = v_shuffle32x4(v128, 0, 2, 6, 3, 7);
                v121 = v_shuffle32x4(v133, v134, 2, 6, 3, 7);
                v120 = v_shuffle32x4(v133, v134, 0, 4, 1, 5);
                v119 = v_shuffle32x4(v128, v127, 5, 1, -1, -1);
                v118 = v_shuffle32x4(v127, v128, 0, 4, -1, -1);
                v135 = v_umax32x4(~(v_fcmp_oeq32x4(0, v111) & v_fcmp_oeq32x4(0, v112) & (v_fcmp_oeq32x4(0, v109) & v_fcmp_oeq32x4(0, v110))) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(0, v118) & v_fcmp_oeq32x4(0, v119) & v_fcmp_oeq32x4(v121, 0) & v_fcmp_oeq32x4(v120, 0)) & u128(0x800000007, 0x600000005));
                v136 = v_smax32x4(v135, v_shuffle32x4(v135, v135, 2, 3, 2, 3));
                v137 = v_smax32x4(v136, v_shuffle32x4(v136, v136, 1, 1, 1, 1));
                v122 = v137 < 8 ? v137 : 8;
            } else {
                v138 = *(uint128_t *)(g_1484be380 + v2);
                local_358 = v102;
                local_348 = v105;
                local_368 = v138;
                local_378 = v104;
                sub_140a1e360(local_178, &local_348, &local_358, &local_368, &local_378, local_318);
                v110 = *(uint128_t *)local_178;
                v109 = *(uint128_t *)&local_178[16];
                v112 = *(uint128_t *)&local_178[32];
                v111 = *(uint128_t *)&local_178[48];
                v118 = *(uint128_t *)&local_178[64];
                v119 = *(uint128_t *)&local_178[80];
                v120 = *(uint128_t *)&local_178[96];
                v121 = *(uint128_t *)&local_178[112];
                v139 = *(uint32_u *)&local_178[140];
                v122 = *(uint32_u *)&local_178[128];
                *(uint64_u *)local_3e8 = *(uint64_u *)&local_178[132];
                *(uint32_u *)&local_3e8[8] = v139;
            }
            v98 = *(ptr_u *)&local_438[56];
        }
        a2->f0x708_32 = a2->f0x708_32 | 0x100001;
        *(uint128_t *)a2 = v110;
        *(uint128_t *)((void *)a2 + 16) = v109;
        *(uint128_t *)((void *)a2 + 32) = v112;
        *(uint128_t *)((void *)a2 + 48) = v111;
        *(uint128_t *)((void *)a2 + 64) = v118;
        *(uint128_t *)((void *)a2 + 80) = v119;
        *(uint128_t *)((void *)a2 + 96) = v120;
        *(uint128_t *)((void *)a2 + 112) = v121;
        a2->f0x80_32 = v122;
        v140 = (uint32_t)v111;
        v141 = (uint32_t)v112;
        v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
        v143 = (uint32_t)v109;
        v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
        v145 = (uint32_t)v110;
        v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
        v147 = v_shuffle32x4(v109, v109, 1, 1, 5, 5);
        v148 = v_shuffle32x4(v110, v110, 1, 1, 5, 5);
        a2->f0x84_64 = *(uint64_u *)local_3e8;
        a2->f0x8c_32 = *(uint32_u *)&local_3e8[8];
        *(uint128_t *)((void *)a2 + 144) = v146;
        *(uint128_t *)((void *)a2 + 160) = v144;
        *(uint128_t *)((void *)a2 + 176) = v142;
        *(uint128_t *)((void *)a2 + 192) = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
        *(uint128_t *)((void *)a2 + 208) = v148;
        *(uint128_t *)((void *)a2 + 224) = v147;
        v149 = (void *)a2 + 240;
        *(uint128_t *)v149 = v_shuffle32x4(v112, v112, 1, 1, 5, 5);
        *(uint128_t *)((void *)a2 + 256) = v_shuffle32x4(v111, v111, 1, 1, 5, 5);
        v150 = v_shuffle32x4(v110, v110, 2, 2, 6, 6);
        *(uint128_t *)((void *)a2 + 272) = v150;
        v151 = (void *)a2 + 288;
        *(uint128_t *)v151 = v_shuffle32x4(v109, v109, 2, 2, 6, 6);
        v152 = (void *)a2 + 304;
        *(uint128_t *)v152 = v_shuffle32x4(v112, v112, 2, 2, 6, 6);
        *(uint128_t *)((void *)a2 + 320) = v_shuffle32x4(v111, v111, 2, 2, 6, 6);
        v153 = (void *)a2 + 336;
        *(uint128_t *)v153 = v_shuffle32x4(v110, v110, 3, 3, 7, 7);
        v154 = (void *)a2 + 352;
        *(uint128_t *)v154 = v_shuffle32x4(v109, v109, 3, 3, 7, 7);
        v155 = (void *)a2 + 368;
        *(uint128_t *)v155 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
        *(uint128_t *)((void *)a2 + 384) = v_shuffle32x4(v111, v111, 3, 3, 7, 7);
        v156 = (uint32_t)v118;
        v157 = (uint32_t)v3;
        v158 = (void *)a2 + 400;
        *(uint128_t *)v158 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
        v159 = (uint32_t)v119;
        v160 = (void *)a2 + 416;
        *(uint128_t *)v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
        v161 = (uint32_t)v120;
        v162 = (void *)a2 + 432;
        *(uint128_t *)v162 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
        v163 = (uint32_t)v121;
        *(uint128_t *)((void *)a2 + 448) = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
        v164 = (void *)a2 + 464;
        *(uint128_t *)v164 = v_shuffle32x4(v118, v118, 1, 1, 5, 5);
        v165 = (void *)a2 + 480;
        *(uint128_t *)v165 = v_shuffle32x4(v119, v119, 1, 1, 5, 5);
        v166 = (void *)a2 + 496;
        *(uint128_t *)v166 = v_shuffle32x4(v120, v120, 1, 1, 5, 5);
        *(uint128_t *)((void *)a2 + 512) = v_shuffle32x4(v121, v121, 1, 1, 1, 1);
        v167 = (void *)a2 + 528;
        *(uint128_t *)v167 = v_shuffle32x4(v118, v118, 2, 2, 6, 6);
        v168 = (void *)a2 + 544;
        *(uint128_t *)v168 = v_shuffle32x4(v119, v119, 2, 2, 6, 6);
        v169 = (void *)a2 + 560;
        *(uint128_t *)v169 = v_shuffle32x4(v120, v120, 2, 2, 6, 6);
        *(uint128_t *)((void *)a2 + 576) = v_shuffle32x4(v121, v121, 2, 2, 2, 2);
        v170 = (void *)a2 + 592;
        *(uint128_t *)v170 = v_shuffle32x4(v118, v118, 3, 3, 7, 7);
        v171 = (void *)a2 + 608;
        *(uint128_t *)v171 = v_shuffle32x4(v119, v119, 3, 3, 7, 7);
        v172 = (void *)a2 + 624;
        *(uint128_t *)v172 = v_shuffle32x4(v120, v120, 3, 3, 7, 7);
        *(uint128_t *)((void *)a2 + 640) = v_shuffle32x4(v121, v121, 3, 3, 3, 3);
        *(uint128_t *)((void *)a2 + 656) = (v146 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 672) = (v144 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 688) = (v142 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        v173 = *(uint128_t *)&local_3e8[96];
        *(uint128_t *)((void *)a2 + 704) = (v148 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 720) = (v147 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 736) = (*(uint128_u *)v149 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 752) = (v150 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 768) = (*(uint128_u *)v151 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 784) = (*(uint128_u *)v152 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 800) = (*(uint128_u *)v153 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 816) = (*(uint128_u *)v154 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 832) = (*(uint128_u *)v155 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 848) = (*(uint128_u *)v158 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 864) = (*(uint128_u *)v160 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 880) = (*(uint128_u *)v162 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 896) = (*(uint128_u *)v164 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 912) = (*(uint128_u *)v165 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 928) = (*(uint128_u *)v166 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 944) = (*(uint128_u *)v167 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 960) = (*(uint128_u *)v168 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 976) = (*(uint128_u *)v169 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 992) = (*(uint128_u *)v170 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 1008) = (*(uint128_u *)v171 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        v174 = *(uint128_t *)&local_3e8[64];
        *(uint128_t *)((void *)a2 + 1024) = (*(uint128_u *)v172 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 1472) = v174;
        *(uint128_t *)((void *)a2 + 1488) = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
        *(uint128_t *)((void *)a2 + 1504) = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        v175 = *(uint128_u *)&local_3e8[80];
        *(uint128_t *)((void *)a2 + 1520) = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        *(uint128_t *)((void *)a2 + 1536) = v_shuffle32x4(v175, v175, 3, 3, 3, 3);
        v6 = v173;
    }
    v176 = *(uint32_u *)&local_318[192];
    *(uint32_u *)v23 = v176;
    memcpy(v22, local_318, (uint64_t)v176 << 4);
    v177 = *(uint32_u *)&local_248[192];
    *(uint32_u *)v25 = v177;
    memcpy(v98, local_248, (uint64_t)v177 << 4);
    if (__builtin_expect(!!(*(uint32_u *)&local_438[68] == 3), 0)) {
        v178 = v2 + (uint64_t)g_1484be398;
        v179 = *(float_u *)v178;
        if (v179 != 0.0f) {
            a2->f0x70d_8 = a2->f0x70d_8 | 8;
            v180 = v2 + (uint64_t)g_1484be370;
            *(uint128_t *)((void *)a2 + 2848) = *(uint128_t *)v180;
            a2->f0xb40_64 = *(uint64_u *)(g_1484be3a0 + v2);
            *(uint128_t *)((void *)a2 + 2864) = *(uint128_t *)(g_1484be390 + v2);
            *(uint128_t *)v18 = *(uint128_t *)v180;
            *(uint128_t *)(v17 + 2192) = *(uint128_u *)v178;
        }
    }
    v181 = *(ptr_u *)&g_14ab7f990;
    if (v181->f0x18d_8 != 0) {
        v182 = as_f32(v181->f0x1c4_32);
    } else {
        v182 = 1.0f;
    }
    if (1.0f > v182) {
        *(float_u *)(v17 + 2212) = v182;
        *(uint8_t *)v20 = 0;
    }
    a2->f0xb2c_32 = v6;
    *(uint128_t *)((void *)a2 + 1552) = v3;
    v183 = *(uint32_u *)(g_1484be3ac + v2);
    if (v183 == 0) {
        return (uint64_t)v181;
    }
    a2->f0x710_64 = (uint64_t)&self->f0x17b0_64;
    self->f0x17b8_16 = 0;
    if (v183 < 1) {
        return (uint64_t)v181;
    }
    v184 = 0;
    v181 = NULL;
    do {
        v185 = *(ptr_u *)(v7 + (v184 << 3) + 368);
        if (v185 == NULL) goto continue_b37;
        v186 = v185->f0xa4_32;
        if ((int16_t)v186 < 0) goto continue_b37;
        if ((v186 & 0x7ffe) == 0x7ffe) goto continue_b37;
        if ((uint16_t)(uint64_t)v181 == self->f0x17ba_16) {
            sub_1432ae990((void *)self + 6064, (uint64_t)(uint16_t)(uint64_t)v181 + 16, (uint16_t)(uint64_t)v181);
            v181 = (struct s_140a1cac0_32 *)(uint64_t)self->f0x17b8_16;
        }
        v187 = (uint32_t)(uint64_t)v181 + 1;
        self->f0x17b8_16 = v187;
        v188 = v185->f0xa4_32;
        v189 = ((uint32_t)(uint16_t)(uint64_t)v181 << 4) + self->f0x17b0_64;
        if ((~v188 & 0x7ffe) == 0) {
            v190 = 0;
        } else {
            v191 = v188 >> 1;
            v192 = v191 & 0x3fff;
            v193 = *(ptr_u *)(((uint8_t)v188 & 1) == 0 ? (uint64_t)&g_1498e6400 : (uint64_t)&g_1498e6408);
            v190 = ((uint32_t)*(uint8_t *)(v193->f0x28_64 + (v192 >> 3)) >> (v191 & 7)) & 1 ? v192 * v193->f0x8_32 + v193->f0x0_64 : 0;
        }
        *(uint64_u *)v189 = v190;
        *(uint32_u *)(v189 + 8) = v185->f0xa6_16;
        v181 = (struct s_140a1cac0_32 *)(uint64_t)v187;
    continue_b37:
        v184 = v184 + 1;
    } while ((uint32_t)v183 != v184);
    return (uint64_t)v181;
}

void sub_140a1dc50(struct s_140a1dc50_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;

    v1 = a1->f0x80_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0xffffffffffffffff;
        for (;;) {
            v5 = v4 + 1;
            *(uint128_t *)(a2 + v3) = *(uint128_t *)((void *)a1 + v3);
            v3 = v3 + 16;
            if ((uint64_t)((int64_t)v1 << 4) != v3) {
                v4 = v5;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v5 > 6), 0)) {
            return;
        }
        v2 = v4 + 2;
    }
    v6 = v2 << 4;
    memset(a2 + v6, 0, 128 - v6); return;
}

int32_t sub_140a1dcb0(int32_t a1)
{
    return *(uint32_u *)(g_1484be490 + (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)a1 << 2)) * 752);
}

void sub_140a1dce0(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v48, v49, v51, v53, v54, v55, v56, v57;
    uint64_t v2, v3, v17, v52;
    void *v5, *v18, *v20, *v34;
    uint32_t v47;
    bool v50;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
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
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    v2 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v3 = a3;
    v4 = *(uint128_t *)a1;
    v5 = (void *)(v2 + (v3 << 4));
    v6 = *(uint128_t *)(v5 + 1376);
    v7 = *(uint32_u *)(v5 + 1388);
    v8 = v_shuffle32x4(v_fmul32x4(v4, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        return;
    }
    v11 = *(uint128_t *)(v2 + 224);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v10), v6, v4);
    v15 = *(uint128_t *)(v2 + 1440);
    v16 = *(uint128_t *)(v2 + 240);
    v17 = v3 << 3;
    v18 = (void *)(v2 + 1376);
    v19 = v_fmuladd32x4(v1, v1, v_fneg32x4(v_fmul32x4(v10, v10)));
    v20 = v18 + ((int64_t)*(int32_u *)(g_1463de1f0 + v17) << 4);
    v21 = *(uint128_t *)v20;
    v22 = rsqrtps(v19);
    v23 = v_fmuladd32x4(v13, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v12)));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    v29 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v13, v_shuffle32x4(v28, v28, 1, 2, 4, 7)));
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v18 + ((int64_t)*(int32_u *)(g_1463de1f4 + v17) << 4);
    v35 = *(uint128_t *)v34;
    v36 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
    v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v19, v_fmul32x4(v22, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
    v38 = v_fmuladd32x4(v37, v_fsub32x4(v36, v28), v14);
    v39 = v_fmuladd32x4(v37, v_fsub32x4(v28, v36), v14);
    v40 = v_fmul32x4(v37, v_fadd32x4(v36, v28));
    v41 = *(uint32_u *)(v20 + 12);
    v42 = v_fadd32x4(v40, v14);
    v43 = v_fsub32x4(v14, v40);
    v44 = v_shuffle32x4(v_fmul32x4(v21, v4), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = *(uint32_u *)(v34 + 12);
    v47 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    v48 = v_shuffle32x4(v_fmul32x4(v35, v4), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    if (v47 != 0) {
        local_308 = v42;
        local_338 = v39;
    } else {
        local_c8 = v16;
        local_118 = v42;
        local_108 = v4;
        local_128 = v38;
        local_138 = v21;
        local_148 = v15;
        sub_140a1e250(&local_308, &local_108, &local_118, &local_128, &local_138, &local_148, &local_c8);
        local_d8 = v16;
        local_168 = v39;
        local_158 = v4;
        local_178 = v43;
        local_188 = v21;
        local_198 = v15;
        sub_140a1e250(&local_338, &local_158, &local_168, &local_178, &local_188, &local_198, &local_d8);
    }
    v50 = (uint8_t)movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v_shuffle32x4(v46, v46, 0, 0, 0, 0)))) != 0;
    if (__builtin_expect(!!(v50), 0)) {
        local_318 = v38;
        local_328 = v43;
    } else {
        local_e8 = v16;
        local_1b8 = v38;
        local_1a8 = v4;
        local_1c8 = v42;
        local_1d8 = v35;
        local_1e8 = v15;
        sub_140a1e250(&local_318, &local_1a8, &local_1b8, &local_1c8, &local_1d8, &local_1e8, &local_e8);
        local_f8 = v16;
        local_208 = v43;
        local_1f8 = v4;
        local_218 = v39;
        local_228 = v35;
        local_238 = v15;
        sub_140a1e250(&local_328, &local_1f8, &local_208, &local_218, &local_228, &local_238, &local_f8);
    }
    v51 = local_308;
    v52 = a5;
    if (__builtin_expect(!!((uint8_t)v47 == 0), 1)) {
        v53 = local_338;
        local_258 = v51;
        local_248 = v4;
        local_268 = v53;
        sub_14544e6b0(&local_248, &local_258, &local_268, a4, v52);
        v4 = *(uint128_t *)a1;
    }
    v54 = local_318;
    local_288 = v54;
    local_278 = v4;
    local_298 = v51;
    sub_14544e6b0(&local_278, &local_288, &local_298, a4, v52);
    v55 = local_328;
    if (!v50) {
        v56 = *(uint128_t *)a1;
        local_2b8 = v55;
        local_2a8 = v56;
        local_2c8 = v54;
        sub_14544e6b0(&local_2a8, &local_2b8, &local_2c8, a4, v52);
    }
    v57 = *(uint128_t *)a1;
    local_2e8 = local_338;
    local_2d8 = v57;
    local_2f8 = v55;
    sub_14544e6b0(&local_2d8, &local_2e8, &local_2f8, a4, v52);
    return;
}

void sub_140a1e250(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    struct s_140a1e250_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (struct s_140a1e250_32 *)a6;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)v3;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v3->f0xc_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v9)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v10 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v9)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            *(uint128_t *)a1 = *(uint128_t *)v1;
            return;
        }
        v4 = 0;
    } else {
        v12 = *(uint128_t *)a4;
        v13 = *(uint128_t *)v2;
        v14 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v12, v13), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v14);
        v20 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v14);
        if ((v_fcmp_uge32x4(0, v_fmul32x4(v20, v19)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v21 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v22 = v_fadd32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v21);
            v23 = rcpps(v22);
            *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v_fmul32x4(v21, v_fsub32x4(v4, v12)), v4);
            return;
        }
    }
    *(uint128_t *)a1 = v4;
    return;
}

void sub_140a1e360(struct s_140a1e360_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v94, v96, v97, v99, v100, v101, v103,
        v104, v106, v107, v109, v110, v112, v114, v115, v116, v118, v120, v121, v124, v125, v128, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148;
    struct s_140a1e360_32 *v4;
    void *v5, *v95;
    int32_t v12, v87, v93, v98, v102, v105, v108, v111, v113, v117, v119, v122, v123, v126, v127, v129,
        v149;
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
    uint8_t local_f8[48];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = (struct s_140a1e360_32 *)a6;
    v5 = (void *)a5;
    local_158 = v1;
    local_108 = v2;
    v6 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    local_138 = u128(0x8000000080000000, 0x8000000080000000);
    local_168 = v_shuffle32x4(v2, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_145058cd0(local_f8, &local_108, 0.8975979f);
    v8 = *(uint128_t *)local_f8;
    v9 = *(uint128_t *)&local_f8[16];
    v10 = v_fmuladd32x4(v3, *(uint128_u *)v5, v2);
    v11 = *(uint128_t *)&local_f8[32];
    v12 = v4->f0x190_32;
    v13 = v_fmul32x4(0, v8);
    v14 = (uint32_t)v10;
    v15 = v_fmuladd32x4(v11, 0, v_fmuladd32x4(v9, 0, v8));
    v16 = v_fmuladd32x4(v11, 0, v_fadd32x4(v9, v13));
    v17 = v_fadd32x4(v11, v_fmuladd32x4(0, v9, v13));
    v18 = v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    local_198 = v26;
    v27 = v_shuffle32x4(v_fmul32x4(v26, v1), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    local_178 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v29 = (uint32_t)v18;
    v30 = v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v_fneg32x4(v32), v19, v_fmul32x4(v31, v20));
    local_118 = v33;
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = (uint32_t)v30;
    local_188 = v36;
    v38 = v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v40), v31, v_fmul32x4(v39, v32));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = rsqrtps(v36);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
    v48 = (uint32_t)v38;
    local_148 = v47;
    v49 = v_fmuladd32x4(v17, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v51 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
    v52 = v_fmuladd32x4(v_fneg32x4(v51), v39, v_fmul32x4(v50, v40));
    v53 = (uint32_t)v49;
    local_128 = v52;
    v54 = v_fmuladd32x4(v17, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
    v56 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
    v57 = v_fmuladd32x4(v_fneg32x4(v56), v50, v_fmul32x4(v55, v51));
    v58 = (uint32_t)v54;
    v59 = v_fmuladd32x4(v17, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    v60 = (uint32_t)v59;
    v61 = local_158;
    v62 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fmuladd32x4(v17, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
    v65 = local_168;
    v66 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_shuffle32x4(v_fmul32x4(v47, v61), 0, 0, 1, 2, 7);
    v69 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v57);
    v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v73 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
    v74 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
    v75 = v_fmuladd32x4(v_fneg32x4(v74), v55, v_fmul32x4(v73, v56));
    v76 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 1, 2, 4, 7), v74));
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = rsqrtps(v79);
    v81 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    if (v12 != 12) {
        v4->f0x190_32 = v12 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v12 << 4) + 208) = v65;
    }
    v82 = v_fmul32x4(v_fmul32x4(v46, v46), local_188);
    local_188 = v71;
    v83 = local_138;
    v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v86 = rsqrtps(v72);
    v87 = v4->f0xc0_32;
    v88 = v83 ^ local_178;
    if (v87 != 12) {
        v89 = local_168;
        v4->f0xc0_32 = v87 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v87 << 4)) = v89;
    }
    v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
    v91 = v_shuffle32x4(v88, local_198, 4, 5, 6, 3);
    v92 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v93 = v4->f0x190_32;
    v94 = v_shuffle32x4(v_fmul32x4(v61, v71), 0, 0, 1, 2, 7);
    v95 = (void *)v4 + 208;
    if (__builtin_expect(!!(v93 != 12), 1)) {
        v4->f0x190_32 = v93 + 1;
        *(uint128_t *)(v95 + ((int64_t)v93 << 4)) = v91;
    }
    local_198 = v91;
    v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v97 = rsqrtps(v92);
    v98 = v4->f0xc0_32;
    local_178 = v90;
    if (v98 != 12) {
        v99 = local_198;
        v4->f0xc0_32 = v98 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v98 << 4)) = v99;
    }
    v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v82, u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), local_118);
    v101 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)) ^ v83, local_148, 4, 5, 6, 3);
    v102 = v4->f0x190_32;
    v103 = v_shuffle32x4(v_fmul32x4(v61, v90), 0, 0, 1, 2, 7);
    if (v102 != 12) {
        v4->f0x190_32 = v102 + 1;
        *(uint128_t *)(v95 + ((int64_t)v102 << 4)) = v101;
    }
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = v4->f0xc0_32;
    if (v105 != 12) {
        v4->f0xc0_32 = v105 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v105 << 4)) = v101;
    }
    v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v72, v_fmul32x4(v86, v86)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), local_128);
    v107 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)) ^ v83, local_188, 4, 5, 6, 3);
    v108 = v4->f0x190_32;
    v109 = v_shuffle32x4(v_fmul32x4(v100, v61), 0, 0, 1, 2, 7);
    if (v108 != 12) {
        v4->f0x190_32 = v108 + 1;
        *(uint128_t *)(v95 + ((int64_t)v108 << 4)) = v107;
    }
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v4->f0xc0_32;
    if (v111 != 12) {
        v4->f0xc0_32 = v111 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v111 << 4)) = v107;
    }
    v112 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)) ^ v83, local_178, 4, 5, 6, 3);
    v113 = v4->f0x190_32;
    v114 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v75);
    v115 = v_shuffle32x4(v_fmul32x4(v61, v106), 0, 0, 1, 2, 7);
    if (v113 != 12) {
        v4->f0x190_32 = v113 + 1;
        *(uint128_t *)(v95 + ((int64_t)v113 << 4)) = v112;
    }
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    v117 = v4->f0xc0_32;
    if (v117 != 12) {
        v4->f0xc0_32 = v117 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v117 << 4)) = v112;
    }
    v118 = v_shuffle32x4(v_fmul32x4(v114, v61), 0, 0, 1, 2, 7);
    v119 = v4->f0x190_32;
    v120 = v_shuffle32x4(v100, v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)) ^ v83, 0, 1, 2, 7);
    if (v119 != 12) {
        v4->f0x190_32 = v119 + 1;
        *(uint128_t *)(v95 + ((int64_t)v119 << 4)) = v120;
    }
    v121 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v122 = v4->f0xc0_32;
    if (v122 != 12) {
        v4->f0xc0_32 = v122 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v122 << 4)) = v120;
    }
    v123 = v4->f0x190_32;
    v124 = v_shuffle32x4(v106, v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)) ^ v83, 0, 1, 2, 7);
    if (v123 != 12) {
        v4->f0x190_32 = v123 + 1;
        *(uint128_t *)(v95 + ((int64_t)v123 << 4)) = v124;
    }
    v125 = local_168;
    v126 = v4->f0xc0_32;
    if (v126 != 12) {
        v4->f0xc0_32 = v126 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v126 << 4)) = v124;
    }
    v127 = v4->f0x190_32;
    v128 = v_shuffle32x4(v114, v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)) ^ v83, 0, 1, 2, 7);
    if (v127 != 12) {
        v4->f0x190_32 = v127 + 1;
        *(uint128_t *)(v95 + ((int64_t)v127 << 4)) = v128;
    }
    v129 = v4->f0xc0_32;
    if (v129 != 12) {
        v4->f0xc0_32 = v129 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v129 << 4)) = v128;
    }
    v130 = local_198;
    v131 = v_shuffle32x4(v125, v120, 0, 4, 1, 5);
    v132 = v_shuffle32x4(v125, v120, 2, 6, 3, 7);
    v133 = v_shuffle32x4(v130, v101, 0, 4, 1, 5);
    v134 = v_shuffle32x4(v130, v101, 2, 6, 3, 7);
    v135 = v_shuffle32x4(v107, v112, 0, 4, 1, 5);
    v136 = v_shuffle32x4(v107, v112, 2, 6, 3, 7);
    v137 = v_shuffle32x4(v132, v134, 2, 6, 3, 7);
    v138 = v_shuffle32x4(v132, v134, 0, 4, 1, 5);
    v139 = v_shuffle32x4(v131, v133, 2, 6, 3, 7);
    v140 = v_shuffle32x4(v131, v133, 0, 4, 1, 5);
    v141 = v_shuffle32x4(v124, v128, 0, 4, 1, 5);
    v142 = v_shuffle32x4(v124, v128, 2, 6, 3, 7);
    v143 = v_shuffle32x4(v142, v136, 2, 6, 3, 7);
    v144 = v_shuffle32x4(v142, v136, 0, 4, 1, 5);
    v145 = v_shuffle32x4(v141, v135, 2, 6, 3, 7);
    v146 = v_shuffle32x4(v141, v135, 0, 4, 1, 5);
    *(uint128_t *)a1 = v140;
    *(uint128_t *)((void *)a1 + 16) = v139;
    *(uint128_t *)((void *)a1 + 32) = v138;
    *(uint128_t *)((void *)a1 + 48) = v137;
    *(uint128_t *)((void *)a1 + 64) = v146;
    *(uint128_t *)((void *)a1 + 80) = v145;
    *(uint128_t *)((void *)a1 + 96) = v144;
    *(uint128_t *)((void *)a1 + 112) = v143;
    v147 = v_umax32x4(~(v_fcmp_oeq32x4(v140, 0) & v_fcmp_oeq32x4(v139, 0) & (v_fcmp_oeq32x4(v137, 0) & v_fcmp_oeq32x4(v138, 0))) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(v146, 0) & v_fcmp_oeq32x4(v145, 0) & (v_fcmp_oeq32x4(v143, 0) & v_fcmp_oeq32x4(v144, 0))) & u128(0x800000007, 0x600000005));
    v148 = v_smax32x4(v147, v_shuffle32x4(v147, v147, 2, 3, 2, 3));
    v149 = v_smax32x4(v148, v_shuffle32x4(v148, v148, 1, 1, 1, 1));
    a1->f0x80_32 = v149 < 8 ? v149 : 8;
    return;
}
