#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1cac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544e060.h"
#include "americas/src/sub_story/game/streaming/streaming_14544e6b0.h"

uint64_t class_1463de130__vf22(struct class_1463de130 *self, struct s_140a1cac0_1 *a2)
{
    uint32_t v1, v90, v91, v92, v94, v98, v99, v116, v117, v119, v120, v139, v186;
    uint64_t v2, v7, v9, v11, v14, v27, v28, v34, v35, v63, v95, v96, v180, v183, v187, v192, v193;
    uint128_t v3, v4, v5, v15, v16, v29, v30, v31, v32, v33, v37, v38, v39, v40, v41, v42, v43, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v97, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v140, v142, v143, v144, v145, v146, v147, v148, v149, v150, v152, v158, v159, v161,
        v163, v165, v176, v177;
    uint32_t v6, v8, v10, v13, v118, v141, v175, v178, v179, v189, v190, v191, v194, v195;
    uint8_t v12, v17, v93;
    void *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v45, *v54, *v64, *v100, *v151, *v153,
        *v154, *v155, *v156, *v157, *v160, *v162, *v164, *v166, *v167, *v168, *v169, *v170, *v171, *v172,
        *v173, *v174;
    v256_t v36;
    float v102, v181, v185;
    bool v182;
    struct s_140a1cac0_32 *v184;
    struct s_140a1cac0_33 *v188;
    struct s_140a1cac0_34 *v196;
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
    v11 = v10 >> 6;
    v12 = (uint8_t)v9 & (uint8_t)(v10 >> 6);
    if (__builtin_expect(!!(v12 != 0), 0)) {
        *(uint32_u *)&local_438[56] = (v8 >> 13) & 1;
    } else {
        v13 = (uint32_t)((v11 << 1) + 4) & v8;
        *(uint32_u *)&local_438[56] = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            *(uint32_u *)&local_438[56] = (v8 >> 13) & 1;
        }
    }
    a2->f0x70c_8 = a2->f0x70c_8 & 0xb1;
    *(uint32_u *)&local_438[72] = v8;
    sub_14544dff0((uint32_t)v1, local_318);
    if (((uint8_t)*(uint16_u *)&local_318[2] & 2) != 0) {
        v14 = sub_140a1dcb0(self->f0x162c_32);
    } else {
        v14 = 0;
    }
    a2->f0x71c_32 = v14;
    v15 = v_shuffle32x4(v3, (uint128_t)v6, 0, 1, 2, 4);
    v16 = v_shuffle32x4(v3, v5, 0, 1, 2, 7);
    v17 = *(uint8_t *)&local_438[56];
    v18 = (void *)self + ((int64_t)*(int32_u *)&g_14a210d10 << 8);
    v19 = v18 + 2176;
    *(v256_u *)v19 = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2144) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2112) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2080) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2048) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2016) = v256(0, 0, 0, 0);
    v20 = v18 + 1984;
    *(v256_u *)v20 = v256(0, 0, 0, 0);
    v21 = v18 + 2216;
    *(uint8_t *)v21 = 0;
    *(uint128_t *)(v18 + 1968) = v15;
    v22 = v18 + 2208;
    *(uint64_u *)v22 = 0x3f80000000000000;
    v23 = v18 + 2496;
    *(v256_u *)v23 = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2528) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2560) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2592) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2624) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2656) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 2688) = v256(0, 0, 0, 0);
    *(uint8_t *)(v18 + 2728) = 0;
    *(uint128_t *)(v18 + 2480) = v16;
    v24 = v18 + 2720;
    *(uint64_u *)v24 = 0x3f80000000000000;
    *(v256_u *)(v18 + 3200) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 3168) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 3136) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 3104) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 3072) = v256(0, 0, 0, 0);
    *(v256_u *)(v18 + 3040) = v256(0, 0, 0, 0);
    v25 = v18 + 3008;
    *(v256_u *)v25 = v256(0, 0, 0, 0);
    *(uint8_t *)(v18 + 3240) = 0;
    *(uint128_t *)(v18 + 2992) = v15;
    v26 = v18 + 3232;
    *(uint64_u *)v26 = 0x3f80000000000000;
    *(uint32_u *)&local_318[192] = 0;
    *(uint32_u *)&local_248[192] = 0;
    if (v17 != 0) {
        local_328 = v5;
        local_338 = v3;
        v27 = sub_14544e060(local_3e8, local_178, &local_338, &local_328, (void *)&g_1484be4a0 + v2, &local_3ec, local_318);
        if (v27 != 0) {
            v28 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
            v29 = v_fmul32x4(v5, u128(0x3f9333333f933333, 0x3f9333333f933333));
            v30 = v_fsub32x4(v_shuffle32x4(v3, v29, 0, 1, 2, 7), *(uint128_u *)(v28 + 240));
            v31 = v_fmul32x4(v29, v29);
            v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_shuffle32x4(v31, v31, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v27 : v27 | 0x2000000000;
            v35 = a2->f0x708_64 | v34;
            a2->f0x708_64 = v35 | 0x200000000;
            if (*(int16_u *)(g_1484be484 + v2) >= 0) {
                a2->f0x708_64 = v35 | 0x1200000000;
            }
            if ((v34 >> 34) & 1) {
                v36 = *(v256_u *)local_3e8;
                *(v256_u *)((void *)a2 + 1216) = *(v256_u *)&local_3e8[32];
                *(v256_u *)((void *)a2 + 1184) = v36;
                v37 = *(uint128_t *)local_3e8;
                v38 = *(uint128_t *)&local_3e8[32];
                v39 = *(uint128_t *)&local_3e8[16];
                v40 = *(uint128_t *)&local_3e8[48];
                v41 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
                v42 = v_shuffle32x4(v39, v40, 0, 4, 1, 5);
                v43 = v_shuffle32x4(v39, v40, 2, 6, 3, 7);
                v44 = v_shuffle32x4(v37, v38, 2, 6, 3, 7);
                v45 = v20 + ((int64_t)*(int32_u *)v22 << 4);
                *(uint128_t *)v45 = v_shuffle32x4(v41, v42, 0, 4, 1, 5);
                *(uint128_t *)(v45 + 16) = v_shuffle32x4(v41, v42, 2, 6, 3, 7);
                *(uint128_t *)(v45 + 32) = v_shuffle32x4(v44, v43, 0, 4, 1, 5);
                *(uint128_t *)(v45 + 48) = v_shuffle32x4(v44, v43, 2, 6, 3, 7);
                *(uint32_u *)v22 = *(uint32_u *)v22 + 4;
            }
            if (__builtin_expect(!!((v34 >> 35) & 1), 1)) {
                memcpy((void *)a2 + 1040, local_178, 144);
                v46 = *(uint128_t *)local_178;
                v47 = *(uint128_t *)&local_178[32];
                v48 = *(uint128_t *)&local_178[16];
                v49 = *(uint128_t *)&local_178[48];
                v50 = v_shuffle32x4(v46, v47, 0, 4, 1, 5);
                v51 = v_shuffle32x4(v48, v49, 0, 4, 1, 5);
                v52 = v_shuffle32x4(v48, v49, 2, 6, 3, 7);
                v53 = v_shuffle32x4(v46, v47, 2, 6, 3, 7);
                v54 = v20 + ((int64_t)*(int32_u *)v22 << 4);
                *(uint128_t *)v54 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
                *(uint128_t *)(v54 + 16) = v_shuffle32x4(v50, v51, 2, 6, 3, 7);
                *(uint128_t *)(v54 + 32) = v_shuffle32x4(v53, v52, 0, 4, 1, 5);
                *(uint128_t *)(v54 + 48) = v_shuffle32x4(v53, v52, 2, 6, 3, 7);
                v55 = *(uint128_t *)&local_178[64];
                v56 = *(uint128_t *)&local_178[96];
                v57 = *(uint128_t *)&local_178[80];
                v58 = *(uint128_t *)&local_178[112];
                v59 = v_shuffle32x4(v55, v56, 0, 4, 1, 5);
                v60 = v_shuffle32x4(v57, v58, 0, 4, 1, 5);
                v61 = v_shuffle32x4(v57, v58, 2, 6, 3, 7);
                v62 = v_shuffle32x4(v55, v56, 2, 6, 3, 7);
                *(uint128_t *)(v54 + 64) = v_shuffle32x4(v59, v60, 0, 4, 1, 5);
                *(uint128_t *)(v54 + 80) = v_shuffle32x4(v59, v60, 2, 6, 3, 7);
                *(uint128_t *)(v54 + 96) = v_shuffle32x4(v62, v61, 0, 4, 1, 5);
                *(uint128_t *)(v54 + 112) = v_shuffle32x4(v62, v61, 2, 6, 3, 7);
            }
            *(uint32_u *)v22 = local_3ec;
        }
    }
    v63 = v2 + (uint64_t)g_1484be520;
    if (*(int32_u *)v63 >= 1) {
        a2->f0x70c_8 = a2->f0x70c_8 | 0x42;
        v64 = (void *)&g_1484be4a0 + v2;
        sub_140a1dc50(v64, local_178);
        v65 = *(uint128_t *)local_178;
        v66 = *(uint128_t *)&local_178[32];
        v67 = *(uint128_t *)&local_178[16];
        v68 = *(uint128_t *)&local_178[48];
        v69 = *(uint128_t *)&local_178[80];
        v70 = *(uint128_t *)&local_178[64];
        v71 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
        v72 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
        v73 = v_shuffle32x4(v67, v68, 2, 6, 3, 7);
        v74 = v_shuffle32x4(v65, v66, 2, 6, 3, 7);
        v75 = v_shuffle32x4(v74, v73, 2, 6, 3, 7);
        v76 = v_shuffle32x4(v74, v73, 0, 4, 1, 5);
        v77 = v_shuffle32x4(v71, v72, 2, 6, 3, 7);
        v78 = v_shuffle32x4(v71, v72, 0, 4, 1, 5);
        v79 = *(uint128_t *)&local_178[112];
        v80 = *(uint128_t *)&local_178[96];
        *(uint128_t *)((void *)a2 + 1248) = v78;
        *(uint128_t *)((void *)a2 + 1264) = v77;
        *(uint128_t *)((void *)a2 + 1280) = v76;
        *(uint128_t *)((void *)a2 + 1296) = v75;
        v81 = v_shuffle32x4(v70, v80, 0, 4, 1, 5);
        v82 = v_shuffle32x4(v69, v79, 0, 4, 1, 5);
        v83 = v_shuffle32x4(v70, v80, 2, 6, 3, 7);
        v84 = v_shuffle32x4(v69, v79, 2, 6, 3, 7);
        v85 = v_shuffle32x4(v83, v84, 2, 6, 3, 7);
        v86 = v_shuffle32x4(v83, v84, 0, 4, 1, 5);
        v87 = v_shuffle32x4(v81, v82, 0, 4, 1, 5);
        v88 = v_shuffle32x4(v81, v82, 2, 6, 3, 7);
        *(uint128_t *)((void *)a2 + 1312) = v87;
        *(uint128_t *)((void *)a2 + 1328) = v88;
        *(uint128_t *)((void *)a2 + 1344) = v86;
        *(uint128_t *)((void *)a2 + 1360) = v85;
        v89 = v_umax32x4(~(v_fcmp_oeq32x4(0, v78) & v_fcmp_oeq32x4(0, v77) & (v_fcmp_oeq32x4(0, v75) & v_fcmp_oeq32x4(0, v76))) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(v87, 0) & v_fcmp_oeq32x4(0, v88) & (v_fcmp_oeq32x4(0, v85) & v_fcmp_oeq32x4(0, v86))) & u128(0x800000007, 0x600000005));
        v90 = (int32_t)(uint32_t)(v89 >> 64) > (int32_t)(uint32_t)(v89 >> 96) ? (uint32_t)(v89 >> 64) : (uint32_t)(v89 >> 96);
        v91 = (int32_t)v89 > (int32_t)(uint32_t)(v89 >> 32) ? (uint32_t)v89 : (uint32_t)(v89 >> 32);
        v92 = v91 <= v90 ? v90 : v91;
        v93 = *(uint8_t *)&local_438[56];
        a2->f0x560_32 = v92 < 8 ? v92 : 8;
        if (__builtin_expect(!!(v93 == 0), 0)) {
            v94 = *(uint32_u *)v63;
            if (v94 != 0) {
                v95 = (int64_t)v94 << 4;
                v96 = 0;
                for (;;) {
                    v97 = *(uint128_t *)(v64 + v96);
                    v98 = *(uint32_u *)&local_248[192];
                    if (v98 != 12) {
                        *(uint32_u *)&local_248[192] = v98 + 1;
                        *(uint128_t *)(local_248 + ((int64_t)v98 << 4)) = v97;
                    }
                    v99 = *(uint32_u *)&local_318[192];
                    if (v99 != 12) {
                        *(uint32_u *)&local_318[192] = v99 + 1;
                        *(uint128_t *)(local_438 + ((int64_t)v99 << 4) + 288) = v97;
                    }
                    v96 = v96 + 16;
                    if (v95 == v96) break;
                }
            }
        }
    }
    *(ptr_u *)&local_438[56] = v25;
    if ((((*(uint32_u *)&local_438[68] & 0xfffffffe) != 2) | v12) != 0) {
        a2->f0x708_8 = a2->f0x708_8 | 2;
        v100 = *(ptr_u *)&local_438[56];
        v101 = (uint32_t)v3;
        *(uint128_t *)((void *)a2 + 1392) = v16;
        *(uint128_t *)((void *)a2 + 1408) = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
        *(uint128_t *)((void *)a2 + 1424) = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        *(uint128_t *)((void *)a2 + 1440) = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        *(uint128_t *)((void *)a2 + 1456) = v5;
    } else {
        v102 = *(float_u *)(g_1484be248 + v2);
        *(uint128_t *)&local_3e8[96] = v6;
        v103 = v_fmul32x4(v5, u128(0x3f8666663f866666, 0x3f8666663f866666));
        v104 = *(uint128_t *)(g_1484be370 + v2);
        *(uint128_t *)&local_3e8[80] = v103;
        v105 = (uint128_t)as_u32(v102 * 1.05f);
        v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
        *(uint128_t *)&local_3e8[64] = v_shuffle32x4(v3, v103, 0, 1, 2, 7);
        v107 = v_fmuladd32x4(v104, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), v3);
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x40b570a440b570a4, 0x40b570a440b570a4), v106) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v108 = v_shuffle32x4(v_fmul32x4(v107, v104 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_shuffle32x4(v104, v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v111 = v_shuffle32x4(0, v110, 5, -1, -1, -1);
            v112 = v_shuffle32x4(0, v110, 4, 1, 2, 3);
            v113 = v_shuffle8x16(v110, v110, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
            v114 = v_shuffle32x4(0, v110, 6, -1, -1, -1);
            v115 = ~(v_fcmp_oeq32x4(v113, 0) & v_fcmp_oeq32x4(v114, 0) & (v_fcmp_oeq32x4(v111, 0) & v_fcmp_oeq32x4(v112, 0))) & u128(0x400000003, 0x200000001);
            v116 = (int32_t)(uint32_t)(v115 >> 64) > (int32_t)(uint32_t)(v115 >> 96) ? (uint32_t)(v115 >> 64) : (uint32_t)(v115 >> 96);
            v117 = (int32_t)v115 > (int32_t)(uint32_t)(v115 >> 32) ? (uint32_t)v115 : (uint32_t)(v115 >> 32);
            v118 = v117 <= v116 ? v116 : v117;
            v119 = *(uint32_u *)&local_248[192];
            if (v119 != 12) {
                *(uint32_u *)&local_248[192] = v119 + 1;
                *(uint128_t *)(local_438 + ((int64_t)v119 << 4) + 496) = v110;
            }
            v120 = *(uint32_u *)&local_318[192];
            v100 = *(ptr_u *)&local_438[56];
            if (__builtin_expect(!!(v120 != 12), 1)) {
                *(uint32_u *)&local_318[192] = v120 + 1;
                *(uint128_t *)(local_438 + ((int64_t)v120 << 4) + 288) = v110;
            }
            v121 = 0;
            v122 = 0;
            v123 = 0;
            v124 = 0;
        } else {
            if ((*(uint32_u *)&local_438[72] >> 13) & 1) {
                v125 = *(uint128_u *)((void *)self + 1408) ^ u128(0x8000000080000000, 0x8000000080000000);
                v126 = *(uint128_u *)((void *)self + 1440) ^ u128(0x8000000080000000, 0x8000000080000000);
                v127 = *(uint128_u *)((void *)self + 1424) ^ u128(0x8000000080000000, 0x8000000080000000);
                v128 = *(uint128_u *)((void *)self + 1456) ^ u128(0x8000000080000000, 0x8000000080000000);
                v129 = *(uint128_u *)((void *)self + 1472) ^ u128(0x8000000080000000, 0x8000000080000000);
                v130 = *(uint128_u *)((void *)self + 1488) ^ u128(0x8000000080000000, 0x8000000080000000);
                v131 = v_shuffle32x4(v125, v126, 0, 4, 1, 5);
                v132 = v_shuffle32x4(v127, v128, 0, 4, 1, 5);
                v133 = v_shuffle32x4(v127, v128, 2, 6, 3, 7);
                v134 = v_shuffle32x4(v125, v126, 2, 6, 3, 7);
                v113 = v_shuffle32x4(v134, v133, 2, 6, 3, 7);
                v114 = v_shuffle32x4(v134, v133, 0, 4, 1, 5);
                v111 = v_shuffle32x4(v131, v132, 2, 6, 3, 7);
                v112 = v_shuffle32x4(v131, v132, 0, 4, 1, 5);
                v135 = v_shuffle32x4(v129, 0, 2, 6, 3, 7);
                v136 = v_shuffle32x4(v130, 0, 2, 6, 3, 7);
                v124 = v_shuffle32x4(v135, v136, 2, 6, 3, 7);
                v123 = v_shuffle32x4(v135, v136, 0, 4, 1, 5);
                v122 = v_shuffle32x4(v130, v129, 5, 1, -1, -1);
                v121 = v_shuffle32x4(v129, v130, 0, 4, -1, -1);
                v137 = v_umax32x4(~(v_fcmp_oeq32x4(0, v113) & v_fcmp_oeq32x4(0, v114) & (v_fcmp_oeq32x4(0, v111) & v_fcmp_oeq32x4(0, v112))) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(0, v121) & v_fcmp_oeq32x4(0, v122) & v_fcmp_oeq32x4(v124, 0) & v_fcmp_oeq32x4(v123, 0)) & u128(0x800000007, 0x600000005));
                v138 = v_smax32x4(v137, v_shuffle32x4(v137, v137, 2, 3, 2, 3));
                v139 = v_smax32x4(v138, v_shuffle32x4(v138, v138, 1, 1, 1, 1));
                v118 = v139 < 8 ? v139 : 8;
            } else {
                v140 = *(uint128_t *)(g_1484be380 + v2);
                local_348 = v107;
                local_358 = v104;
                local_368 = v140;
                local_378 = v106;
                sub_140a1e360(local_178, &local_348, &local_358, &local_368, &local_378, local_318);
                v112 = *(uint128_t *)local_178;
                v111 = *(uint128_t *)&local_178[16];
                v114 = *(uint128_t *)&local_178[32];
                v113 = *(uint128_t *)&local_178[48];
                v121 = *(uint128_t *)&local_178[64];
                v122 = *(uint128_t *)&local_178[80];
                v123 = *(uint128_t *)&local_178[96];
                v124 = *(uint128_t *)&local_178[112];
                v141 = *(uint32_u *)&local_178[140];
                v118 = *(uint32_u *)&local_178[128];
                *(uint64_u *)local_3e8 = *(uint64_u *)&local_178[132];
                *(uint32_u *)&local_3e8[8] = v141;
            }
            v100 = *(ptr_u *)&local_438[56];
        }
        a2->f0x708_32 = a2->f0x708_32 | 0x100001;
        *(uint128_t *)a2 = v112;
        *(uint128_t *)((void *)a2 + 16) = v111;
        *(uint128_t *)((void *)a2 + 32) = v114;
        *(uint128_t *)((void *)a2 + 48) = v113;
        *(uint128_t *)((void *)a2 + 64) = v121;
        *(uint128_t *)((void *)a2 + 80) = v122;
        *(uint128_t *)((void *)a2 + 96) = v123;
        *(uint128_t *)((void *)a2 + 112) = v124;
        a2->f0x80_32 = v118;
        v142 = (uint32_t)v113;
        v143 = (uint32_t)v114;
        v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
        v145 = (uint32_t)v111;
        v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
        v147 = (uint32_t)v112;
        v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
        v149 = v_shuffle32x4(v111, v111, 1, 1, 5, 5);
        v150 = v_shuffle32x4(v112, v112, 1, 1, 5, 5);
        a2->f0x84_64 = *(uint64_u *)local_3e8;
        a2->f0x8c_32 = *(uint32_u *)&local_3e8[8];
        *(uint128_t *)((void *)a2 + 144) = v148;
        *(uint128_t *)((void *)a2 + 160) = v146;
        *(uint128_t *)((void *)a2 + 176) = v144;
        *(uint128_t *)((void *)a2 + 192) = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
        *(uint128_t *)((void *)a2 + 208) = v150;
        *(uint128_t *)((void *)a2 + 224) = v149;
        v151 = (void *)a2 + 240;
        *(uint128_t *)v151 = v_shuffle32x4(v114, v114, 1, 1, 5, 5);
        *(uint128_t *)((void *)a2 + 256) = v_shuffle32x4(v113, v113, 1, 1, 5, 5);
        v152 = v_shuffle32x4(v112, v112, 2, 2, 6, 6);
        *(uint128_t *)((void *)a2 + 272) = v152;
        v153 = (void *)a2 + 288;
        *(uint128_t *)v153 = v_shuffle32x4(v111, v111, 2, 2, 6, 6);
        v154 = (void *)a2 + 304;
        *(uint128_t *)v154 = v_shuffle32x4(v114, v114, 2, 2, 6, 6);
        *(uint128_t *)((void *)a2 + 320) = v_shuffle32x4(v113, v113, 2, 2, 6, 6);
        v155 = (void *)a2 + 336;
        *(uint128_t *)v155 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
        v156 = (void *)a2 + 352;
        *(uint128_t *)v156 = v_shuffle32x4(v111, v111, 3, 3, 7, 7);
        v157 = (void *)a2 + 368;
        *(uint128_t *)v157 = v_shuffle32x4(v114, v114, 3, 3, 7, 7);
        *(uint128_t *)((void *)a2 + 384) = v_shuffle32x4(v113, v113, 3, 3, 7, 7);
        v158 = (uint32_t)v121;
        v159 = (uint32_t)v3;
        v160 = (void *)a2 + 400;
        *(uint128_t *)v160 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
        v161 = (uint32_t)v122;
        v162 = (void *)a2 + 416;
        *(uint128_t *)v162 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
        v163 = (uint32_t)v123;
        v164 = (void *)a2 + 432;
        *(uint128_t *)v164 = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
        v165 = (uint32_t)v124;
        *(uint128_t *)((void *)a2 + 448) = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
        v166 = (void *)a2 + 464;
        *(uint128_t *)v166 = v_shuffle32x4(v121, v121, 1, 1, 5, 5);
        v167 = (void *)a2 + 480;
        *(uint128_t *)v167 = v_shuffle32x4(v122, v122, 1, 1, 5, 5);
        v168 = (void *)a2 + 496;
        *(uint128_t *)v168 = v_shuffle32x4(v123, v123, 1, 1, 5, 5);
        *(uint128_t *)((void *)a2 + 512) = v_shuffle32x4(v124, v124, 1, 1, 1, 1);
        v169 = (void *)a2 + 528;
        *(uint128_t *)v169 = v_shuffle32x4(v121, v121, 2, 2, 6, 6);
        v170 = (void *)a2 + 544;
        *(uint128_t *)v170 = v_shuffle32x4(v122, v122, 2, 2, 6, 6);
        v171 = (void *)a2 + 560;
        *(uint128_t *)v171 = v_shuffle32x4(v123, v123, 2, 2, 6, 6);
        *(uint128_t *)((void *)a2 + 576) = v_shuffle32x4(v124, v124, 2, 2, 2, 2);
        v172 = (void *)a2 + 592;
        *(uint128_t *)v172 = v_shuffle32x4(v121, v121, 3, 3, 7, 7);
        v173 = (void *)a2 + 608;
        *(uint128_t *)v173 = v_shuffle32x4(v122, v122, 3, 3, 7, 7);
        v174 = (void *)a2 + 624;
        *(uint128_t *)v174 = v_shuffle32x4(v123, v123, 3, 3, 7, 7);
        *(uint128_t *)((void *)a2 + 640) = v_shuffle32x4(v124, v124, 3, 3, 3, 3);
        *(uint128_t *)((void *)a2 + 656) = (v148 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 672) = (v146 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 688) = (v144 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        v175 = *(uint128_t *)&local_3e8[96];
        *(uint128_t *)((void *)a2 + 704) = (v150 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 720) = (v149 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 736) = (*(uint128_u *)v151 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 752) = (v152 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 768) = (*(uint128_u *)v153 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 784) = (*(uint128_u *)v154 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 800) = (*(uint128_u *)v155 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 816) = (*(uint128_u *)v156 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 832) = (*(uint128_u *)v157 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 848) = (*(uint128_u *)v160 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 864) = (*(uint128_u *)v162 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 880) = (*(uint128_u *)v164 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 896) = (*(uint128_u *)v166 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 912) = (*(uint128_u *)v167 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 928) = (*(uint128_u *)v168 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 944) = (*(uint128_u *)v169 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 960) = (*(uint128_u *)v170 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 976) = (*(uint128_u *)v171 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 992) = (*(uint128_u *)v172 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 1008) = (*(uint128_u *)v173 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        v176 = *(uint128_t *)&local_3e8[64];
        *(uint128_t *)((void *)a2 + 1024) = (*(uint128_u *)v174 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)((void *)a2 + 1472) = v176;
        *(uint128_t *)((void *)a2 + 1488) = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
        *(uint128_t *)((void *)a2 + 1504) = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        v177 = *(uint128_u *)&local_3e8[80];
        *(uint128_t *)((void *)a2 + 1520) = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        *(uint128_t *)((void *)a2 + 1536) = v_shuffle32x4(v177, v177, 3, 3, 3, 3);
        v6 = v175;
    }
    v178 = *(uint32_u *)&local_318[192];
    *(uint32_u *)v24 = v178;
    memcpy(v23, local_318, (uint64_t)v178 << 4);
    v179 = *(uint32_u *)&local_248[192];
    *(uint32_u *)v26 = v179;
    memcpy(v100, local_248, (uint64_t)v179 << 4);
    if (__builtin_expect(!!(*(uint32_u *)&local_438[68] == 3), 1)) {
        v180 = v2 + (uint64_t)g_1484be398;
        v181 = *(float_u *)v180;
        v182 = f32_unordered(v181, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v181, 0.0f) || v182), 0)) {
            a2->f0x70d_8 = a2->f0x70d_8 | 8;
            v183 = v2 + (uint64_t)g_1484be370;
            *(uint128_t *)((void *)a2 + 2848) = *(uint128_t *)v183;
            a2->f0xb40_64 = *(uint64_u *)(g_1484be3a0 + v2);
            *(uint128_t *)((void *)a2 + 2864) = *(uint128_t *)(g_1484be390 + v2);
            *(uint128_t *)v19 = *(uint128_t *)v183;
            *(uint128_t *)(v18 + 2192) = *(uint128_u *)v180;
        }
    }
    v184 = *(ptr_u *)&g_14ab7f990;
    if (v184->f0x18d_8 != 0) {
        v185 = as_f32(v184->f0x1c4_32);
    } else {
        v185 = 1.0f;
    }
    if (1.0f > v185) {
        *(float_u *)(v18 + 2212) = v185;
        *(uint8_t *)v21 = 0;
    }
    a2->f0xb2c_32 = v6;
    *(uint128_t *)((void *)a2 + 1552) = v3;
    v186 = *(uint32_u *)(g_1484be3ac + v2);
    if (v186 == 0) {
        return (uint64_t)v184;
    }
    a2->f0x710_64 = (uint64_t)&self->f0x17b0_64;
    self->f0x17b8_16 = 0;
    if (v186 < 1) {
        return (uint64_t)v184;
    }
    v187 = 0;
    v184 = NULL;
    do {
        v188 = *(ptr_u *)(v7 + (v187 << 3) + 368);
        if (v188 == NULL) goto continue_b37;
        v189 = v188->f0xa4_32;
        if ((int16_t)v189 < 0) goto continue_b37;
        if ((v189 & 0x7ffe) == 0x7ffe) goto continue_b37;
        if ((uint16_t)(uint64_t)v184 == self->f0x17ba_16) {
            sub_1432ae990((void *)self + 6064, (uint64_t)(uint16_t)(uint64_t)v184 + 16, (uint16_t)(uint64_t)v184);
            v184 = (struct s_140a1cac0_32 *)(uint64_t)self->f0x17b8_16;
        }
        v190 = (uint32_t)(uint64_t)v184 + 1;
        self->f0x17b8_16 = v190;
        v191 = v188->f0xa4_32;
        v192 = ((uint32_t)(uint16_t)(uint64_t)v184 << 4) + self->f0x17b0_64;
        if ((~v191 & 0x7ffe) == 0) {
            v193 = 0;
        } else {
            v194 = v191 >> 1;
            v195 = v194 & 0x3fff;
            v196 = *(ptr_u *)(((uint8_t)v191 & 1) == 0 ? (uint64_t)&g_1498e6400 : (uint64_t)&g_1498e6408);
            v193 = ((uint32_t)*(uint8_t *)(v196->f0x28_64 + (v195 >> 3)) >> (v194 & 7)) & 1 ? v195 * v196->f0x8_32 + v196->f0x0_64 : 0;
        }
        *(uint64_u *)v192 = v193;
        *(uint32_u *)(v192 + 8) = v188->f0xa6_16;
        v184 = (struct s_140a1cac0_32 *)(uint64_t)v190;
    continue_b37:
        v187 = v187 + 1;
    } while ((uint32_t)v186 != v187);
    return (uint64_t)v184;
}

void sub_140a1dc50(struct s_140a1dc50_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v7;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0x80_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 << 4;
        v4 = 0;
        v5 = 0xffffffffffffffff;
        for (;;) {
            v6 = v5 + 1;
            *(uint128_t *)(a2 + v4) = *(uint128_t *)((void *)a1 + v4);
            v4 = v4 + 16;
            if (v3 != v4) {
                v5 = v6;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v6 > 6), 0)) {
            return;
        }
        v2 = v5 + 2;
    }
    v7 = v2 << 4;
    memset(a2 + v7, 0, 128 - v7); return;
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
        v80, v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v94, v96, v97, v99, v100, v101, v102,
        v104, v105, v107, v108, v109, v111, v112, v114, v115, v117, v118, v119, v121, v122, v124, v125,
        v127, v129, v130, v132, v134, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154;
    struct s_140a1e360_32 *v4;
    void *v5, *v95;
    int32_t v12, v87, v93, v98, v103, v106, v110, v113, v116, v120, v123, v126, v128, v131, v133, v135,
        v155;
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
    if (__builtin_expect(!!(v87 != 12), 0)) {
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
    v99 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)) ^ v83;
    if (v98 != 12) {
        v100 = local_198;
        v4->f0xc0_32 = v98 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v98 << 4)) = v100;
    }
    v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v82, u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), local_118);
    v102 = v_shuffle32x4(v99, local_148, 4, 5, 6, 3);
    v103 = v4->f0x190_32;
    v104 = v_shuffle32x4(v_fmul32x4(v61, v90), 0, 0, 1, 2, 7);
    if (v103 != 12) {
        v4->f0x190_32 = v103 + 1;
        *(uint128_t *)(v95 + ((int64_t)v103 << 4)) = v102;
    }
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = v4->f0xc0_32;
    v107 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)) ^ v83;
    if (v106 != 12) {
        v4->f0xc0_32 = v106 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v106 << 4)) = v102;
    }
    v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v72, v_fmul32x4(v86, v86)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), local_128);
    v109 = v_shuffle32x4(v107, local_188, 4, 5, 6, 3);
    v110 = v4->f0x190_32;
    v111 = v_shuffle32x4(v_fmul32x4(v101, v61), 0, 0, 1, 2, 7);
    if (v110 != 12) {
        v4->f0x190_32 = v110 + 1;
        *(uint128_t *)(v95 + ((int64_t)v110 << 4)) = v109;
    }
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = v4->f0xc0_32;
    v114 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)) ^ v83;
    if (v113 != 12) {
        v4->f0xc0_32 = v113 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v113 << 4)) = v109;
    }
    v115 = v_shuffle32x4(v114, local_178, 4, 5, 6, 3);
    v116 = v4->f0x190_32;
    v117 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v75);
    v118 = v_shuffle32x4(v_fmul32x4(v61, v108), 0, 0, 1, 2, 7);
    if (v116 != 12) {
        v4->f0x190_32 = v116 + 1;
        *(uint128_t *)(v95 + ((int64_t)v116 << 4)) = v115;
    }
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v120 = v4->f0xc0_32;
    v121 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)) ^ v83;
    if (v120 != 12) {
        v4->f0xc0_32 = v120 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v120 << 4)) = v115;
    }
    v122 = v_shuffle32x4(v_fmul32x4(v117, v61), 0, 0, 1, 2, 7);
    v123 = v4->f0x190_32;
    v124 = v_shuffle32x4(v101, v121, 0, 1, 2, 7);
    if (v123 != 12) {
        v4->f0x190_32 = v123 + 1;
        *(uint128_t *)(v95 + ((int64_t)v123 << 4)) = v124;
    }
    v125 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    v126 = v4->f0xc0_32;
    v127 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)) ^ v83;
    if (v126 != 12) {
        v4->f0xc0_32 = v126 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v126 << 4)) = v124;
    }
    v128 = v4->f0x190_32;
    v129 = v_shuffle32x4(v108, v127, 0, 1, 2, 7);
    if (v128 != 12) {
        v4->f0x190_32 = v128 + 1;
        *(uint128_t *)(v95 + ((int64_t)v128 << 4)) = v129;
    }
    v130 = local_168;
    v131 = v4->f0xc0_32;
    v132 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)) ^ v83;
    if (v131 != 12) {
        v4->f0xc0_32 = v131 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v131 << 4)) = v129;
    }
    v133 = v4->f0x190_32;
    v134 = v_shuffle32x4(v117, v132, 0, 1, 2, 7);
    if (v133 != 12) {
        v4->f0x190_32 = v133 + 1;
        *(uint128_t *)(v95 + ((int64_t)v133 << 4)) = v134;
    }
    v135 = v4->f0xc0_32;
    if (v135 != 12) {
        v4->f0xc0_32 = v135 + 1;
        *(uint128_t *)((void *)v4 + ((int64_t)v135 << 4)) = v134;
    }
    v136 = local_198;
    v137 = v_shuffle32x4(v130, v124, 0, 4, 1, 5);
    v138 = v_shuffle32x4(v130, v124, 2, 6, 3, 7);
    v139 = v_shuffle32x4(v136, v102, 0, 4, 1, 5);
    v140 = v_shuffle32x4(v136, v102, 2, 6, 3, 7);
    v141 = v_shuffle32x4(v109, v115, 0, 4, 1, 5);
    v142 = v_shuffle32x4(v109, v115, 2, 6, 3, 7);
    v143 = v_shuffle32x4(v138, v140, 2, 6, 3, 7);
    v144 = v_shuffle32x4(v138, v140, 0, 4, 1, 5);
    v145 = v_shuffle32x4(v137, v139, 2, 6, 3, 7);
    v146 = v_shuffle32x4(v137, v139, 0, 4, 1, 5);
    v147 = v_shuffle32x4(v129, v134, 0, 4, 1, 5);
    v148 = v_shuffle32x4(v129, v134, 2, 6, 3, 7);
    v149 = v_shuffle32x4(v148, v142, 2, 6, 3, 7);
    v150 = v_shuffle32x4(v148, v142, 0, 4, 1, 5);
    v151 = v_shuffle32x4(v147, v141, 2, 6, 3, 7);
    v152 = v_shuffle32x4(v147, v141, 0, 4, 1, 5);
    *(uint128_t *)a1 = v146;
    *(uint128_t *)((void *)a1 + 16) = v145;
    *(uint128_t *)((void *)a1 + 32) = v144;
    *(uint128_t *)((void *)a1 + 48) = v143;
    *(uint128_t *)((void *)a1 + 64) = v152;
    *(uint128_t *)((void *)a1 + 80) = v151;
    *(uint128_t *)((void *)a1 + 96) = v150;
    *(uint128_t *)((void *)a1 + 112) = v149;
    v153 = v_umax32x4(~(v_fcmp_oeq32x4(v146, 0) & v_fcmp_oeq32x4(v145, 0) & (v_fcmp_oeq32x4(v143, 0) & v_fcmp_oeq32x4(v144, 0))) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(v152, 0) & v_fcmp_oeq32x4(v151, 0) & (v_fcmp_oeq32x4(v149, 0) & v_fcmp_oeq32x4(v150, 0))) & u128(0x800000007, 0x600000005));
    v154 = v_smax32x4(v153, v_shuffle32x4(v153, v153, 2, 3, 2, 3));
    v155 = v_smax32x4(v154, v_shuffle32x4(v154, v154, 1, 1, 1, 1));
    a1->f0x80_32 = v155 < 8 ? v155 : 8;
    return;
}
