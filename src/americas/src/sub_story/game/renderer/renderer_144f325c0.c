#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f325c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ae920.h"
#include "americas/src/sub_story/game/physics/physics_140a1c600.h"
#include "americas/src/sub_story/game/renderer/renderer_144efde00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f325c0(struct s_144f325c0_0 *a1, void *a2, struct s_144f329b0_1 *a3, void *a4, uint32_t a5)
{
    uint128_t xmm8;
    uint128_t xmm0;
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v10, v11, v12, v13;
    v256_t v7, v8, v9;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[172];
    uint8_t local_318[676];

    v1 = a5;
    v2 = (void *)a1 + 128;
    *(uint128_t *)a2 = v_eq32x4(xmm0, xmm0);
    v3 = a1->f0x88_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0xa8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint32_u *)&local_318[384] = 0;
    *(uint32_u *)&local_318[480] = 0;
    *(uint32_u *)&local_318[576] = 0;
    *(uint32_u *)&local_318[672] = 0;
    *(v256_u *)&local_318[96] = v256(0, 0, 0, 0);
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[116] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_318[288] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint128_t *)&local_3c8[128] = *(uint128_t *)v2;
    v7 = *(v256_u *)a1;
    v8 = *(v256_u *)((void *)a1 + 32);
    v9 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_3c8[96] = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)&local_3c8[64] = v9;
    *(v256_u *)&local_3c8[32] = v8;
    *(v256_u *)local_3c8 = v7;
    *(uint128_t *)&local_3c8[144] = *(uint128_t *)((void *)a1 + 144);
    *(uint32_u *)&local_3c8[160] = a1->f0xa0_32;
    *(uint64_u *)&local_3c8[164] = a1->f0xa4_64;
    sub_144f33d50(local_3c8, a4, local_3c8);
    if (v1 >= 9) {
        sub_144f33d50(local_3c8, a4 + 128, local_3c8);
    }
    if (eq1_256(or256(or256(*(v256_u *)&local_3c8[64], *(v256_u *)local_3c8), or256(*(v256_u *)&local_3c8[96], *(v256_u *)&local_3c8[32])), v256(0, 0, 0, 0))) {
        return;
    }
    local_3e8 = v6;
    local_3d8 = v4;
    if ((uint8_t)sub_144f329b0(local_318, a3, &local_3d8, &local_3e8) == 0) {
        v10 = v_eq32x4(xmm8, xmm8);
    } else {
        v10 = v_shuffle32x4(v_eq32x4(__clobbered_xmm1, __clobbered_xmm1), (uint128_t)-(uint32_t)(uint8_t)sub_144f32970(local_3c8, local_318), 4, 1, 2, 3);
        *(uint128_t *)a2 = v10;
    }
    local_408 = v6;
    local_3f8 = v4;
    if ((uint8_t)sub_144f329b0(local_318, (void *)a3 + 144, &local_3f8, &local_408) != 0) {
        v11 = -(uint32_t)(uint8_t)sub_144f32970(local_3c8, local_318);
        v10 = v_shuffle32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0, 5, 2, 3);
        *(uint128_t *)a2 = v10;
    }
    local_428 = v6;
    local_418 = v4;
    if ((uint8_t)sub_144f329b0(local_318, (void *)a3 + 288, &local_418, &local_428) != 0) {
        v12 = -(uint32_t)(uint8_t)sub_144f32970(local_3c8, local_318);
        v10 = v_shuffle32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0, 1, 6, 3);
        *(uint128_t *)a2 = v10;
    }
    local_448 = v6;
    local_438 = v4;
    if ((uint8_t)sub_144f329b0(local_318, (void *)a3 + 432, &local_438, &local_448) != 0) {
        v13 = -(uint32_t)(uint8_t)sub_144f32970(local_3c8, local_318);
        *(uint128_t *)a2 = v_shuffle32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0, 1, 2, 7);
    }
    return;
}

int32_t sub_144f32970(struct s_144f32980_0 *a1, struct s_144f32d20_1 *a2)
{
    return sub_144f32980(a1, a2, a1);
}

int32_t sub_144f32980(struct s_144f32980_0 *a1, struct s_144f32d20_1 *a2, void *a3)
{
    uint8_t v1;

    v1 = a1->f0xa2_8;
    if (__builtin_expect(!!(v1 == 32), 1)) {
        return sub_144f32d20(a1, a2, a3);
    }
    if (v1 == 16) {
        return sub_144f34a80(a1, a2, a3);
    }
    if (__builtin_expect(!!(v1 == 64), 1)) {
        return sub_144f35b10(a1, a2, a3);
    }
    return 0;
}

int8_t sub_144f329b0(struct s_144f329b0_0 *a1, struct s_144f329b0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_e8[132];

    if ((int32_t)a2->f0x80_32 >= 1) {
        v1 = *(uint128_t *)a2;
        v2 = *(uint128_t *)((void *)a2 + 32);
        v3 = *(uint128_t *)((void *)a2 + 16);
        v4 = *(uint128_t *)((void *)a2 + 48);
        v5 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)a4, 0, 0, 4, 4);
        v6 = *(uint128_t *)((void *)a2 + 96);
        v7 = v_shuffle32x4(v_shuffle32x4(v1, v2, 0, 4, 1, 5), v_shuffle32x4(v3, v4, 0, 4, 1, 5), 0, 4, 1, 5);
        v8 = *(uint128_t *)((void *)a2 + 80);
        v9 = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, v4, 2, 6, 3, 7), 0, 4, 1, 5);
        v10 = v_shuffle32x4(v_shuffle32x4(v2, v1, 5, 1, -1, -1), v_shuffle32x4(v4, v3, 5, 1, -1, -1), 0, 4, 1, 5);
        v11 = *(uint128_t *)((void *)a2 + 64);
        v12 = *(uint128_t *)((void *)a2 + 112);
        *(uint32_u *)&local_e8[128] = 4;
        v13 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v11, v6, 2, 6, 3, 7), v_shuffle32x4(v8, v12, 2, 6, 3, 7), 0, 4, 1, 5), v9);
        v14 = rcpps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v_fsub32x4(v9, v5));
        v16 = v_fmuladd32x4(v15, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v11, v6, 0, 4, 1, 5), v_shuffle32x4(v8, v12, 0, 4, 1, 5), 0, 4, 1, 5), v7), v7);
        v17 = v_fmuladd32x4(v15, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v6, v11, 5, 1, -1, -1), v_shuffle32x4(v12, v8, 5, 1, -1, -1), 0, 4, 1, 5), v10), v10);
        *(uint128_t *)local_e8 = v_shuffle32x4(v16, v17, 0, 4, -1, -1);
        *(uint128_t *)&local_e8[16] = v_shuffle32x4(v17, v16, 5, 1, -1, -1);
        *(uint64_u *)&local_e8[32] = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
        *(uint64_u *)&local_e8[40] = 0;
        *(uint128_t *)&local_e8[48] = v_shuffle32x4(v_shuffle32x4(v17, v16, 3, 0, 7, 4), 0, 2, 0, 4, 5);
        sub_144f32b50(a1, local_e8);
        if (a1->f0x90_32 != 0) {
            return a1->f0x120_32 != 0;
        }
    }
    return 0;
}

void sub_144f32b50(struct s_144f32b50_0 *a1, struct s_144f32b50_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5, v7;
    uint32_t v6;
    void *v8;
    int32_t v9;
    uint8_t local_d8[32];
    uint8_t local_b8[132];

    *(uint128_t *)a1 = 0;
    a1->f0x90_32 = 0;
    a1->f0x120_32 = 0;
    a1->f0x180_32 = 0;
    a1->f0x1e0_32 = 0;
    a1->f0x240_32 = 0;
    a1->f0x2a0_32 = 0;
    if ((int32_t)a2->f0x80_32 < 3) {
        return;
    }
    v1 = *(uint128_t *)((void *)a2 + 16);
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v1);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    if (!(0.0f >= as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)))) {
        return;
    }
    v5 = sub_144f32c80(a1, a2);
    v6 = a2->f0x80_32;
    v7 = (uint32_t)v5;
    v8 = (void *)a2 + (v7 << 4);
    *(uint32_u *)&local_b8[128] = v6;
    v9 = v6 - (uint32_t)v5;
    if (__builtin_expect(!!(v9 != 1), 0)) {
        if (v9 != 2) {
            memcpy(local_b8, v8, (int64_t)v9 << 4);
            v5 = v7;
        } else {
            *(v256_u *)local_b8 = *(v256_u *)v8;
        }
    } else {
        *(uint128_t *)local_b8 = *(uint128_t *)v8;
    }
    memcpy(local_d8 + ((int64_t)v9 << 4) + 32, a2, (int64_t)(int32_t)v5 << 4);
    sub_1400ae920(a1, local_b8);
    return;
}

int32_t sub_144f32c80(void *a1, struct s_144f32c80_1 *a2)
{
    uint64_t r10;
    uint128_t v1, v2, v9, v10;
    int32_t v3;
    void *v4;
    float v5, v6, v11;
    uint32_t v7;
    uint64_t v8, v13;
    uint8_t v12;

    a2->f0x8_32 = 0;
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x80_32;
    if (__builtin_expect(!!(v3 >= 2), 1)) {
        v4 = (void *)a2 + 24;
        v5 = as_f32((uint32_t)v1);
        v6 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        v7 = 0;
        v8 = 1;
        v9 = v2;
        for (;;) {
            *(uint32_u *)v4 = 0;
            v10 = *(uint128_t *)(v4 - 8);
            v11 = *(float_u *)(v4 - 4);
            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v5 > as_f32((uint32_t)v10));
            if (__builtin_expect(!!(v11 != v6), 0)) {
                r10 = 0;
            }
            v12 = ((v6 > v11) | (uint8_t)r10) & 1;
            v7 = v12 != 0 ? (uint32_t)v8 : v7;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v5 = as_f32((uint32_t)v10);
                v6 = v11;
            }
            v2 = v_fmin_x86_32x4(v2, v10);
            v9 = v_fmax_x86_32x4(v9, v10);
            v8 = v8 + 1;
            if ((uint64_t)v3 == v8) {
                v13 = v9;
                *(uint128_t *)a1 = insert128(v2, v13, 64, 64);
                return v7;
            }
            v4 = v4 + 16;
        }
    }
    v13 = v2;
    v7 = 0;
    *(uint128_t *)a1 = insert128(v2, v13, 64, 64);
    return v7;
}

int8_t sub_144f32d20(struct s_144f32d20_0 *a1, struct s_144f32d20_1 *a2, void *a3)
{
    uint128_t xmm14;
    uint64_t v1, v11, v12, v14, v15, v16, v20, v22, v23, v24, v28, v32, v33, v34, v35, v43, v44, v45,
        v47, v51, v92, v93, v98, v100, v101, v102, v106, v108, v114, v117, v118, v130, v131, v132, v140,
        v143, v151, v164, v165, v166, v167, v178, v179, v189, v200, v213;
    uint128_t v2, v3, v4, v5, v6, v18, v19, v26, v27, v36, v37, v38, v39, v40, v46, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v83, v84, v86, v87, v103, v104, v109, v110, v116, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v133, v134, v135, v136, v137, v138, v139, v141, v142, v145,
        v146, v147, v150, v152, v155, v156, v157, v158, v159, v161, v162, v168, v169, v170, v171, v172,
        v173, v174, v175, v180, v181, v182, v183, v184, v185, v186, v187, v190, v192, v193, v194, v195,
        v196, v197, v198, v201, v202, v203, v204, v205, v206, v207, v208, v210, v211, v212, v214, v215,
        v216, v217, v218, v219;
    int32_t v7, v8, v29, v30, v48, v49, v71, v107, v112;
    int32_t v9, v13, v21, v41, v42, v50, v66, v70, v72, v82, v85, v88, v89, v90, v91, v94, v95, v96, v115,
        v144, v148, v149, v153, v188;
    int8_t v10, v97, v99, v163, v199;
    void *v17, *v25;
    uint8_t v31, v105, v111, v160, v177, v209;
    float v113, v154, v191, v220;
    bool v176;
    uint8_t local_3b8[720];

    v1 = (uint64_t)local_3b8 & 0xffffffffffffffc0;
    v2 = *(uint128_t *)&a1->f0x80_64;
    v3 = a1->f0x80_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = a1->f0xa4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0xa8_32;
    v8 = *(uint128_u *)((void *)a1 + 136);
    v9 = (int8_t)a1->f0xa1_8;
    v10 = a1->f0xa0_8;
    *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
    v11 = v1 + 64;
    *(v256_t *)v11 = v256(0, 0, 0, 0);
    v12 = v1 + 208;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 304) = v256(0, 0, 0, 0);
    v13 = a2->f0x90_32;
    if (v13 < 1) {
        v14 = 0;
    } else {
        v15 = (int64_t)v13 << 5;
        v16 = 0;
        v14 = 0;
        do {
            v17 = (void *)a2 + v16;
            v18 = *(uint128_t *)(v17 + 32);
            v19 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v17 + 16), v4), v6);
            v20 = v1 + ((uint64_t)(uint32_t)v14 << 5);
            *(uint128_t *)(v20 + 64) = v19;
            *(uint128_t *)(v20 + 80) = v18;
            v16 = v16 + 32;
            v14 = (uint32_t)v14 + ((v_fcmp_une32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v15 != v16);
    }
    *(uint32_u *)(v1 + 192) = v14;
    v21 = a2->f0x120_32;
    if (__builtin_expect(!!(v21 < 1), 0)) {
        v22 = 0;
    } else {
        v23 = (int64_t)v21 << 5;
        v24 = 0;
        v22 = 0;
        do {
            v25 = (void *)a2 + v24;
            v26 = *(uint128_t *)(v25 + 176);
            v27 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v25 + 160), v4), v6);
            v28 = v12 + ((uint64_t)(uint32_t)v22 << 5);
            *(uint128_t *)v28 = v27;
            *(uint128_t *)(v28 + 16) = v26;
            v24 = v24 + 32;
            v22 = (uint32_t)v22 + ((v_fcmp_une32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v27, v27, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v23 != v24);
    }
    v29 = v14 - 1;
    v30 = v22 - 1;
    v31 = v30;
    *(uint32_u *)(v1 + 336) = v22;
    v32 = v1 + 368;
    *(uint8_t *)v32 = 0;
    v33 = v1 + 369;
    *(uint8_t *)v33 = v30;
    *(uint8_t *)(v1 + 370) = v29;
    v34 = v1 + 512;
    *(uint64_u *)v34 = 0xffffffffffffffff;
    v35 = v1 + 44;
    *(uint32_u *)v35 = v29;
    v36 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v37 = v_ftosi_rtz32x4(v36);
    v38 = (uint128_t)as_u32((float)v9);
    v39 = v_fmin_x86_32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
    v40 = (uint32_t)v37;
    v41 = (uint32_t)(v37 >> 32);
    v42 = (uint32_t)(v37 >> 96);
    *(uint128_t *)(v1 + 352) = v39;
    v43 = v1 + 372;
    *(uint32_u *)v43 = (uint32_t)(v37 >> 32);
    v44 = v1 + 376;
    *(uint32_u *)v44 = (uint32_t)(v37 >> 96);
    v45 = v1 + 384;
    *(uint128_t *)v45 = v_smax32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0);
    v46 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v37, v37, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v47 = v1 + 400;
    *(uint128_t *)v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = a2->f0x1e0_32;
    v49 = a2->f0x180_32;
    v50 = v48 + v49;
    if (__builtin_expect(!!((v50 == 0) | ((v50 < 0) ^ add_overflow_s32(v48, v49)) || (int32_t)(a2->f0x2a0_32 + a2->f0x240_32) < 1), 0)) {
        v51 = 0xffffffffffffffff;
    } else {
        v52 = *(uint128_t *)((void *)a2 + 320);
        v53 = *(uint128_t *)((void *)a2 + 336);
        v54 = *(uint128_t *)((void *)a2 + 304);
        v55 = *(uint128_t *)((void *)a2 + 352);
        v56 = v8;
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v59 = (uint32_t)v2;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = *(uint128_t *)((void *)a2 + 448);
        v62 = *(uint128_t *)((void *)a2 + 432);
        v63 = *(uint128_t *)((void *)a2 + 400);
        v64 = v_select32x4(v_fcmp_ole32x4(v57, v53) & v_fcmp_ole32x4(v52, v58) & *(uint128_u *)((void *)a2 + 368), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v55, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v52, v57), v58), v52), v54), v_fmuladd32x4(v55, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v53, v57), v58), v52), v54)), v60), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
        v65 = v_fmin_x86_32x4(v64, v_shuffle32x4(v64, v64, 1, 0, 7, 6));
        v66 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v65), as_f32((uint32_t)v_shuffle64x2(v65, v65, 1, 2))));
        v67 = *(uint128_t *)((void *)a2 + 416);
        v68 = v_select32x4(v_fcmp_ole32x4(v57, v62) & v_fcmp_ole32x4(v67, v58) & *(uint128_u *)((void *)a2 + 464), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v61, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v67, v57), v58), v67), v63), v_fmuladd32x4(v61, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v62, v57), v58), v67), v63)), v60), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v69 = v_fmax_x86_32x4(v68, v_shuffle32x4(v68, v68, 1, 0, 7, 6));
        v70 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v69), as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 2)))) + 1;
        if (v66 == 255) {
            v71 = 0;
        } else {
            v71 = ~(v66 >> 31) & v66;
        }
        v72 = v10 < v70 ? (int32_t)v10 : v70;
        if ((((uint32_t)v72 ^ 0x40) | v71) == 0) {
            v51 = 0xffffffffffffffff;
        } else {
            v51 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v72 - v71) & 0x3f)) << ((uint8_t)v71 & 0x3f);
        }
        *(uint64_u *)v34 = v51;
        if (v51 != 0) {
            v73 = *(uint128_t *)((void *)a2 + 512);
            v74 = *(uint128_t *)((void *)a2 + 528);
            v75 = *(uint128_t *)((void *)a2 + 496);
            v76 = *(uint128_t *)((void *)a2 + 544);
            v77 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v78 = *(uint128_t *)((void *)a2 + 608);
            v79 = v_select32x4(v_fcmp_ole32x4(v57, v74) & v_fcmp_ole32x4(v73, v58) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v76, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v73, v57), v58), v73), v75), v_fmuladd32x4(v76, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v74, v57), v58), v73), v75)), v77), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v80 = *(uint128_t *)((void *)a2 + 624);
            v81 = v_fmin_x86_32x4(v79, v_shuffle32x4(v79, v79, 1, 0, 7, 6));
            v82 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v81), as_f32((uint32_t)v_shuffle64x2(v81, v81, 1, 2))));
            v83 = *(uint128_t *)((void *)a2 + 592);
            v84 = *(uint128_t *)((void *)a2 + 640);
            v85 = v9 - 1;
            v86 = v_select32x4(v_fcmp_ole32x4(v57, v80) & v_fcmp_ole32x4(v78, v58) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v84, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v78, v57), v58), v78), v83), v_fmuladd32x4(v84, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v80, v57), v58), v78), v83)), v77), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v87 = v_fmax_x86_32x4(v86, v_shuffle32x4(v86, v86, 1, 0, 7, 6));
            v88 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v87), as_f32((uint32_t)v_shuffle64x2(v87, v87, 1, 2))));
            v89 = v85 < v88 ? v85 : v88;
            v90 = (int32_t)(uint32_t)(v37 >> 32) <= v82 ? (uint32_t)v82 : (uint32_t)(v37 >> 32);
            v91 = (int32_t)(uint32_t)(v37 >> 96) >= v89 ? (uint32_t)v89 : (uint32_t)(v37 >> 96);
            *(uint32_u *)v43 = v90;
            *(uint32_u *)v44 = v91;
            v41 = v90;
            v42 = v91;
        }
    }
    v92 = v1 + 416;
    *(uint128_t *)v92 = *(uint128_t *)v45;
    v93 = v1 + 432;
    *(uint128_t *)v93 = *(uint128_t *)v47;
    if ((uint32_t)v14 == 0 || (uint32_t)v22 == 0) {
        return 0;
    }
    if (v41 >= v9) {
        return 0;
    }
    if (__builtin_expect(!!(v42 < 0 || v51 == 0), 0)) {
        return 0;
    }
    v94 = v42 + 1;
    v95 = v94 >= v9 ? v9 : v94;
    v96 = (uint32_t)v95 & 0xfffffffc;
    if (__builtin_expect(!!(!(v41 < 0)), 0)) {
        v115 = (uint32_t)v41 & 0x7ffffffc;
        v116 = *(uint128_t *)(g_146208580 + (((uint32_t)v41 & 3) << 4));
        *(uint128_t *)v92 = v116 & *(uint128_u *)v92;
        *(uint128_t *)v93 = v116 & *(uint128_u *)v93;
        v99 = 0;
        v112 = v115;
        v113 = (float)v115;
        v114 = (uint32_t)v9;
    } else {
        v97 = *(uint32_u *)v35;
        v98 = v1 + 48;
        *(uint64_u *)v98 = (uint32_t)v9;
        if (__builtin_expect(!!(v97 < 1), 1)) {
            v99 = 0;
        } else {
            v100 = v11;
            v101 = 0xffffffffffffffff;
            for (;;) {
                v102 = v101 + 1;
                v103 = v_fcmp_olt32x4(*(uint128_t *)v100, 0);
                v104 = v_shuffle32x4(v103, v103, 3, 3, 7, 7);
                if (v104 == 0) break;
                if ((int64_t)(v101 + 2) < v97) {
                    v100 = v100 + 32;
                    v101 = v102;
                } else {
                    break;
                }
            }
            v105 = (uint8_t)v102 + (v104 != 0);
            *(uint8_t *)v32 = v105;
            v99 = v105;
        }
        if ((int8_t)v30 >= 1) {
            v106 = ((uint32_t)(uint8_t)v30 << 5) + v11 + 144;
            for (;;) {
                v107 = v22 - 1;
                v108 = v107;
                v109 = v_fcmp_olt32x4(*(uint128_t *)v106, 0);
                v110 = v_shuffle32x4(v109, v109, 3, 3, 7, 7);
                v111 = v110 != 0;
                *(uint8_t *)v33 = ~v111 + (uint8_t)v22;
                if (v110 == 0) break;
                if ((int8_t)((uint8_t)v22 - 2) > 0) {
                    v106 = v106 - 32;
                    v22 = v108;
                } else {
                    break;
                }
            }
            v31 = (uint8_t)v107 - v111;
        }
        v112 = 0;
        v113 = 0.0f;
        v114 = *(uint64_u *)v98;
    }
    v117 = v112 >> 1;
    v118 = v1 + ((uint64_t)(uint32_t)v99 << 5);
    v119 = *(uint128_t *)(v118 + 64);
    v120 = *(uint128_t *)(v118 + 80);
    v121 = v_fsub32x4(v_shuffle32x4(v119, v119, 2, 3, 7, 7), v119);
    v122 = v_shuffle32x4((uint128_t)as_u32(v113), (uint128_t)as_u32(v113), 0, 0, 0, 0);
    v123 = v_fsub32x4(v119, v122);
    v124 = v_shuffle32x4(v121, v121, 1, 1, 5, 5);
    v125 = rcpps(v124);
    v126 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v121) * as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v125, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v125), as_f32((uint32_t)v125)), as_f32((uint32_t)v119)));
    v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
    v128 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v120);
    v129 = v_fadd32x4(v_fmuladd32x4(v120, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v120, 0)), v127);
    v130 = v1 + 464;
    *(uint128_t *)v130 = v129;
    v131 = v1 + 448;
    *(uint128_t *)v131 = v128;
    v132 = v12 + ((uint64_t)(uint32_t)(int8_t)v31 << 5);
    v133 = *(uint128_t *)v132;
    v134 = *(uint128_t *)(v132 + 16);
    v135 = v_fsub32x4(v133, v122);
    v136 = v_fsub32x4(v_shuffle32x4(v133, v133, 2, 3, 7, 7), v133);
    v137 = v_shuffle32x4(v136, v136, 1, 1, 5, 5);
    v138 = rcpps(v137);
    v139 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v134);
    v140 = v1 + 480;
    *(uint128_t *)v140 = v139;
    v141 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v138, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v138), as_f32((uint32_t)v138)), as_f32((uint32_t)v136) * as_f32((uint32_t)v_shuffle32x4(v135, v135, 1, 1, 3, 3)), as_f32((uint32_t)v133)));
    v142 = v_fadd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v134, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v134, 0))), v_shuffle32x4(v141, v141, 0, 0, 0, 0));
    v143 = v1 + 496;
    *(uint128_t *)v143 = v142;
    if ((int32_t)v112 < v96) {
        v144 = v114 - 1;
        v145 = v_shuffle64x2((uint128_t)v51, (uint128_t)v51, 0, 0);
        v146 = v_eq32x4(xmm14, xmm14);
        v147 = v51;
        for (;;) {
            v148 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)v99 << 5) + 76), *(float_u *)(v12 + ((uint64_t)(uint32_t)(int8_t)v31 << 5) + 12)));
            v149 = (uint32_t)(v144 < v148 ? v144 : v148) & 0xfffffffc;
            if (__builtin_expect(!!((int32_t)v112 < v149), 1)) {
                for (;;) {
                    v150 = v_smax32x4(v_ftosi_rtz32x4(v129), *(uint128_u *)v92);
                    v151 = (uint32_t)(v117 + 1);
                    v127 = *(uint64_u *)(a3 + ((uint64_t)(uint32_t)v117 << 3));
                    v152 = v_smax32x4(v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v142), *(uint128_u *)v93), v150), 0);
                    if ((((v_shlv64x2(v_shlv64x2(v146, v_shuffle32x4(v152, 0, 0, 5, 2, 7)) ^ v146, v_shuffle32x4(v150, 0, 0, 5, 2, 7)) & v145) | v_shl64x2(v145 & v_shlv64x2(v_shlv64x2(v146, v_lshr64x2(v152, 32)) ^ v146, v_lshr64x2(v150, 32)), 32)) & v_shuffle64x2(v127, (uint128_t)*(uint64_u *)(a3 + (v151 << 3)), 0, 2)) != 0) {
                        return 1;
                    }
                    v129 = v_fadd32x4(v128, v129);
                    v142 = v_fadd32x4(v139, v142);
                    v153 = v112 + 4;
                    v117 = (uint32_t)v117 + 2;
                    *(uint128_t *)v130 = v129;
                    *(uint128_t *)v143 = v142;
                    *(uint128_t *)v92 = *(uint128_t *)v45;
                    *(uint128_t *)v93 = *(uint128_t *)v47;
                    if (__builtin_expect(!!(v153 < v149), 1)) {
                        v112 = v153;
                    } else {
                        v112 = v153;
                        break;
                    }
                }
            }
            if (v112 == (uint32_t)v96) {
                if (v96 != v95) {
                    v112 = v96;
                    v51 = v147;
                    goto L_b43;
                }
                return 0;
            }
            v154 = (float)(int32_t)v112;
            v155 = (uint128_t)as_u32(v154 + 4.0f);
            v156 = *(uint128_t *)v93;
            v157 = *(uint128_t *)v92;
            v158 = v_fmin_x86_32x4(v39, v_shuffle32x4(v155, v155, 0, 0, 0, 0));
            v159 = v_shuffle32x4((uint128_t)as_u32(v154), (uint128_t)as_u32(v154), 0, 0, 0, 0);
            v160 = v149;
            for (;;) {
                for (;;) {
                    v156 = v_smin32x4(v_ftosi_rtz32x4(v142), v156);
                    v157 = v_smax32x4(v_ftosi_rtz32x4(v129), v157);
                    *(uint128_t *)v92 = v157;
                    *(uint128_t *)v93 = v156;
                    if (__builtin_expect(!!(v99 >= *(int8_t *)v35), 0)) {
                        *(uint8_t *)v32 = v99;
                    } else {
                        v161 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v99 << 5) + 76);
                        v162 = v_fcmp_olt32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v158);
                        v163 = v99 + (v162 != 0);
                        v99 = v163;
                        *(uint8_t *)v32 = v163;
                        if (__builtin_expect(!!(v162 != 0), 0)) {
                            v164 = v1 + 48;
                            *(uint128_t *)v164 = v158;
                            v165 = v1 + 624;
                            *(uint128_t *)v165 = v147;
                            v166 = v1 + 608;
                            *(uint128_t *)v166 = v159;
                            v160 = 1;
                            v167 = v1 + ((uint64_t)(uint32_t)v163 << 5);
                            v168 = *(uint128_t *)(v167 + 64);
                            v169 = *(uint128_t *)(v167 + 80);
                            v170 = v_fsub32x4(v168, v159);
                            v171 = v_fsub32x4(v_shuffle32x4(v168, v168, 2, 3, 7, 7), v168);
                            v172 = v_shuffle32x4(v171, v171, 1, 1, 5, 5);
                            v173 = rcpps(v172);
                            v158 = *(uint128_t *)v164;
                            v159 = *(uint128_t *)v166;
                            v147 = *(uint128_t *)v165;
                            v174 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v171) * as_f32((uint32_t)v_shuffle32x4(v170, v170, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v173, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v173), as_f32((uint32_t)v173)), as_f32((uint32_t)v168)));
                            v129 = v_fadd32x4(v_fmuladd32x4(v169, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v169, 0)), v_shuffle32x4(v174, v174, 0, 0, 0, 0));
                            *(uint128_t *)v130 = v129;
                            v128 = v_fmul32x4(v169, u128(0x4080000040800000, 0x4080000040800000));
                            *(uint128_t *)v131 = v128;
                            if ((int8_t)v31 < 1) goto L_b37;
                            goto L_b32;
                        }
                    }
                    if ((int8_t)v31 <= 0) {
                        v160 = 0;
                    L_b37:
                        *(uint8_t *)v33 = v31;
                        if (v160 == 0) goto break_b40;
                        continue;
                    }
                    v160 = 0;
                L_b32:
                    v175 = *(uint32_u *)(v12 + ((uint32_t)v31 << 5) + 12);
                    v176 = v_fcmp_olt32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v158) != 0;
                    v177 = v31 - v176;
                    v31 = v177;
                    *(uint8_t *)v33 = v177;
                    if (v176) break;
                    if (v160 == 0) goto break_b40;
                }
                v178 = v1 + 48;
                *(uint128_t *)v178 = v158;
                v179 = v12 + ((uint32_t)v177 << 5);
                v180 = *(uint128_t *)v179;
                v181 = *(uint128_t *)(v179 + 16);
                v182 = v_fsub32x4(v180, v159);
                v183 = v_fsub32x4(v_shuffle32x4(v180, v180, 2, 3, 7, 7), v180);
                v184 = v_shuffle32x4(v183, v183, 1, 1, 5, 5);
                v185 = rcpps(v184);
                v139 = v_fmul32x4(v181, u128(0x4080000040800000, 0x4080000040800000));
                *(uint128_t *)v140 = v139;
                v186 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v185, v184, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v185), as_f32((uint32_t)v185)), as_f32((uint32_t)v183) * as_f32((uint32_t)v_shuffle32x4(v182, v182, 1, 1, 3, 3)), as_f32((uint32_t)v180)));
                v142 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v181, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v181, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v186, v186, 0, 0, 0, 0));
                v158 = *(uint128_t *)v178;
                *(uint128_t *)v143 = v142;
            }
        break_b40:
            v151 = (uint32_t)(v117 + 1);
            v187 = v_smax32x4(v_sub32x4(v156, v157), 0);
            v127 = *(uint64_u *)(a3 + (v151 << 3));
            if ((v_shuffle64x2(v127, (uint128_t)*(uint64_u *)(a3 + ((uint64_t)(uint32_t)v117 << 3)), 0, 2) & (v_shl64x2(v145 & v_shlv64x2(v146 ^ v_shlv64x2(v146, pshufb(v187, u128(0x8080808007060504, 0x808080800f0e0d0c))), pshufb(v157, u128(0x8080808007060504, 0x808080800f0e0d0c))), 32) | (v145 & v_shlv64x2(v146 ^ v_shlv64x2(v146, pshufb(v187, u128(0x8080808003020100, 0x808080800b0a0908))), pshufb(v157, u128(0x8080808003020100, 0x808080800b0a0908)))))) != 0) {
                return 1;
            }
            v129 = v_fadd32x4(v128, v129);
            v142 = v_fadd32x4(v139, v142);
            v188 = v112 + 4;
            v117 = (uint32_t)v117 + 2;
            *(uint128_t *)v130 = v129;
            *(uint128_t *)v143 = v142;
            *(uint128_t *)v92 = *(uint128_t *)v45;
            *(uint128_t *)v93 = *(uint128_t *)v47;
            if (v188 < v96) {
                v112 = v188;
            } else {
                v112 = v188;
                v51 = v147;
                break;
            }
        }
    }
    if (v96 == v95) {
        return 0;
    }
L_b43:
    if ((int32_t)v112 < (int32_t)v114) {
        *(v256_t *)(v1 + 640) = v256(0, 0, 0, 0);
        v189 = v1 + 672;
        *(v256_t *)v189 = v256(0, 0, 0, 0);
        *(uint32_u *)(v1 + 656) = 0xffffffff;
        *(uint64_u *)v189 = 0xffffffffffffffff;
        *(uint64_u *)(v1 + 688) = 0xffffffffffffffff;
        *(uint32_u *)(v1 + 696) = 0xffffffff;
        v190 = *(uint128_t *)(v1 + (((uint32_t)v95 & 3) << 4) + 640);
        v191 = (float)(int32_t)v112;
        v192 = v_shuffle32x4((uint128_t)as_u32(v191), (uint128_t)as_u32(v191), 0, 0, 0, 0);
        v193 = (uint128_t)as_u32(v191 + 4.0f);
        v194 = v_fmin_x86_32x4(v39, v_shuffle32x4(v193, v193, 0, 0, 0, 0));
        v195 = v190 & *(uint128_u *)v93;
        v196 = v190 & *(uint128_u *)v92;
        for (;;) {
            for (;;) {
                v195 = v_smin32x4(v_ftosi_rtz32x4(v142), v195);
                v196 = v_smax32x4(v_ftosi_rtz32x4(v129), v196);
                *(uint128_t *)v92 = v196;
                *(uint128_t *)v93 = v195;
                if (__builtin_expect(!!(v99 < *(int8_t *)v35), 0)) {
                    v197 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v99 << 5) + 76);
                    v198 = v_fcmp_olt32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v194);
                    v199 = v99 + (v198 != 0);
                    v99 = v199;
                    *(uint8_t *)v32 = v199;
                    if (v198 != 0) {
                        v114 = (v114 & 0xffffffffffffff00) | 1;
                        v200 = v1 + ((uint64_t)(uint32_t)v199 << 5);
                        v201 = *(uint128_t *)(v200 + 64);
                        v127 = *(uint128_t *)(v200 + 80);
                        v202 = v_fsub32x4(v201, v192);
                        v203 = v_fsub32x4(v_shuffle32x4(v201, v201, 2, 3, 7, 7), v201);
                        v204 = v_shuffle32x4(v203, v203, 1, 1, 5, 5);
                        v205 = rcpps(v204);
                        v206 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v203) * as_f32((uint32_t)v_shuffle32x4(v202, v202, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v205, v204, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v205), as_f32((uint32_t)v205)), as_f32((uint32_t)v201)));
                        v129 = v_fadd32x4(v_fmuladd32x4(v127, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v127, 0)), v_shuffle32x4(v206, v206, 0, 0, 0, 0));
                        *(uint128_t *)v130 = v129;
                        *(uint128_t *)v131 = v_fmul32x4(v127, u128(0x4080000040800000, 0x4080000040800000));
                        if ((int8_t)v31 >= 1) goto L_b54;
                        *(uint8_t *)v33 = v31;
                        goto L_b50;
                    }
                } else {
                    *(uint8_t *)v32 = v99;
                }
                if ((int8_t)v31 <= 0) {
                    v114 = 0;
                    *(uint8_t *)v33 = v31;
                    goto L_b50;
                }
                v114 = 0;
            L_b54:
                v207 = *(uint32_u *)(v12 + ((uint32_t)v31 << 5) + 12);
                v208 = v_fcmp_olt32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v194);
                v209 = v31 - (v208 != 0);
                v31 = v209;
                *(uint8_t *)v33 = v209;
                if (v208 != 0) break;
            L_b50:
                if ((uint8_t)v114 == 0) {
                    v210 = v_eq32x4(v127, v127);
                    v151 = (uint32_t)v117;
                    v211 = v_smax32x4(v_sub32x4(v195, v196), 0);
                    v212 = v_shuffle64x2((uint128_t)v51, (uint128_t)v51, 0, 0);
                    if ((v_shuffle64x2((uint128_t)*(uint64_u *)(a3 + ((uint64_t)((uint32_t)v117 + 1) << 3)), (uint128_t)*(uint64_u *)(a3 + (v151 << 3)), 0, 2) & (v_shl64x2(v_shlv64x2(v_shlv64x2(v210, pshufb(v211, u128(0x8080808007060504, 0x808080800f0e0d0c))) ^ v210, pshufb(v196, u128(0x8080808007060504, 0x808080800f0e0d0c))) & v212, 32) | (v_shlv64x2(v_shlv64x2(v210, pshufb(v211, u128(0x8080808003020100, 0x808080800b0a0908))) ^ v210, pshufb(v196, u128(0x8080808003020100, 0x808080800b0a0908))) & v212))) != 0) {
                        return 1;
                    }
                    return 0;
                }
            }
            v213 = v12 + ((uint32_t)v209 << 5);
            v214 = *(uint128_t *)v213;
            v215 = *(uint128_t *)(v213 + 16);
            v216 = v_fsub32x4(v214, v192);
            v217 = v_fsub32x4(v_shuffle32x4(v214, v214, 2, 3, 7, 7), v214);
            v218 = v_shuffle32x4(v217, v217, 1, 1, 5, 5);
            v219 = rcpps(v218);
            v220 = f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v219, v218, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v219), as_f32((uint32_t)v219)), as_f32((uint32_t)v217) * as_f32((uint32_t)v_shuffle32x4(v216, v216, 1, 1, 3, 3)), as_f32((uint32_t)v214));
            *(uint128_t *)v140 = v_fmul32x4(v215, u128(0x4080000040800000, 0x4080000040800000));
            v142 = v_fadd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v215, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v215, 0))), v_shuffle32x4((uint128_t)as_u32(v220), (uint128_t)as_u32(v220), 0, 0, 0, 0));
            *(uint128_t *)v143 = v142;
            v127 = insert128(v217, as_u32(v220), 0, 32);
        }
    }
    return 0;
}

void sub_144f33d50(struct s_144f33d50_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v166, v249;
    void *v2, *v13, *v85, *v86, *v97, *v168, *v169, *v180, *v251;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v84, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v136, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v152, v153, v154, v155, v157, v159, v160, v161, v162, v163, v165,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v219, v221, v222, v223,
        v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v235, v236, v237, v238, v240, v242,
        v243, v244, v245, v246, v248;
    v256_t v32, v33, v34, v67, v82, v83, v116, v117, v118, v151, v164, v199, v200, v201, v234, v247;
    int8_t v51, v135, v218;
    uint32_t v53, v137, v220;
    uint64_t v73;
    uint32_t v156, v158, v167, v239, v241, v250;

    v1 = a1->f0xa2_8;
    if (__builtin_expect(!!(v1 != 32), 0)) {
        if (__builtin_expect(!!(v1 != 16), 0)) {
            if (v1 != 64) {
                return;
            }
            v2 = a2 + 16;
            v3 = *(uint128_t *)v2;
            v4 = *(uint128_t *)a2;
            v5 = *(uint128_t *)(a2 + 32);
            v6 = a1->f0x98_32;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = *(uint128_t *)(a2 + 96);
            v9 = a1->f0x88_32;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = *(uint128_t *)(a2 + 64);
            v12 = v_fmuladd32x4(v_fneg32x4(v5), v_fadd32x4(v10, v_fcmp_olt32x4(v5, 0) & v7), v_fneg32x4(*(uint128_u *)(a2 + 48)));
            v13 = a2 + 80;
            v14 = *(uint128_t *)v13;
            v15 = v_fmuladd32x4(v4, v4, v_fmul32x4(v3, v3));
            v16 = v_fmuladd32x4(v_fneg32x4(v8), v_fadd32x4(v10, v_fcmp_olt32x4(v8, 0) & v7), v_fneg32x4(*(uint128_u *)(a2 + 112)));
            v17 = rcpps(v15);
            v18 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
            v19 = v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v15, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v20 = v_fmuladd32x4(v11, v11, v_fmul32x4(v14, v14));
            v21 = rcpps(v20);
            v22 = a1->f0x84_32;
            v23 = v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v20, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v24 = a1->f0x80_32;
            v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
            v26 = ~v23;
            v27 = v26 & v14;
            v28 = v_fneg32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0));
            v29 = v_fneg32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0));
            v30 = a1->f0xa4_32;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = *(v256_u *)((void *)a1 + 96);
            v33 = *(v256_u *)((void *)a1 + 32);
            v34 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)a3 = *(v256_u *)a1;
            *(v256_u *)(a3 + 96) = v32;
            v35 = ~v19;
            v36 = v35 & v_fmul32x4(v_fmuladd32x4(v18, v_fmul32x4(v12, v4), v29), v31);
            v37 = v35 & v3;
            v38 = v26 & v_fmul32x4(v_fmuladd32x4(v25, v_fmul32x4(v16, v11), v29), v31);
            *(v256_u *)(a3 + 32) = v33;
            *(v256_u *)(a3 + 64) = v34;
            v39 = v35 & v_fmul32x4(v_fmuladd32x4(v18, v_fmul32x4(v12, v3), v28), v31);
            v40 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v41 = v_select32x4(v19, u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
            v42 = v19 | v_fcmp_olt32x4(v4, v40);
            v43 = v35 & v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            v44 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            v45 = v26 & v_fmul32x4(v_fmuladd32x4(v25, v_fmul32x4(v14, v16), v28), v31);
            v46 = v_select32x4(v23, u128(0x3f8000003f800000, 0x3f8000003f800000), v44);
            v47 = v23 | v_fcmp_olt32x4(v11, v44);
            v48 = v26 & v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            if (__builtin_expect(!!((v48 | v43) != 0), 0)) {
                v49 = (uint128_t)as_u32((float)(int32_t)(int8_t)a1->f0xa0_8);
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v46 = v_select32x4(v48, u128(0x3f8000003f800000, 0x3f8000003f800000), v46);
                v45 = v_select32x4(v48, v_fround_rdn32x4(v45), v45);
                v27 = v_select32x4(v48, v50, v27);
                v38 = ~v48 & v38;
                v47 = v_select32x4(v48, v_fcmp_ole32x4(0, *(uint128_u *)v13), v47);
                v41 = v_select32x4(v43, u128(0x3f8000003f800000, 0x3f8000003f800000), v41);
                v39 = v_select32x4(v43, v_fround_rdn32x4(v39), v39);
                v37 = v_select32x4(v43, v50, v37);
                v36 = ~v43 & v36;
                v42 = v_select32x4(v43, v_fcmp_ole32x4(0, *(uint128_u *)v2), v42);
            }
            v51 = a1->f0xa1_8;
            if (__builtin_expect(!!(v51 >= 1), 0)) {
                v52 = rcpps(v46);
                v53 = (int8_t)a1->f0xa0_8;
                v54 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
                v55 = v_fmul32x4(v27, v54);
                v56 = rcpps(v41);
                v57 = v_fadd32x4(v55 & v_select32x4(v47, v_fcmp_olt32x4(v55, 0), v_fcmp_olt32x4(0, v55)), v_fmuladd32x4(v_fneg32x4(v27), v_fmul32x4(v45, v54), v38));
                v58 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56);
                v59 = v_fmul32x4(v58, v37);
                v61 = ~v47 & v55;
                v60 = v55 & v47;
                v63 = ~v42 & v59;
                v62 = v59 & v42;
                v64 = v_fadd32x4(v59 & v_select32x4(v42, v_fcmp_olt32x4(v59, 0), v_fcmp_olt32x4(0, v59)), v_fmuladd32x4(v_fneg32x4(v37), v_fmul32x4(v58, v39), v36));
                v65 = (uint128_t)as_u32((float)v53);
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = v_eq32x8(zext256_128(v64), zext256_128(v64));
                v68 = v_shuffle32x4((uint128_t)(uint32_t)v53, (uint128_t)(uint32_t)v53, 0, 0, 0, 0);
                v69 = v_select32x4(v42, v66, v_fadd32x4(v64, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v70 = v64 & v42;
                v71 = v_select32x4(v47, v66, v_fadd32x4(v57, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v72 = v47 & v57;
                v73 = 0;
                do {
                    v74 = v_smax32x4(v_ftosi_rtz32x4(v70), 0);
                    v75 = v_smin32x4(v68, v_ftosi_rtz32x4(v69));
                    v76 = v_smin32x4(v68, v_ftosi_rtz32x4(v71));
                    v77 = v_sgt32x4(v75, v74) & v_sub32x4(v75, v74);
                    v78 = v_shuffle32x4(v77, v77, 1, 0, 2, 3);
                    v79 = v_smax32x4(v_ftosi_rtz32x4(v72), 0);
                    v80 = v_sub32x4(v76, v79) & v_sgt32x4(v76, v79);
                    v81 = v_shuffle32x4(v80, v80, 1, 0, 2, 3);
                    v82 = v_eq32x8(concat256_128(v81, v78), v256(0x4000000040, 0x4000000040, 0x4000000040, 0x4000000040));
                    v83 = and256(or256(v_shlv64x4(xor256(v_shlv64x4(v67, v_zext32to64x4(v78)), v67), v_zext32to64x4(v_shuffle32x4(v74, v74, 1, 0, 2, 3))), v_sext32to64x4(trunc128_256(v82))), or256(v_sext32to64x4(extract128_256(v82, 128)), v_shlv64x4(xor256(v67, v_shlv64x4(v67, v_zext32to64x4(v81))), v_zext32to64x4(v_shuffle32x4(v79, v79, 1, 0, 2, 3)))));
                    v84 = trunc128_256(v83) & extract128_256(v83, 128);
                    v85 = a3 + (v73 << 3);
                    *(uint64_u *)v85 = *(uint64_u *)v85 & ((uint64_t)v84 & (uint64_t)v_shuffle32x4(v84, v84, 2, 3, 2, 3));
                    v73 = v73 + 1;
                    v69 = v_fadd32x4(v69, v63);
                    v70 = v_fadd32x4(v62, v70);
                    v71 = v_fadd32x4(v71, v61);
                    v72 = v_fadd32x4(v60, v72);
                } while ((uint64_t)v51 != v73);
            }
        } else {
            v86 = a2 + 16;
            v87 = *(uint128_t *)v86;
            v88 = *(uint128_t *)a2;
            v89 = *(uint128_t *)(a2 + 32);
            v90 = a1->f0x98_32;
            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
            v92 = *(uint128_t *)(a2 + 96);
            v93 = a1->f0x88_32;
            v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
            v95 = *(uint128_t *)(a2 + 64);
            v96 = v_fmuladd32x4(v_fneg32x4(v89), v_fadd32x4(v94, v_fcmp_olt32x4(v89, 0) & v91), v_fneg32x4(*(uint128_u *)(a2 + 48)));
            v97 = a2 + 80;
            v98 = *(uint128_t *)v97;
            v99 = v_fmuladd32x4(v88, v88, v_fmul32x4(v87, v87));
            v100 = v_fmuladd32x4(v_fneg32x4(v92), v_fadd32x4(v94, v_fcmp_olt32x4(v92, 0) & v91), v_fneg32x4(*(uint128_u *)(a2 + 112)));
            v101 = rcpps(v99);
            v102 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101);
            v103 = v_fcmp_ole32x4(v_fadd32x4(v99, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v99, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v104 = v_fmuladd32x4(v95, v95, v_fmul32x4(v98, v98));
            v105 = rcpps(v104);
            v106 = a1->f0x84_32;
            v107 = v_fcmp_ole32x4(v_fadd32x4(v104, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v104, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v108 = a1->f0x80_32;
            v109 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v105, v105);
            v110 = ~v107;
            v111 = v110 & v98;
            v112 = v_fneg32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0));
            v113 = v_fneg32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0));
            v114 = a1->f0xa4_32;
            v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
            v116 = *(v256_u *)((void *)a1 + 96);
            v117 = *(v256_u *)((void *)a1 + 64);
            v118 = *(v256_u *)((void *)a1 + 32);
            *(v256_u *)a3 = *(v256_u *)a1;
            v119 = ~v103;
            v120 = v119 & v_fmul32x4(v_fmuladd32x4(v102, v_fmul32x4(v96, v87), v112), v115);
            v121 = v119 & v_fmul32x4(v_fmuladd32x4(v102, v_fmul32x4(v96, v88), v113), v115);
            *(v256_u *)(a3 + 96) = v116;
            *(v256_u *)(a3 + 64) = v117;
            v122 = v119 & v87;
            *(v256_u *)(a3 + 32) = v118;
            v123 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
            v124 = v_select32x4(v103, u128(0x3f8000003f800000, 0x3f8000003f800000), v123);
            v125 = v103 | v_fcmp_olt32x4(v88, v123);
            v126 = v119 & v_fcmp_olt32x4(v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            v127 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
            v128 = v110 & v_fmul32x4(v_fmuladd32x4(v109, v_fmul32x4(v100, v95), v113), v115);
            v129 = v110 & v_fmul32x4(v_fmuladd32x4(v109, v_fmul32x4(v98, v100), v112), v115);
            v130 = v_select32x4(v107, u128(0x3f8000003f800000, 0x3f8000003f800000), v127);
            v131 = v107 | v_fcmp_olt32x4(v95, v127);
            v132 = v110 & v_fcmp_olt32x4(v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            if ((v132 | v126) != 0) {
                v133 = (uint128_t)as_u32((float)(int32_t)(int8_t)a1->f0xa0_8);
                v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
                v130 = v_select32x4(v132, u128(0x3f8000003f800000, 0x3f8000003f800000), v130);
                v129 = v_select32x4(v132, v_fround_rdn32x4(v129), v129);
                v111 = v_select32x4(v132, v134, v111);
                v128 = ~v132 & v128;
                v131 = v_select32x4(v132, v_fcmp_ole32x4(0, *(uint128_u *)v97), v131);
                v124 = v_select32x4(v126, u128(0x3f8000003f800000, 0x3f8000003f800000), v124);
                v120 = v_select32x4(v126, v_fround_rdn32x4(v120), v120);
                v122 = v_select32x4(v126, v134, v122);
                v121 = ~v126 & v121;
                v125 = v_select32x4(v126, v_fcmp_ole32x4(0, *(uint128_u *)v86), v125);
            }
            v135 = a1->f0xa1_8;
            if (v135 >= 1) {
                v136 = rcpps(v130);
                v137 = (int8_t)a1->f0xa0_8;
                v138 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v136, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v136, v136);
                v139 = v_fmul32x4(v111, v138);
                v140 = rcpps(v124);
                v141 = v_fadd32x4(v139 & v_select32x4(v131, v_fcmp_olt32x4(v139, 0), v_fcmp_olt32x4(0, v139)), v_fmuladd32x4(v_fneg32x4(v111), v_fmul32x4(v129, v138), v128));
                v142 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140);
                v143 = v_fmul32x4(v142, v122);
                v144 = v139 & v131;
                v145 = ~v125 & v143;
                v146 = v_fadd32x4(v143 & v_select32x4(v125, v_fcmp_olt32x4(v143, 0), v_fcmp_olt32x4(0, v143)), v_fmuladd32x4(v_fneg32x4(v122), v_fmul32x4(v142, v120), v121));
                v148 = v143 & v125;
                v147 = ~v131 & v139;
                v149 = (uint128_t)as_u32((float)v137);
                v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
                v151 = v_eq32x8(zext256_128(v150), zext256_128(v150));
                v152 = v_shuffle32x4((uint128_t)(uint32_t)v137, (uint128_t)(uint32_t)v137, 0, 0, 0, 0);
                v153 = v146 & v125;
                v154 = v_select32x4(v125, v150, v_fadd32x4(v146, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v155 = v_select32x4(v131, v150, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v141));
                v156 = 0;
                v157 = v131 & v141;
                v158 = 0;
                do {
                    v159 = v_smax32x4(v_ftosi_rtz32x4(v153), 0);
                    v160 = v_smin32x4(v152, v_ftosi_rtz32x4(v154));
                    v161 = v_smin32x4(v152, v_ftosi_rtz32x4(v155));
                    v162 = v_smax32x4(v_ftosi_rtz32x4(v157), 0);
                    v163 = v_sgt32x4(v161, v162) & v_sub32x4(v161, v162);
                    v164 = and256(v_shlv64x4(xor256(v_shlv64x4(v151, v_zext32to64x4(v_sgt32x4(v160, v159) & v_sub32x4(v160, v159))), v151), v_zext32to64x4(v159)), v_shlv64x4(xor256(v_shlv64x4(v151, v_zext32to64x4(v_shuffle32x4(v163, v163, 1, 0, 2, 3))), v151), v_zext32to64x4(v_shuffle32x4(v162, v162, 1, 0, 2, 3))));
                    v165 = trunc128_256(v164) & extract128_256(v164, 128);
                    v166 = (uint8_t)v156 & 0x30;
                    v167 = v158 + 1;
                    v168 = a3 + ((uint64_t)(v158 >> 2) << 3);
                    *(uint64_u *)v168 = *(uint64_u *)v168 & (~shl64(0xffff, v166) | shl64((uint64_t)v165 & (uint64_t)v_shuffle32x4(v165, v165, 2, 3, 2, 3), v166));
                    v153 = v_fadd32x4(v148, v153);
                    v154 = v_fadd32x4(v154, v145);
                    v155 = v_fadd32x4(v155, v147);
                    v156 = v156 + 16;
                    v157 = v_fadd32x4(v144, v157);
                    v158 = v167;
                } while ((uint32_t)v135 != v158);
            }
        }
    } else {
        v169 = a2 + 16;
        v170 = *(uint128_t *)v169;
        v171 = *(uint128_t *)a2;
        v172 = *(uint128_t *)(a2 + 32);
        v173 = a1->f0x98_32;
        v174 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
        v175 = *(uint128_t *)(a2 + 96);
        v176 = a1->f0x88_32;
        v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
        v178 = *(uint128_t *)(a2 + 64);
        v179 = v_fmuladd32x4(v_fneg32x4(v172), v_fadd32x4(v177, v_fcmp_olt32x4(v172, 0) & v174), v_fneg32x4(*(uint128_u *)(a2 + 48)));
        v180 = a2 + 80;
        v181 = *(uint128_t *)v180;
        v182 = v_fmuladd32x4(v171, v171, v_fmul32x4(v170, v170));
        v183 = v_fmuladd32x4(v_fneg32x4(v175), v_fadd32x4(v177, v_fcmp_olt32x4(v175, 0) & v174), v_fneg32x4(*(uint128_u *)(a2 + 112)));
        v184 = rcpps(v182);
        v185 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v182, v184, u128(0xbf800000bf800000, 0xbf800000bf800000))), v184, v184);
        v186 = v_fcmp_ole32x4(v_fadd32x4(v182, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v182, u128(0x358637bd358637bd, 0x358637bd358637bd)));
        v187 = v_fmuladd32x4(v178, v178, v_fmul32x4(v181, v181));
        v188 = rcpps(v187);
        v189 = a1->f0x84_32;
        v190 = v_fcmp_ole32x4(v_fadd32x4(v187, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v187, u128(0x358637bd358637bd, 0x358637bd358637bd)));
        v191 = a1->f0x80_32;
        v192 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v187, v188, u128(0xbf800000bf800000, 0xbf800000bf800000))), v188, v188);
        v193 = ~v190;
        v194 = v193 & v181;
        v195 = v_fneg32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0));
        v196 = v_fneg32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0));
        v197 = a1->f0xa4_32;
        v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
        v199 = *(v256_u *)((void *)a1 + 96);
        v200 = *(v256_u *)((void *)a1 + 64);
        v201 = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)a3 = *(v256_u *)a1;
        v202 = ~v186;
        v203 = v202 & v_fmul32x4(v_fmuladd32x4(v185, v_fmul32x4(v179, v170), v195), v198);
        v204 = v202 & v_fmul32x4(v_fmuladd32x4(v185, v_fmul32x4(v179, v171), v196), v198);
        *(v256_u *)(a3 + 96) = v199;
        *(v256_u *)(a3 + 64) = v200;
        v205 = v202 & v170;
        *(v256_u *)(a3 + 32) = v201;
        v206 = v171 ^ u128(0x8000000080000000, 0x8000000080000000);
        v207 = v_select32x4(v186, u128(0x3f8000003f800000, 0x3f8000003f800000), v206);
        v208 = v186 | v_fcmp_olt32x4(v171, v206);
        v209 = v202 & v_fcmp_olt32x4(v171 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
        v210 = v178 ^ u128(0x8000000080000000, 0x8000000080000000);
        v211 = v193 & v_fmul32x4(v_fmuladd32x4(v192, v_fmul32x4(v183, v178), v196), v198);
        v212 = v193 & v_fmul32x4(v_fmuladd32x4(v192, v_fmul32x4(v181, v183), v195), v198);
        v213 = v_select32x4(v190, u128(0x3f8000003f800000, 0x3f8000003f800000), v210);
        v214 = v190 | v_fcmp_olt32x4(v178, v210);
        v215 = v193 & v_fcmp_olt32x4(v178 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((v215 | v209) != 0) {
            v216 = (uint128_t)as_u32((float)(int32_t)(int8_t)a1->f0xa0_8);
            v217 = v_shuffle32x4(v216, v216, 0, 0, 0, 0);
            v213 = v_select32x4(v215, u128(0x3f8000003f800000, 0x3f8000003f800000), v213);
            v212 = v_select32x4(v215, v_fround_rdn32x4(v212), v212);
            v194 = v_select32x4(v215, v217, v194);
            v211 = ~v215 & v211;
            v214 = v_select32x4(v215, v_fcmp_ole32x4(0, *(uint128_u *)v180), v214);
            v207 = v_select32x4(v209, u128(0x3f8000003f800000, 0x3f8000003f800000), v207);
            v203 = v_select32x4(v209, v_fround_rdn32x4(v203), v203);
            v205 = v_select32x4(v209, v217, v205);
            v204 = ~v209 & v204;
            v208 = v_select32x4(v209, v_fcmp_ole32x4(0, *(uint128_u *)v169), v208);
        }
        v218 = a1->f0xa1_8;
        if (v218 >= 1) {
            v219 = rcpps(v213);
            v220 = (int8_t)a1->f0xa0_8;
            v221 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v219, v213, u128(0xbf800000bf800000, 0xbf800000bf800000))), v219, v219);
            v222 = v_fmul32x4(v194, v221);
            v223 = rcpps(v207);
            v224 = v_fadd32x4(v222 & v_select32x4(v214, v_fcmp_olt32x4(v222, 0), v_fcmp_olt32x4(0, v222)), v_fmuladd32x4(v_fneg32x4(v194), v_fmul32x4(v212, v221), v211));
            v225 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v223, v207, u128(0xbf800000bf800000, 0xbf800000bf800000))), v223, v223);
            v226 = v_fmul32x4(v225, v205);
            v227 = v222 & v214;
            v228 = ~v208 & v226;
            v229 = v_fadd32x4(v226 & v_select32x4(v208, v_fcmp_olt32x4(v226, 0), v_fcmp_olt32x4(0, v226)), v_fmuladd32x4(v_fneg32x4(v205), v_fmul32x4(v225, v203), v204));
            v231 = v226 & v208;
            v230 = ~v214 & v222;
            v232 = (uint128_t)as_u32((float)v220);
            v233 = v_shuffle32x4(v232, v232, 0, 0, 0, 0);
            v234 = v_eq32x8(zext256_128(v233), zext256_128(v233));
            v235 = v_shuffle32x4((uint128_t)(uint32_t)v220, (uint128_t)(uint32_t)v220, 0, 0, 0, 0);
            v236 = v229 & v208;
            v237 = v_select32x4(v208, v233, v_fadd32x4(v229, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v238 = v_select32x4(v214, v233, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v224));
            v239 = 0;
            v240 = v214 & v224;
            v241 = 0;
            do {
                v242 = v_smax32x4(v_ftosi_rtz32x4(v236), 0);
                v243 = v_smin32x4(v235, v_ftosi_rtz32x4(v237));
                v244 = v_smin32x4(v235, v_ftosi_rtz32x4(v238));
                v245 = v_smax32x4(v_ftosi_rtz32x4(v240), 0);
                v246 = v_sgt32x4(v244, v245) & v_sub32x4(v244, v245);
                v247 = and256(v_shlv64x4(xor256(v_shlv64x4(v234, v_zext32to64x4(v_sgt32x4(v243, v242) & v_sub32x4(v243, v242))), v234), v_zext32to64x4(v242)), v_shlv64x4(xor256(v_shlv64x4(v234, v_zext32to64x4(v_shuffle32x4(v246, v246, 1, 0, 2, 3))), v234), v_zext32to64x4(v_shuffle32x4(v245, v245, 1, 0, 2, 3))));
                v248 = trunc128_256(v247) & extract128_256(v247, 128);
                v249 = (uint8_t)v239 & 0x20;
                v250 = v241 + 1;
                v251 = a3 + ((uint64_t)(v241 >> 1) << 3);
                *(uint64_u *)v251 = *(uint64_u *)v251 & (~shl64(0xffffffff, v249) | shl64((uint64_t)v248 & (uint64_t)v_shuffle32x4(v248, v248, 2, 3, 2, 3), v249));
                v236 = v_fadd32x4(v231, v236);
                v237 = v_fadd32x4(v237, v228);
                v238 = v_fadd32x4(v238, v230);
                v239 = v239 + 32;
                v240 = v_fadd32x4(v227, v240);
                v241 = v250;
            } while ((uint32_t)v218 != v241);
        }
    }
    return;
}

int8_t sub_144f34a80(struct s_144f34a80_0 *a1, struct s_144f34a80_1 *a2, void *a3)
{
    uint64_t v1, v11, v12, v13, v15, v16, v17, v21, v23, v24, v25, v29, v33, v34, v35, v36, v44, v45,
        v46, v48, v52, v53, v94, v95, v98, v103, v107, v108, v109, v113, v115, v121, v131, v132, v133,
        v141, v144, v147, v148, v154, v167, v168, v181, v182, v193, v203, v204, v216, v217;
    uint128_t v2, v3, v4, v5, v6, v19, v20, v27, v28, v37, v38, v39, v40, v41, v47, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v75, v76, v77, v78, v79, v81,
        v82, v83, v84, v86, v87, v88, v89, v102, v110, v111, v116, v117, v119, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v134, v135, v136, v137, v138, v139, v140, v142, v143, v152, v153,
        v159, v160, v161, v162, v163, v164, v169, v170, v172, v173, v174, v175, v176, v177, v178, v180,
        v183, v184, v185, v186, v187, v188, v189, v194, v195, v196, v197, v198, v199, v200, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v215, v218, v219, v220, v221, v222, v223, v224;
    uint32_t v7, v8, v30, v32, v49, v50, v73, v105, v114, v120, v145, v146, v156, v158;
    int32_t v9, v14, v22, v42, v43, v51, v68, v72, v74, v80, v85, v90, v91, v92, v93, v97, v99, v100,
        v101, v149, v150, v151, v155, v190, v191;
    int8_t v10, v106, v166, v201;
    void *v18, *v26;
    uint8_t v31, v96, v112, v118, v171, v179, v202, v214;
    float v104, v157, v192;
    bool v165;
    uint8_t local_378[656];

    v1 = (uint64_t)local_378 & 0xffffffffffffffc0;
    v2 = *(uint128_t *)&a1->f0x80_64;
    v3 = a1->f0x80_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = a1->f0xa4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0xa8_32;
    v8 = *(uint128_u *)((void *)a1 + 136);
    v9 = (int8_t)a1->f0xa1_8;
    v10 = a1->f0xa0_8;
    v11 = v1 + 48;
    *(ptr_u *)v11 = a3;
    *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 128) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 96) = v256(0, 0, 0, 0);
    v12 = v1 + 64;
    *(v256_t *)v12 = v256(0, 0, 0, 0);
    v13 = v1 + 208;
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 304) = v256(0, 0, 0, 0);
    v14 = a2->f0x90_32;
    if (v14 < 1) {
        v15 = 0;
    } else {
        v16 = (int64_t)v14 << 5;
        v17 = 0;
        v15 = 0;
        do {
            v18 = (void *)a2 + v17;
            v19 = *(uint128_t *)(v18 + 32);
            v20 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v18 + 16), v4), v6);
            v21 = v1 + ((uint64_t)(uint32_t)v15 << 5);
            *(uint128_t *)(v21 + 64) = v20;
            *(uint128_t *)(v21 + 80) = v19;
            v17 = v17 + 32;
            v15 = (uint32_t)v15 + ((v_fcmp_une32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v16 != v17);
    }
    *(uint32_u *)(v1 + 192) = v15;
    v22 = a2->f0x120_32;
    if (__builtin_expect(!!(v22 < 1), 1)) {
        v23 = 0;
    } else {
        v24 = (int64_t)v22 << 5;
        v25 = 0;
        v23 = 0;
        do {
            v26 = (void *)a2 + v25;
            v27 = *(uint128_t *)(v26 + 176);
            v28 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v26 + 160), v4), v6);
            v29 = v13 + ((uint64_t)(uint32_t)v23 << 5);
            *(uint128_t *)v29 = v28;
            *(uint128_t *)(v29 + 16) = v27;
            v25 = v25 + 32;
            v23 = (uint32_t)v23 + ((v_fcmp_une32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v24 != v25);
    }
    v30 = v23 - 1;
    v31 = v30;
    v32 = v15 - 1;
    *(uint32_u *)(v1 + 336) = v23;
    v33 = v1 + 368;
    *(uint8_t *)v33 = 0;
    v34 = v1 + 32;
    *(uint64_u *)v34 = (uint32_t)v9;
    v35 = v1 + 369;
    *(uint8_t *)v35 = v30;
    *(uint8_t *)(v1 + 370) = v32;
    v36 = v1 + 512;
    *(uint64_u *)v36 = 0xffffffffffffffff;
    v37 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v38 = v_ftosi_rtz32x4(v37);
    v39 = (uint128_t)as_u32((float)v9);
    v40 = v_fmin_x86_32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
    v41 = (uint32_t)v38;
    v42 = (uint32_t)(v38 >> 32);
    v43 = (uint32_t)(v38 >> 96);
    *(uint128_t *)(v1 + 352) = v40;
    v44 = v1 + 372;
    *(uint32_u *)v44 = (uint32_t)(v38 >> 32);
    v45 = v1 + 376;
    *(uint32_u *)v45 = (uint32_t)(v38 >> 96);
    v46 = v1 + 384;
    *(uint128_t *)v46 = v_smax32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), 0);
    v47 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v38, v38, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v48 = v1 + 400;
    *(uint128_t *)v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = a2->f0x1e0_32;
    v50 = a2->f0x180_32;
    v51 = v49 + v50;
    if (__builtin_expect(!!((v51 == 0) | ((v51 < 0) ^ add_overflow_s32(v49, v50)) || (int32_t)(a2->f0x2a0_32 + a2->f0x240_32) <= 0), 0)) {
        v52 = (uint32_t)v9;
        v53 = 0xffffffffffffffff;
    } else {
        v54 = *(uint128_t *)((void *)a2 + 320);
        v55 = *(uint128_t *)((void *)a2 + 336);
        v56 = *(uint128_t *)((void *)a2 + 304);
        v57 = *(uint128_t *)((void *)a2 + 352);
        v58 = v8;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v61 = (uint32_t)v2;
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = *(uint128_t *)((void *)a2 + 448);
        v64 = *(uint128_t *)((void *)a2 + 432);
        v65 = *(uint128_t *)((void *)a2 + 400);
        v66 = v_select32x4(v_fcmp_ole32x4(v59, v55) & v_fcmp_ole32x4(v54, v60) & *(uint128_u *)((void *)a2 + 368), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v57, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v54, v59), v60), v54), v56), v_fmuladd32x4(v57, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v55, v59), v60), v54), v56)), v62), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
        v67 = v_fmin_x86_32x4(v66, v_shuffle32x4(v66, v66, 1, 0, 7, 6));
        v68 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v67), as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2))));
        v69 = *(uint128_t *)((void *)a2 + 416);
        v70 = v_select32x4(v_fcmp_ole32x4(v59, v64) & v_fcmp_ole32x4(v69, v60) & *(uint128_u *)((void *)a2 + 464), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v63, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v69, v59), v60), v69), v65), v_fmuladd32x4(v63, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v64, v59), v60), v69), v65)), v62), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v71 = v_fmax_x86_32x4(v70, v_shuffle32x4(v70, v70, 1, 0, 7, 6));
        v72 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v71), as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2)))) + 1;
        v73 = v68 == 255 ? 0 : ~(v68 >> 31) & v68;
        v74 = v10 < v72 ? (int32_t)v10 : v72;
        v53 = (((uint32_t)v74 ^ 0x40) | v73) == 0 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v74 - v73) & 0x3f)) << ((uint8_t)v73 & 0x3f);
        *(uint64_u *)v36 = v53;
        if (__builtin_expect(!!(v53 == 0), 1)) {
            v52 = *(uint64_u *)v34;
            v53 = 0;
        } else {
            v75 = *(uint128_t *)((void *)a2 + 512);
            v76 = *(uint128_t *)((void *)a2 + 528);
            v77 = *(uint128_t *)((void *)a2 + 496);
            v78 = *(uint128_t *)((void *)a2 + 544);
            v79 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v52 = *(uint64_u *)v34;
            v80 = v52 - 1;
            v81 = *(uint128_t *)((void *)a2 + 608);
            v82 = v_select32x4(v_fcmp_ole32x4(v59, v76) & v_fcmp_ole32x4(v75, v60) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v78, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v75, v59), v60), v75), v77), v_fmuladd32x4(v78, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v76, v59), v60), v75), v77)), v79), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v83 = *(uint128_t *)((void *)a2 + 624);
            v84 = v_fmin_x86_32x4(v82, v_shuffle32x4(v82, v82, 1, 0, 7, 6));
            v85 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v84), as_f32((uint32_t)v_shuffle64x2(v84, v84, 1, 2))));
            v86 = *(uint128_t *)((void *)a2 + 592);
            v87 = *(uint128_t *)((void *)a2 + 640);
            v88 = v_select32x4(v_fcmp_ole32x4(v59, v83) & v_fcmp_ole32x4(v81, v60) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v87, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v81, v59), v60), v81), v86), v_fmuladd32x4(v87, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v83, v59), v60), v81), v86)), v79), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v89 = v_fmax_x86_32x4(v88, v_shuffle32x4(v88, v88, 1, 0, 7, 6));
            v90 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v89), as_f32((uint32_t)v_shuffle64x2(v89, v89, 1, 2))));
            v91 = v80 < v90 ? v80 : v90;
            v92 = (int32_t)(uint32_t)(v38 >> 32) <= v85 ? (uint32_t)v85 : (uint32_t)(v38 >> 32);
            v93 = (int32_t)(uint32_t)(v38 >> 96) >= v91 ? (uint32_t)v91 : (uint32_t)(v38 >> 96);
            *(uint32_u *)v44 = v92;
            *(uint32_u *)v45 = v93;
            v42 = v92;
            v43 = v93;
        }
    }
    v94 = v1 + 416;
    *(uint128_t *)v94 = *(uint128_t *)v46;
    v95 = v1 + 432;
    *(uint128_t *)v95 = *(uint128_t *)v48;
    if ((uint32_t)v15 == 0) {
        v96 = 0;
    } else {
        v96 = (uint32_t)v23 != 0;
    }
    if (v96 == 0) {
        return 0;
    }
    if (v42 >= (int32_t)v52) {
        return 0;
    }
    if (v43 < 0 || v53 == 0) {
        return 0;
    }
    v97 = v43 + 1;
    v98 = v1 + 28;
    *(uint32_u *)v98 = v32;
    v99 = v97 >= (int32_t)v52 ? (uint32_t)v52 : (uint32_t)v97;
    v100 = (uint32_t)v99 & 0xfffffffc;
    if (v42 > -1) {
        v101 = (uint32_t)v42 & 0x7ffffffc;
        v102 = *(uint128_t *)(g_146208580 + (((uint32_t)v42 & 3) << 4));
        *(uint128_t *)v94 = v102 & *(uint128_u *)v94;
        *(uint128_t *)v95 = v102 & *(uint128_u *)v95;
        v103 = 0;
        v104 = (float)v101;
        v105 = v101;
        v106 = v32;
    } else {
        if (__builtin_expect(!!((int8_t)v32 < 1), 0)) {
            v103 = 0;
        } else {
            v107 = v12;
            v108 = 0xffffffffffffffff;
            for (;;) {
                v109 = v108 + 1;
                v110 = v_fcmp_olt32x4(*(uint128_t *)v107, 0);
                v111 = v_shuffle32x4(v110, v110, 3, 3, 7, 7);
                if (v111 == 0) break;
                if ((int64_t)(v108 + 2) < (int8_t)v32) {
                    v107 = v107 + 32;
                    v108 = v109;
                } else {
                    break;
                }
            }
            v112 = (uint8_t)v109 + (v111 != 0);
            *(uint8_t *)v33 = v112;
            v103 = (v109 & 0xffffffffffffff00) | v112;
        }
        if ((int8_t)v30 < 1) {
            v106 = *(uint32_u *)v98;
        } else {
            v106 = *(uint32_u *)v98;
            v113 = ((uint32_t)(uint8_t)v30 << 5) + v12 + 144;
            for (;;) {
                v114 = v23 - 1;
                v115 = v114;
                v116 = v_fcmp_olt32x4(*(uint128_t *)v113, 0);
                v117 = v_shuffle32x4(v116, v116, 3, 3, 7, 7);
                v118 = v117 != 0;
                *(uint8_t *)v35 = ~v118 + (uint8_t)v23;
                if (v117 == 0) break;
                if (__builtin_expect(!!((int8_t)((uint8_t)v23 - 2) > 0), 1)) {
                    v113 = v113 - 32;
                    v23 = v115;
                } else {
                    break;
                }
            }
            v31 = (uint8_t)v114 - v118;
        }
        v104 = 0.0f;
        v105 = 0;
        v52 = *(uint64_u *)v34;
    }
    v119 = v_shuffle32x4((uint128_t)as_u32(v104), (uint128_t)as_u32(v104), 0, 0, 0, 0);
    v120 = v105 >> 2;
    v121 = v1 + ((uint64_t)(uint32_t)(int8_t)v103 << 5);
    v122 = *(uint128_t *)(v121 + 64);
    v123 = *(uint128_t *)(v121 + 80);
    v124 = v_fsub32x4(v122, v119);
    v125 = v_fsub32x4(v_shuffle32x4(v122, v122, 2, 3, 7, 7), v122);
    v126 = v_shuffle32x4(v125, v125, 1, 1, 5, 5);
    v127 = rcpps(v126);
    v128 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v123);
    v129 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v125) * as_f32((uint32_t)v_shuffle32x4(v124, v124, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v127, v126, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v127), as_f32((uint32_t)v127)), as_f32((uint32_t)v122)));
    v130 = v_fadd32x4(v_fmuladd32x4(v123, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v123, 0)), v_shuffle32x4(v129, v129, 0, 0, 0, 0));
    v131 = v1 + 464;
    *(uint128_t *)v131 = v130;
    v132 = v1 + 448;
    *(uint128_t *)v132 = v128;
    v133 = v13 + ((uint64_t)(uint32_t)(int8_t)v31 << 5);
    v134 = *(uint128_t *)v133;
    v135 = *(uint128_t *)(v133 + 16);
    v136 = v_fsub32x4(v134, v119);
    v137 = v_fsub32x4(v_shuffle32x4(v134, v134, 2, 3, 7, 7), v134);
    v138 = v_shuffle32x4(v137, v137, 1, 1, 5, 5);
    v139 = rcpps(v138);
    v140 = v_fmul32x4(v135, u128(0x4080000040800000, 0x4080000040800000));
    v141 = v1 + 480;
    *(uint128_t *)v141 = v140;
    v142 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v139, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v139), as_f32((uint32_t)v139)), as_f32((uint32_t)v137) * as_f32((uint32_t)v_shuffle32x4(v136, v136, 1, 1, 3, 3)), as_f32((uint32_t)v134)));
    v143 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v135, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v135, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v142, v142, 0, 0, 0, 0));
    v144 = v1 + 496;
    *(uint128_t *)v144 = v143;
    if ((int32_t)v105 >= v100) {
        v145 = v100;
    } else {
        v146 = v52 - 1;
        v147 = v1 + 44;
        *(uint32_u *)v147 = v100;
        v148 = v1 + 60;
        *(uint32_u *)v148 = v146;
        v149 = v146;
        do {
            v150 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)(int8_t)v103 << 5) + 76), *(float_u *)(v13 + ((uint64_t)(uint32_t)(int8_t)v31 << 5) + 12)));
            v151 = (uint32_t)(v149 < v150 ? v149 : v150) & 0xfffffffc;
            if ((int32_t)v105 < v151) {
                for (;;) {
                    v152 = v_smax32x4(v_ftosi_rtz32x4(v130), *(uint128_u *)v94);
                    v153 = v_smax32x4(v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v143), *(uint128_u *)v95), v152), 0);
                    v154 = ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v153 >> 96) & 0x3f)) << ((uint8_t)(v152 >> 96) & 0x3f)) & (uint32_t)v53) << 48) | ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v153 >> 64) & 0x3f)) << ((uint8_t)(v152 >> 64) & 0x3f)) & (uint32_t)v53) << 32) | ((((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v153 >> 32) & 0x3f)) << ((uint8_t)(v152 >> 32) & 0x3f)) & v53) << 16) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v153 & 0x3f)) << ((uint8_t)v152 & 0x3f)) & v53));
                    if ((*(uint64_u *)(*(uint64_u *)v11 + ((uint64_t)v120 << 3)) & v154) != 0) {
                        return 1;
                    }
                    v130 = v_fadd32x4(v128, v130);
                    v143 = v_fadd32x4(v140, v143);
                    v155 = v105 + 4;
                    v120 = v120 + 1;
                    *(uint128_t *)v131 = v130;
                    *(uint128_t *)v144 = v143;
                    *(uint128_t *)v94 = *(uint128_t *)v46;
                    *(uint128_t *)v95 = *(uint128_t *)v48;
                    if (v155 < v151) {
                        v105 = v155;
                    } else {
                        v105 = v155;
                        break;
                    }
                }
            }
            v156 = *(uint32_u *)v147;
            if (v105 == v156) {
                v145 = v156;
                v105 = v156;
                v52 = *(uint64_u *)v34;
                v106 = *(uint32_u *)v98;
                goto L_b50;
            }
            v157 = (float)(int32_t)v105;
            v158 = *(uint32_u *)v98;
            v159 = v_shuffle32x4((uint128_t)as_u32(v157), (uint128_t)as_u32(v157), 0, 0, 0, 0);
            v160 = (uint128_t)as_u32(v157 + 4.0f);
            v161 = v_fmin_x86_32x4(v40, v_shuffle32x4(v160, v160, 0, 0, 0, 0));
            v162 = *(uint128_t *)v95;
            v163 = *(uint128_t *)v94;
            for (;;) {
                for (;;) {
                    v162 = v_smin32x4(v_ftosi_rtz32x4(v143), v162);
                    v163 = v_smax32x4(v_ftosi_rtz32x4(v130), v163);
                    *(uint128_t *)v94 = v163;
                    *(uint128_t *)v95 = v162;
                    if (__builtin_expect(!!((int8_t)v103 >= (int8_t)v158), 0)) {
                        *(uint8_t *)v33 = v103;
                    } else {
                        v164 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)(int8_t)v103 << 5) + 76);
                        v165 = v_fcmp_olt32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v161) != 0;
                        v166 = (uint8_t)v103 + v165;
                        v103 = (v103 & 0xffffffffffffff00) | (uint8_t)v166;
                        *(uint8_t *)v33 = v166;
                        if (v165) {
                            v167 = (uint64_t)(uint32_t)v166 << 5;
                            v168 = v1 + v167;
                            v169 = *(uint128_t *)(v168 + 64);
                            v170 = *(uint128_t *)(v168 + 80);
                            v171 = 1;
                            v172 = v_fsub32x4(v169, v159);
                            v173 = v_fsub32x4(v_shuffle32x4(v169, v169, 2, 3, 7, 7), v169);
                            v174 = v_shuffle32x4(v173, v173, 1, 1, 5, 5);
                            v175 = rcpps(v174);
                            v176 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v173) * as_f32((uint32_t)v_shuffle32x4(v172, v172, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v175, v174, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v175), as_f32((uint32_t)v175)), as_f32((uint32_t)v169)));
                            v130 = v_fadd32x4(v_fmuladd32x4(v170, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v170, 0)), v_shuffle32x4(v176, v176, 0, 0, 0, 0));
                            v128 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v170);
                            *(uint128_t *)v131 = v130;
                            *(uint128_t *)v132 = v128;
                            if ((int8_t)v31 >= 1) goto L_b41;
                            *(uint8_t *)v35 = v31;
                            goto L_b37;
                        }
                    }
                    if ((int8_t)v31 <= 0) {
                        v171 = 0;
                        *(uint8_t *)v35 = v31;
                        goto L_b37;
                    }
                    v171 = 0;
                L_b41:
                    v177 = *(uint32_u *)(v13 + ((uint32_t)v31 << 5) + 12);
                    v178 = v_fcmp_olt32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v161);
                    v179 = v31 - (v178 != 0);
                    v31 = v179;
                    *(uint8_t *)v35 = v179;
                    if (v178 != 0) break;
                L_b37:
                    if (v171 != 0) continue;
                    v180 = v_smax32x4(v_sub32x4(v162, v163), 0);
                    v181 = ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v180 >> 96) & 0x3f)) << ((uint8_t)(v163 >> 96) & 0x3f)) & (uint32_t)v53) << 48) | ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v180 >> 64) & 0x3f)) << ((uint8_t)(v163 >> 64) & 0x3f)) & (uint32_t)v53) << 32) | ((((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v180 >> 32) & 0x3f)) << ((uint8_t)(v163 >> 32) & 0x3f)) & v53) << 16) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v180 & 0x3f)) << ((uint8_t)v163 & 0x3f)) & v53));
                    if ((*(uint64_u *)(*(uint64_u *)v11 + ((uint64_t)v120 << 3)) & v181) == 0) goto break_144f353e3;
                    return 1;
                }
                v182 = v13 + ((uint32_t)v179 << 5);
                v183 = *(uint128_t *)v182;
                v184 = *(uint128_t *)(v182 + 16);
                v185 = v_fsub32x4(v183, v159);
                v186 = v_fsub32x4(v_shuffle32x4(v183, v183, 2, 3, 7, 7), v183);
                v187 = v_shuffle32x4(v186, v186, 1, 1, 5, 5);
                v188 = rcpps(v187);
                v140 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v184);
                *(uint128_t *)v141 = v140;
                v189 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v188, v187, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v188), as_f32((uint32_t)v188)), as_f32((uint32_t)v_shuffle32x4(v185, v185, 1, 1, 3, 3)) * as_f32((uint32_t)v186), as_f32((uint32_t)v183)));
                v143 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v184, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v184, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v189, v189, 0, 0, 0, 0));
                *(uint128_t *)v144 = v143;
            }
        break_144f353e3:
            v130 = v_fadd32x4(v130, v128);
            v143 = v_fadd32x4(v140, v143);
            v190 = *(uint32_u *)v147;
            v52 = *(uint64_u *)v34;
            v149 = *(uint32_u *)v148;
            v191 = v105 + 4;
            v120 = v120 + 1;
            *(uint128_t *)v131 = v130;
            *(uint128_t *)v144 = v143;
            *(uint128_t *)v94 = *(uint128_t *)v46;
            *(uint128_t *)v95 = *(uint128_t *)v48;
            v105 = v191;
        } while ((int32_t)v105 < v190);
        v145 = v190;
        v105 = v191;
        v106 = v158;
    }
L_b50:
    if (v145 == (uint32_t)v99) {
        return 0;
    }
    if ((int32_t)v105 >= (int32_t)v52) {
        return 0;
    }
    v192 = (float)(int32_t)v105;
    *(v256_t *)(v1 + 576) = v256(0, 0, 0, 0);
    v193 = v1 + 608;
    *(v256_t *)v193 = v256(0, 0, 0, 0);
    *(uint32_u *)(v1 + 592) = 0xffffffff;
    *(uint64_u *)v193 = 0xffffffffffffffff;
    *(uint64_u *)(v1 + 624) = 0xffffffffffffffff;
    *(uint32_u *)(v1 + 632) = 0xffffffff;
    v194 = *(uint128_t *)(v1 + (((uint32_t)v99 & 3) << 4) + 576);
    v195 = (uint128_t)as_u32(v192 + 4.0f);
    v196 = v_fmin_x86_32x4(v40, v_shuffle32x4(v195, v195, 0, 0, 0, 0));
    v197 = v194 & *(uint128_u *)v95;
    v198 = v194 & *(uint128_u *)v94;
    for (;;) {
        for (;;) {
            v197 = v_smin32x4(v_ftosi_rtz32x4(v143), v197);
            v198 = v_smax32x4(v_ftosi_rtz32x4(v130), v198);
            *(uint128_t *)v94 = v198;
            *(uint128_t *)v95 = v197;
            if (__builtin_expect(!!((int8_t)v103 < v106), 0)) {
                v199 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)(int8_t)v103 << 5) + 76);
                v200 = v_fcmp_olt32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v196);
                v201 = (uint8_t)v103 + (v200 != 0);
                v103 = (v103 & 0xffffffffffffff00) | (uint8_t)v201;
                *(uint8_t *)v33 = v201;
                if (v200 == 0) {
                    v202 = 0;
                } else {
                    v203 = (uint64_t)(uint32_t)v201 << 5;
                    v204 = v1 + v203;
                    v205 = *(uint128_t *)(v204 + 64);
                    v206 = *(uint128_t *)(v204 + 80);
                    v207 = v_fsub32x4(v205, v_shuffle32x4((uint128_t)as_u32(v192), (uint128_t)as_u32(v192), 0, 0, 0, 0));
                    v208 = v_fsub32x4(v_shuffle32x4(v205, v205, 2, 3, 7, 7), v205);
                    v209 = v_shuffle32x4(v208, v208, 1, 1, 5, 5);
                    v210 = rcpps(v209);
                    v211 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v208) * as_f32((uint32_t)v_shuffle32x4(v207, v207, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v210, v209, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v210), as_f32((uint32_t)v210)), as_f32((uint32_t)v205)));
                    v130 = v_fadd32x4(v_fmuladd32x4(v206, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v206, 0)), v_shuffle32x4(v211, v211, 0, 0, 0, 0));
                    *(uint128_t *)v131 = v130;
                    *(uint128_t *)v132 = v_fmul32x4(v206, u128(0x4080000040800000, 0x4080000040800000));
                    v202 = 1;
                }
            } else {
                *(uint8_t *)v33 = v103;
                v202 = 0;
            }
            if (__builtin_expect(!!((int8_t)v31 > 0), 1)) {
                v212 = *(uint32_u *)(v13 + ((uint32_t)v31 << 5) + 12);
                v213 = v_fcmp_olt32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v196);
                v214 = v31 - (v213 != 0);
                v31 = v214;
                *(uint8_t *)v35 = v214;
                if (v213 != 0) break;
            } else {
                *(uint8_t *)v35 = v31;
            }
            if (v202 == 0) {
                v215 = v_smax32x4(v_sub32x4(v197, v198), 0);
                v103 = v120;
                v216 = ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v215 >> 96) & 0x3f)) << ((uint8_t)(v198 >> 96) & 0x3f)) & (uint32_t)v53) << 48) | ((uint64_t)((uint32_t)((uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v215 >> 64) & 0x3f)) << ((uint8_t)(v198 >> 64) & 0x3f)) & (uint32_t)v53) << 32) | ((((~((uint64_t)0xffffffffffffffff << ((uint8_t)(v215 >> 32) & 0x3f)) << ((uint8_t)(v198 >> 32) & 0x3f)) & v53) << 16) | ((~((uint64_t)0xffffffffffffffff << ((uint8_t)v215 & 0x3f)) << ((uint8_t)v198 & 0x3f)) & v53));
                if ((*(uint64_u *)(*(uint64_u *)v11 + (v103 << 3)) & v216) != 0) {
                    return 1;
                }
                return 0;
            }
        }
        v217 = v13 + ((uint32_t)v214 << 5);
        v218 = *(uint128_t *)v217;
        v219 = *(uint128_t *)(v217 + 16);
        v220 = v_fsub32x4(v218, v_shuffle32x4((uint128_t)as_u32(v192), (uint128_t)as_u32(v192), 0, 0, 0, 0));
        v221 = v_fsub32x4(v_shuffle32x4(v218, v218, 2, 3, 7, 7), v218);
        v222 = v_shuffle32x4(v221, v221, 1, 1, 5, 5);
        v223 = rcpps(v222);
        *(uint128_t *)v141 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v219);
        v224 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v223, v222, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v223), as_f32((uint32_t)v223)), as_f32((uint32_t)v221) * as_f32((uint32_t)v_shuffle32x4(v220, v220, 1, 1, 3, 3)), as_f32((uint32_t)v218)));
        v143 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v219, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v219, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v224, v224, 0, 0, 0, 0));
        *(uint128_t *)v144 = v143;
    }
}

int8_t sub_144f35b10(struct s_144f35b10_0 *a1, struct s_144f35b10_1 *a2, void *a3)
{
    uint64_t v1, v11, v12, v13, v15, v16, v17, v21, v23, v24, v25, v29, v30, v34, v35, v36, v37, v45,
        v46, v48, v52, v93, v94, v105, v106, v107, v108, v112, v114, v119, v120, v129, v131, v132, v140,
        v143, v144, v148, v157, v162, v167, v168, v169, v170, v172, v183, v185, v186, v187, v198, v209,
        v210, v211, v227, v229, v230;
    uint128_t v2, v3, v4, v5, v6, v19, v20, v27, v28, v38, v39, v40, v41, v42, v47, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v84, v85, v87, v88, v99, v109, v110, v115, v116, v118, v121, v122, v123, v124,
        v125, v126, v127, v128, v130, v133, v134, v135, v136, v137, v138, v139, v141, v142, v151, v152,
        v156, v158, v159, v160, v161, v163, v164, v171, v173, v174, v175, v176, v177, v178, v179, v182,
        v188, v189, v190, v191, v192, v193, v194, v199, v200, v201, v202, v203, v204, v205, v206, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v223, v228, v231, v232, v233, v234, v235,
        v236, v237;
    int32_t v7, v8, v31, v32, v33, v49, v50, v72, v102, v103, v113;
    int32_t v9, v10, v14, v22, v43, v44, v51, v67, v71, v73, v83, v86, v89, v90, v91, v92, v95, v96, v97,
        v98, v146, v149, v150, v154, v195;
    void *v18, *v26;
    int8_t v100, v104, v165, v196, v207;
    float v101, v155, v197;
    uint8_t v111, v117, v166, v181, v208, v222;
    v256_t v145, v147, v153, v184, v224, v225, v226;
    bool v180;
    uint8_t local_3f8[784];

    v1 = (uint64_t)local_3f8 & 0xffffffffffffffc0;
    v2 = *(uint128_t *)&a1->f0x80_64;
    v3 = a1->f0x80_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = a1->f0xa4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0xa8_32;
    v8 = *(uint128_u *)((void *)a1 + 136);
    v9 = (int8_t)a1->f0xa1_8;
    v10 = (int8_t)a1->f0xa0_8;
    v11 = v1 + 72;
    *(ptr_u *)v11 = a3;
    *(v256_t *)(v1 + 224) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 192) = v256(0, 0, 0, 0);
    *(v256_t *)(v1 + 160) = v256(0, 0, 0, 0);
    v12 = v1 + 128;
    *(v256_t *)v12 = v256(0, 0, 0, 0);
    v13 = v1 + 272;
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 368) = v256(0, 0, 0, 0);
    v14 = a2->f0x90_32;
    if (v14 < 1) {
        v15 = 0;
    } else {
        v16 = (int64_t)v14 << 5;
        v17 = 0;
        v15 = 0;
        do {
            v18 = (void *)a2 + v17;
            v19 = *(uint128_t *)(v18 + 32);
            v20 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v18 + 16), v4), v6);
            v21 = v1 + ((uint64_t)(uint32_t)v15 << 5);
            *(uint128_t *)(v21 + 128) = v20;
            *(uint128_t *)(v21 + 144) = v19;
            v17 = v17 + 32;
            v15 = (uint32_t)v15 + ((v_fcmp_une32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v16 != v17);
    }
    *(uint32_u *)(v1 + 256) = v15;
    v22 = a2->f0x120_32;
    if (__builtin_expect(!!(v22 < 1), 1)) {
        v23 = 0;
    } else {
        v24 = (int64_t)v22 << 5;
        v25 = 0;
        v23 = 0;
        do {
            v26 = (void *)a2 + v25;
            v27 = *(uint128_t *)(v26 + 176);
            v28 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v26 + 160), v4), v6);
            v29 = v13 + ((uint64_t)(uint32_t)v23 << 5);
            *(uint128_t *)v29 = v28;
            *(uint128_t *)(v29 + 16) = v27;
            v25 = v25 + 32;
            v23 = (uint32_t)v23 + ((v_fcmp_une32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        } while (v24 != v25);
    }
    v30 = v1 + 448;
    v31 = v15 - 1;
    v32 = v23 - 1;
    v33 = v32;
    *(uint32_u *)(v1 + 400) = v23;
    v34 = v1 + 432;
    *(uint8_t *)v34 = 0;
    v35 = v1 + 433;
    *(uint8_t *)v35 = v32;
    *(uint8_t *)(v1 + 434) = v31;
    v36 = v1 + 576;
    *(uint64_u *)v36 = 0xffffffffffffffff;
    v37 = v1 + 44;
    *(uint32_u *)v37 = v31;
    v38 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v4), v6);
    v39 = v_ftosi_rtz32x4(v38);
    v40 = (uint128_t)as_u32((float)v9);
    v41 = v_fmin_x86_32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
    v42 = (uint32_t)v39;
    v43 = (uint32_t)(v39 >> 32);
    v44 = (uint32_t)(v39 >> 96);
    *(uint128_t *)(v1 + 416) = v41;
    v45 = v1 + 436;
    *(uint32_u *)v45 = (uint32_t)(v39 >> 32);
    v46 = v1 + 440;
    *(uint32_u *)v46 = (uint32_t)(v39 >> 96);
    *(uint128_t *)v30 = v_smax32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), 0);
    v47 = (uint32_t)v_smin32x4(v_sub32x4(v_shuffle32x4(v39, v39, 2, 3, 2, 3), u128(0xffffffffffffffff, 0xffffffffffffffff)), (uint128_t)(uint32_t)v10);
    v48 = v1 + 464;
    *(uint128_t *)v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = a2->f0x1e0_32;
    v50 = a2->f0x180_32;
    v51 = v49 + v50;
    if (__builtin_expect(!!((v51 == 0) | ((v51 < 0) ^ add_overflow_s32(v49, v50)) || (int32_t)(a2->f0x2a0_32 + a2->f0x240_32) <= 0), 0)) {
        v52 = 0xffffffffffffffff;
    } else {
        v53 = *(uint128_t *)((void *)a2 + 320);
        v54 = *(uint128_t *)((void *)a2 + 336);
        v55 = *(uint128_t *)((void *)a2 + 304);
        v56 = *(uint128_t *)((void *)a2 + 352);
        v57 = v8;
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
        v60 = (uint32_t)v2;
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = *(uint128_t *)((void *)a2 + 448);
        v63 = *(uint128_t *)((void *)a2 + 432);
        v64 = *(uint128_t *)((void *)a2 + 400);
        v65 = v_select32x4(v_fcmp_ole32x4(v58, v54) & v_fcmp_ole32x4(v53, v59) & *(uint128_u *)((void *)a2 + 368), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v56, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v53, v58), v59), v53), v55), v_fmuladd32x4(v56, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v54, v58), v59), v53), v55)), v61), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
        v66 = v_fmin_x86_32x4(v65, v_shuffle32x4(v65, v65, 1, 0, 7, 6));
        v67 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v66), as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2))));
        v68 = *(uint128_t *)((void *)a2 + 416);
        v69 = v_select32x4(v_fcmp_ole32x4(v58, v63) & v_fcmp_ole32x4(v68, v59) & *(uint128_u *)((void *)a2 + 464), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v62, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v68, v58), v59), v68), v64), v_fmuladd32x4(v62, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v63, v58), v59), v68), v64)), v61), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v70 = v_fmax_x86_32x4(v69, v_shuffle32x4(v69, v69, 1, 0, 7, 6));
        v71 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v70), as_f32((uint32_t)v_shuffle64x2(v70, v70, 1, 2)))) + 1;
        v72 = v67 == 255 ? 0 : ~(v67 >> 31) & v67;
        v73 = v10 < v71 ? v10 : v71;
        v52 = (((uint32_t)v73 ^ 0x40) | v72) == 0 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v73 - v72) & 0x3f)) << ((uint8_t)v72 & 0x3f);
        *(uint64_u *)v36 = v52;
        if (v52 != 0) {
            v74 = *(uint128_t *)((void *)a2 + 512);
            v75 = *(uint128_t *)((void *)a2 + 528);
            v76 = *(uint128_t *)((void *)a2 + 496);
            v77 = *(uint128_t *)((void *)a2 + 544);
            v78 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            v79 = *(uint128_t *)((void *)a2 + 608);
            v80 = v_select32x4(v_fcmp_ole32x4(v58, v75) & v_fcmp_ole32x4(v74, v59) & *(uint128_u *)((void *)a2 + 560), v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmuladd32x4(v77, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v74, v58), v59), v74), v76), v_fmuladd32x4(v77, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v75, v58), v59), v74), v76)), v78), v6), u128(0x437f0000437f0000, 0x437f0000437f0000));
            v81 = *(uint128_t *)((void *)a2 + 624);
            v82 = v_fmin_x86_32x4(v80, v_shuffle32x4(v80, v80, 1, 0, 7, 6));
            v83 = f32_to_i32_trunc(f32_min_x86(as_f32((uint32_t)v82), as_f32((uint32_t)v_shuffle64x2(v82, v82, 1, 2))));
            v84 = *(uint128_t *)((void *)a2 + 592);
            v85 = *(uint128_t *)((void *)a2 + 640);
            v86 = v9 - 1;
            v87 = v_select32x4(v_fcmp_ole32x4(v58, v81) & v_fcmp_ole32x4(v79, v59) & *(uint128_u *)((void *)a2 + 656), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v_fmuladd32x4(v85, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v79, v58), v59), v79), v84), v_fmuladd32x4(v85, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v81, v58), v59), v79), v84)), v78), v6), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v88 = v_fmax_x86_32x4(v87, v_shuffle32x4(v87, v87, 1, 0, 7, 6));
            v89 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v88), as_f32((uint32_t)v_shuffle64x2(v88, v88, 1, 2))));
            v90 = v86 < v89 ? v86 : v89;
            v91 = (int32_t)(uint32_t)(v39 >> 32) <= v83 ? (uint32_t)v83 : (uint32_t)(v39 >> 32);
            v92 = (int32_t)(uint32_t)(v39 >> 96) >= v90 ? (uint32_t)v90 : (uint32_t)(v39 >> 96);
            *(uint32_u *)v45 = v91;
            *(uint32_u *)v46 = v92;
            v43 = v91;
            v44 = v92;
        }
    }
    v93 = v1 + 480;
    *(uint128_t *)v93 = *(uint128_t *)v30;
    v94 = v1 + 496;
    *(uint128_t *)v94 = *(uint128_t *)v48;
    if (__builtin_expect(!!((uint32_t)v15 == 0 || (uint32_t)v23 == 0), 0)) {
        return 0;
    }
    if (v43 >= v9) {
        return 0;
    }
    if (v44 < 0 || v52 == 0) {
        return 0;
    }
    v95 = v44 + 1;
    v96 = v95 >= v9 ? v9 : v95;
    v97 = (uint32_t)v96 & 0xfffffffc;
    if (__builtin_expect(!!(v43 > -1), 0)) {
        v98 = (uint32_t)v43 & 0x7ffffffc;
        v99 = *(uint128_t *)(g_146208580 + (((uint32_t)v43 & 3) << 4));
        *(uint128_t *)v93 = v99 & *(uint128_u *)v93;
        *(uint128_t *)v94 = v99 & *(uint128_u *)v94;
        v100 = 0;
        v101 = (float)v98;
        v102 = v98;
        v103 = v96;
    } else {
        v104 = *(uint32_u *)v37;
        v105 = v1 + 48;
        *(uint64_u *)v105 = (uint32_t)v96;
        if (v104 < 1) {
            v100 = 0;
        } else {
            v106 = v12;
            v107 = 0xffffffffffffffff;
            for (;;) {
                v108 = v107 + 1;
                v109 = v_fcmp_olt32x4(*(uint128_t *)v106, 0);
                v110 = v_shuffle32x4(v109, v109, 3, 3, 7, 7);
                if (v110 == 0) break;
                if ((int64_t)(v107 + 2) < v104) {
                    v106 = v106 + 32;
                    v107 = v108;
                } else {
                    break;
                }
            }
            v111 = (uint8_t)v108 + (v110 != 0);
            *(uint8_t *)v34 = v111;
            v100 = v111;
        }
        if ((int8_t)v32 >= 1) {
            v112 = ((uint32_t)(uint8_t)v32 << 5) + v12 + 144;
            for (;;) {
                v113 = v23 - 1;
                v114 = v113;
                v115 = v_fcmp_olt32x4(*(uint128_t *)v112, 0);
                v116 = v_shuffle32x4(v115, v115, 3, 3, 7, 7);
                v117 = v116 != 0;
                *(uint8_t *)v35 = ~v117 + (uint8_t)v23;
                if (v116 == 0) break;
                if ((int8_t)((uint8_t)v23 - 2) > 0) {
                    v112 = v112 - 32;
                    v23 = v114;
                } else {
                    break;
                }
            }
            v33 = (v114 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v113 - v117);
        }
        v101 = 0.0f;
        v102 = 0;
        v103 = *(uint64_u *)v105;
    }
    v118 = v_shuffle32x4((uint128_t)as_u32(v101), (uint128_t)as_u32(v101), 0, 0, 0, 0);
    v119 = v33;
    v120 = v1 + ((uint64_t)(uint32_t)v100 << 5);
    v121 = *(uint128_t *)(v120 + 128);
    v122 = *(uint128_t *)(v120 + 144);
    v123 = v_fsub32x4(v121, v118);
    v124 = v_fsub32x4(v_shuffle32x4(v121, v121, 2, 3, 7, 7), v121);
    v125 = v_shuffle32x4(v124, v124, 1, 1, 5, 5);
    v126 = rcpps(v125);
    v127 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v124) * as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v126, v125, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v126), as_f32((uint32_t)v126)), as_f32((uint32_t)v121)));
    v128 = v_fadd32x4(v_fmuladd32x4(v122, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v122, 0)), v_shuffle32x4(v127, v127, 0, 0, 0, 0));
    v129 = v1 + 528;
    *(uint128_t *)v129 = v128;
    v130 = v_fmul32x4(v122, u128(0x4080000040800000, 0x4080000040800000));
    v131 = v1 + 512;
    *(uint128_t *)v131 = v130;
    v132 = v13 + ((uint64_t)(uint32_t)(int8_t)v33 << 5);
    v133 = *(uint128_t *)v132;
    v134 = *(uint128_t *)(v132 + 16);
    v135 = v_fsub32x4(v133, v118);
    v136 = v_fsub32x4(v_shuffle32x4(v133, v133, 2, 3, 7, 7), v133);
    v137 = v_shuffle32x4(v136, v136, 1, 1, 5, 5);
    v138 = rcpps(v137);
    v139 = v_fmul32x4(v134, u128(0x4080000040800000, 0x4080000040800000));
    v140 = v1 + 544;
    *(uint128_t *)v140 = v139;
    v141 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v138, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v138), as_f32((uint32_t)v138)), as_f32((uint32_t)v136) * as_f32((uint32_t)v_shuffle32x4(v135, v135, 1, 1, 3, 3)), as_f32((uint32_t)v133)));
    v142 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v134, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v134, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v141, v141, 0, 0, 0, 0));
    v143 = v1 + 560;
    *(uint128_t *)v143 = v142;
    if ((int32_t)v102 >= v97) {
        v144 = v102;
    } else {
        v145 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
        v146 = v9 - 1;
        v147 = v_eq32x8(zext256_128(v136), zext256_128(v136));
        v144 = v102;
        do {
            v148 = (uint64_t)(uint32_t)(int8_t)v119 << 5;
            v149 = f32_to_i32_trunc(f32_min_x86(*(float_u *)(v1 + ((uint64_t)(uint32_t)v100 << 5) + 140), *(float_u *)(v13 + v148 + 12)));
            v150 = (uint32_t)(v146 < v149 ? v146 : v149) & 0xfffffffc;
            if ((int32_t)v102 < v150) {
                v144 = (uint32_t)v144;
                for (;;) {
                    v151 = v_smax32x4(v_ftosi_rtz32x4(v128), *(uint128_u *)v93);
                    v148 = (v148 & 0xffffffffffffff00) | 1;
                    v152 = v_sub32x4(v_smin32x4(v_ftosi_rtz32x4(v142), *(uint128_u *)v94), v151);
                    v153 = v_sext32to64x4(v_eq32x4(v152, u128(0x4000000040, 0x4000000040)));
                    if (__builtin_expect(!!(ne1_256(and256(or256(and256(or256(v_shl64x4(v153, 32), v153), v145), v_shlv64x4(xor256(v_shlv64x4(v147, v_zext32to64x4(v_smax32x4(v152, 0))), v147), v_zext32to64x4(v151))), *(v256_u *)(*(uint64_u *)v11 + (v144 << 3))), v256(0, 0, 0, 0))), 1)) {
                        return v148;
                    }
                    v128 = v_fadd32x4(v130, v128);
                    v142 = v_fadd32x4(v139, v142);
                    v154 = v102 + 4;
                    v144 = v144 + 4;
                    *(uint128_t *)v129 = v128;
                    *(uint128_t *)v143 = v142;
                    *(uint128_t *)v94 = *(uint128_t *)v48;
                    *(uint128_t *)v93 = *(uint128_t *)v30;
                    if (v154 < v150) {
                        v102 = v154;
                    } else {
                        v102 = v154;
                        break;
                    }
                }
            }
            if (v102 == (uint32_t)v97) {
                v102 = v97;
                goto L_b53;
            }
            v155 = (float)(int32_t)v102;
            v156 = *(uint128_t *)v94;
            v157 = v1 + 80;
            *(uint128_t *)v157 = v_shuffle32x4((uint128_t)as_u32(v155), (uint128_t)as_u32(v155), 0, 0, 0, 0);
            v158 = (uint128_t)as_u32(v155 + 4.0f);
            v159 = *(uint128_t *)v93;
            v160 = v_fmin_x86_32x4(v41, v_shuffle32x4(v158, v158, 0, 0, 0, 0));
            for (;;) {
                v161 = v_ftosi_rtz32x4(v142);
                v162 = v1 + 48;
                *(uint128_t *)v162 = v161;
                for (;;) {
                    v156 = v_smin32x4(v161, v156);
                    v159 = v_smax32x4(v_ftosi_rtz32x4(v128), v159);
                    *(uint128_t *)v93 = v159;
                    *(uint128_t *)v94 = v156;
                    if (v100 < *(int8_t *)v37) {
                        v163 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v100 << 5) + 140);
                        v164 = v_fcmp_olt32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v160);
                        v165 = v100 + (v164 != 0);
                        v100 = v165;
                        *(uint8_t *)v34 = v165;
                        if (v164 == 0) {
                            v166 = 0;
                        } else {
                            v167 = v1 + 112;
                            *(uint128_t *)v167 = v160;
                            v168 = v1 + 96;
                            *(uint128_t *)v168 = v156;
                            v169 = (uint64_t)(uint32_t)v165 << 5;
                            v170 = v1 + v169;
                            v171 = *(uint128_t *)(v170 + 128);
                            v172 = v1 + 688;
                            *(uint128_t *)v172 = *(uint128_t *)(v170 + 144);
                            v173 = v_fsub32x4(v_shuffle32x4(v171, v171, 2, 3, 7, 7), v171);
                            v174 = v_fsub32x4(v171, *(uint128_u *)v157);
                            v175 = v_shuffle32x4(v173, v173, 1, 1, 5, 5);
                            v176 = rcpps(v175);
                            v156 = *(uint128_t *)v168;
                            v177 = *(uint128_t *)v172;
                            v178 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v173) * as_f32((uint32_t)v_shuffle32x4(v174, v174, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v176, v175, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v176), as_f32((uint32_t)v176)), as_f32((uint32_t)v171)));
                            v160 = *(uint128_t *)v167;
                            v128 = v_fadd32x4(v_fmuladd32x4(v177, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v177, 0)), v_shuffle32x4(v178, v178, 0, 0, 0, 0));
                            v130 = v_fmul32x4(v177, u128(0x4080000040800000, 0x4080000040800000));
                            *(uint128_t *)v129 = v128;
                            *(uint128_t *)v131 = v130;
                            v166 = 1;
                        }
                    } else {
                        *(uint8_t *)v34 = v100;
                        v166 = 0;
                    }
                    v161 = *(uint128_t *)v162;
                    if ((int8_t)v119 > 0) {
                        v179 = *(uint32_u *)(v13 + ((uint32_t)(uint8_t)v119 << 5) + 12);
                        v180 = v_fcmp_olt32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v160) != 0;
                        v181 = (uint8_t)v119 - v180;
                        v119 = ((uint64_t)(uint32_t)v119 & 0xffffffffffffff00) | v181;
                        *(uint8_t *)v35 = v181;
                        if (v180) break;
                        v161 = *(uint128_t *)v162;
                    } else {
                        *(uint8_t *)v35 = v119;
                    }
                    if (v166 != 0) continue;
                    v182 = v_sub32x4(v156, v159);
                    v183 = (uint32_t)v144;
                    v184 = v_sext32to64x4(v_eq32x4(v182, u128(0x4000000040, 0x4000000040)));
                    if (eq1_256(and256(or256(and256(or256(v_shl64x4(v184, 32), v184), v145), v_shlv64x4(xor256(v_shlv64x4(v147, v_zext32to64x4(v_smax32x4(v182, 0))), v147), v_zext32to64x4(v159))), *(v256_u *)(*(uint64_u *)v11 + (v183 << 3))), v256(0, 0, 0, 0))) goto break_144f36715;
                    return (v183 & 0xffffffffffffff00) | 1;
                }
                v185 = v1 + 96;
                *(uint128_t *)v185 = v156;
                v186 = v1 + 112;
                *(uint128_t *)v186 = v160;
                v187 = v13 + ((uint32_t)v181 << 5);
                v188 = *(uint128_t *)v187;
                v189 = *(uint128_t *)(v187 + 16);
                v190 = v_fsub32x4(v_shuffle32x4(v188, v188, 2, 3, 7, 7), v188);
                *(uint128_t *)v162 = v_fsub32x4(v188, *(uint128_u *)v157);
                v191 = v_shuffle32x4(v190, v190, 1, 1, 5, 5);
                v192 = rcpps(v191);
                v193 = *(uint128_u *)v162;
                v139 = v_fmul32x4(v189, u128(0x4080000040800000, 0x4080000040800000));
                v156 = *(uint128_t *)v185;
                *(uint128_t *)v140 = v139;
                v194 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v192, v191, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v192), as_f32((uint32_t)v192)), as_f32((uint32_t)v190) * as_f32((uint32_t)v_shuffle32x4(v193, v193, 1, 1, 3, 3)), as_f32((uint32_t)v188)));
                v160 = *(uint128_t *)v186;
                v142 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v189, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v189, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v194, v194, 0, 0, 0, 0));
                *(uint128_t *)v143 = v142;
            }
        break_144f36715:
            v128 = v_fadd32x4(v130, v128);
            v142 = v_fadd32x4(v139, v142);
            v195 = v102 + 4;
            v144 = (uint32_t)v144 + 4;
            *(uint128_t *)v129 = v128;
            *(uint128_t *)v143 = v142;
            *(uint128_t *)v93 = *(uint128_t *)v30;
            *(uint128_t *)v94 = *(uint128_t *)v48;
            v102 = v195;
        } while ((int32_t)v102 < v97);
        v102 = v195;
    }
L_b53:
    v196 = *(uint32_u *)v37;
    if ((uint32_t)v97 == v103) {
        return 0;
    }
    if ((int32_t)v102 >= v9) {
        return 0;
    }
    v197 = (float)(int32_t)v102;
    *(v256_t *)(v1 + 704) = v256(0, 0, 0, 0);
    v198 = v1 + 736;
    *(v256_t *)v198 = v256(0, 0, 0, 0);
    *(uint32_u *)(v1 + 720) = 0xffffffff;
    *(uint64_u *)v198 = 0xffffffffffffffff;
    *(uint64_u *)(v1 + 752) = 0xffffffffffffffff;
    *(uint32_u *)(v1 + 760) = 0xffffffff;
    v199 = *(uint128_t *)(v1 + ((v103 & 3) << 4) + 704);
    v200 = (uint128_t)as_u32(v197 + 4.0f);
    v201 = v199 & *(uint128_u *)v94;
    v202 = v199 & *(uint128_u *)v93;
    v203 = v_fmin_x86_32x4(v41, v_shuffle32x4(v200, v200, 0, 0, 0, 0));
    v204 = insert128(v41, as_u32(v197), 0, 32);
    for (;;) {
        for (;;) {
            v201 = v_smin32x4(v_ftosi_rtz32x4(v142), v201);
            v202 = v_smax32x4(v_ftosi_rtz32x4(v128), v202);
            *(uint128_t *)v93 = v202;
            *(uint128_t *)v94 = v201;
            if (v100 < v196) {
                v205 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v100 << 5) + 140);
                v206 = v_fcmp_olt32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v203);
                v207 = v100 + (v206 != 0);
                v100 = v207;
                *(uint8_t *)v34 = v207;
                if (v206 == 0) {
                    v208 = 0;
                } else {
                    v209 = v1 + 48;
                    *(uint128_t *)v209 = v204;
                    v210 = (uint64_t)(uint32_t)v207 << 5;
                    v211 = v1 + v210;
                    v212 = *(uint128_t *)(v211 + 128);
                    v213 = *(uint128_t *)(v211 + 144);
                    v214 = v_fsub32x4(v212, v_shuffle32x4((uint128_t)as_u32(v197), (uint128_t)as_u32(v197), 0, 0, 0, 0));
                    v215 = v_fsub32x4(v_shuffle32x4(v212, v212, 2, 3, 7, 7), v212);
                    v216 = v_shuffle32x4(v215, v215, 1, 1, 5, 5);
                    v217 = rcpps(v216);
                    v218 = (uint128_t)as_u32(f32_fma(-(as_f32((uint32_t)v215) * as_f32((uint32_t)v_shuffle32x4(v214, v214, 1, 1, 3, 3))), f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v217, v216, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v217), as_f32((uint32_t)v217)), as_f32((uint32_t)v212)));
                    v204 = *(uint128_t *)v209;
                    v128 = v_fadd32x4(v_fmuladd32x4(v213, u128(0x4040000040000000, 0x3f80000000000000), v_fmin_x86_32x4(v213, 0)), v_shuffle32x4(v218, v218, 0, 0, 0, 0));
                    *(uint128_t *)v129 = v128;
                    *(uint128_t *)v131 = v_fmul32x4(v213, u128(0x4080000040800000, 0x4080000040800000));
                    v208 = 1;
                }
            } else {
                *(uint8_t *)v34 = v100;
                v208 = 0;
            }
            if ((int8_t)v119 > 0) {
                v219 = *(uint32_u *)(v13 + ((uint32_t)(uint8_t)v119 << 5) + 12);
                v220 = (uint128_t)as_u32(as_f32((uint32_t)v204) + 4.0f);
                v221 = v_fcmp_olt32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fmin_x86_32x4(v41, v_shuffle32x4(v220, v220, 0, 0, 0, 0)));
                v222 = (uint8_t)v119 - (v221 != 0);
                v119 = (v119 & 0xffffffffffffff00) | v222;
                *(uint8_t *)v35 = v222;
                if (v221 != 0) break;
            } else {
                *(uint8_t *)v35 = v119;
            }
            if (v208 == 0) {
                v223 = v_sub32x4(v201, v202);
                v183 = (uint32_t)v144;
                v224 = v_sext32to64x4(v_eq32x4(v223, u128(0x4000000040, 0x4000000040)));
                v225 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
                v226 = v_eq32x8(v225, v225);
                if (ne1_256(and256(or256(and256(or256(v_shl64x4(v224, 32), v224), v225), v_shlv64x4(xor256(v_shlv64x4(v226, v_zext32to64x4(v_smax32x4(v223, 0))), v226), v_zext32to64x4(v202))), *(v256_u *)(*(uint64_u *)v11 + (v183 << 3))), v256(0, 0, 0, 0))) {
                    return (v183 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
        }
        v227 = v1 + 80;
        *(uint128_t *)v227 = v203;
        v228 = (uint32_t)v204;
        v229 = v1 + 48;
        *(uint128_t *)v229 = v204;
        v230 = v13 + ((uint32_t)v222 << 5);
        v231 = *(uint128_t *)v230;
        v232 = *(uint128_t *)(v230 + 16);
        v233 = v_fsub32x4(v231, v_shuffle32x4(v228, v228, 0, 0, 0, 0));
        v234 = v_fsub32x4(v_shuffle32x4(v231, v231, 2, 3, 7, 7), v231);
        v235 = v_shuffle32x4(v234, v234, 1, 1, 5, 5);
        v236 = rcpps(v235);
        v203 = *(uint128_t *)v227;
        v204 = *(uint128_t *)v229;
        *(uint128_t *)v140 = v_fmul32x4(v232, u128(0x4080000040800000, 0x4080000040800000));
        v237 = (uint128_t)as_u32(f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v236, v235, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v236), as_f32((uint32_t)v236)), as_f32((uint32_t)v234) * as_f32((uint32_t)v_shuffle32x4(v233, v233, 1, 1, 3, 3)), as_f32((uint32_t)v231)));
        v142 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v232, u128(0x4040000040000000, 0x3f80000000000000), v_fmax_x86_32x4(v232, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v237, v237, 0, 0, 0, 0));
        *(uint128_t *)v143 = v142;
    }
}
