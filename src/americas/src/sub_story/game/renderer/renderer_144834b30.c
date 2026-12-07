#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde840.h"
#include "americas/src/sub_story/game/audio/audio_1412a6230.h"
#include "americas/src/sub_story/game/peds/peds_1417b1cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141cbd3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/audio/audio_144e94350.h"
#include "americas/src/sub_story/game/peds/peds_1453b2460.h"
#include "americas/src/sub_story/game/scene/scene_1454817c0.h"
#include "americas/src/sub_story/game/peds/peds_1455d3c60.h"
#include "americas/src/sub_story/game/peds/peds_1455d3d30.h"
#include "americas/src/sub_story/game/peds/peds_1455d3e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145a5e640.h"
#include "americas/src/sub_story/game/physics/physics_145e71ca0.h"
#include "americas/src/sub_story/game/physics/physics_145e71cc0.h"
#include "americas/src/sub_story/game/physics/physics_145e71d20.h"
#include "americas/src/sub_story/game/physics/physics_145e71d80.h"
#include "americas/src/sub_story/game/physics/physics_145e71de0.h"
#include "americas/src/sub_story/game/physics/physics_145e71e40.h"
#include "americas/src/sub_story/game/physics/physics_145e71ea0.h"
#include "americas/src/sub_story/game/physics/physics_145e71f00.h"
#include "americas/src/sub_story/game/physics/physics_145e71f60.h"
#include "americas/src/sub_story/game/physics/physics_145e71fc0.h"
#include "americas/src/sub_story/game/physics/physics_145e72020.h"
#include "americas/src/sub_story/game/physics/physics_145e72080.h"
#include "americas/src/sub_story/game/physics/physics_145e720e0.h"

int8_t sub_144834b30(struct s_144834b30_0 *a1)
{
    int32_t v1, v9, v13, v14, v15, v24;
    struct s_144834b30_33 *v2;
    uint32_t v3, v19, v35;
    uint64_t v4, v5, v6, v10, v11, v16, v18, v22, v25, v27, v28, v30, v32, v33;
    void *v7, *v21, *v26, *v31;
    struct s_1412a6230_0 *v8;
    uint128_t v12;
    int64_t v17, v20, v29;
    bool v23;
    v256_t v34;
    uint8_t local_aae8[128];
    uint128_t local_aa68;
    uint8_t local_aa58[512];
    uint8_t local_a858[2048];
    uint8_t local_a058[40960];

    __chkstk();
    v1 = a1->f0x88_32;
    if (v1 == 0) {
        v2 = (struct s_144834b30_33 *)a1->f0x78_64;
    } else {
        v3 = *(uint128_u *)((void *)a1 + 228);
        v4 = a1->f0xd8_64;
        v5 = a1->f0xc8_64;
        v6 = a1->f0xd0_64;
        v7 = (void *)a1->f0x80_64;
        v8 = (struct s_1412a6230_0 *)a1->f0x90_64;
        v9 = a1->f0xe0_32;
        *(ptr_u *)&local_aae8[64] = a1;
        *(uint64_u *)&local_aae8[96] = v4;
        *(uint64_u *)&local_aae8[56] = v5;
        *(uint64_u *)&local_aae8[104] = v6;
        memset(local_aa58, 0, 512);
        v10 = 0;
        do {
            v11 = (uint64_t)local_aae8 + v10;
            *(v256_u *)(v11 + 2752) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 2736) = v256(0, 0, 0, 0);
            *(v256_u *)(v11 + 2704) = v256(0, 0, 0, 0);
            v10 = v10 + 80;
        } while (v10 != 0xa000);
        memset(local_a858, 0, 2048);
        v12 = v3;
        local_aa68 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v13 = (uint32_t)sub_1412a6230(v8, v7, local_a058, local_aa58, (int64_t)v1, &local_aa68, local_a858);
        sub_1453b2460(local_a858, local_aae8 + ((int64_t)v13 << 2) + 656, (int64_t)v13);
        v14 = v13 / v9;
        v15 = v13 % v9;
        if (v9 >= 1) {
            v16 = *(uint64_u *)&local_aae8[56];
            *(uint64_u *)&local_aae8[80] = v15;
            *(uint64_u *)&local_aae8[88] = (uint32_t)v14;
            *(uint64_u *)&local_aae8[72] = v16 + 32;
            v17 = 0;
            v18 = 0;
            v19 = v14;
            do {
                v20 = *(uint64_u *)&local_aae8[80];
                v21 = *(ptr_u *)&local_aae8[104];
                v22 = *(uint64_u *)&local_aae8[56];
                *(uint64_u *)&local_aae8[120] = v18;
                v23 = v17 < v20;
                *(uint64_u *)&local_aae8[112] = v23;
                v24 = v23 + v19;
                v25 = (int32_t)v18;
                v26 = v21 + v25;
                v27 = v25 * 80;
                v28 = *(uint64_u *)&local_aae8[96] + (v17 << 5);
                *(ptr_u *)v28 = v26;
                *(uint64_u *)(v28 + 8) = v22 + v27;
                *(uint32_u *)(v28 + 16) = v24 > 0 ? v24 : 0;
                if (v24 < 1) goto continue_b11;
                v29 = v17;
                v30 = 0;
                v31 = (void *)(v27 + *(uint64_u *)&local_aae8[72]);
                do {
                    if (v29 >= v13) {
                        *(uint8_t *)(v26 + v30) = 1;
                        sub_144834e20();
                        *(uint128_t *)(v31 - 32) = *(uint128_t *)&g_149e4ffc0;
                        *(uint128_t *)(v31 - 16) = *(uint128_t *)&g_149e4ffd0;
                        *(v256_u *)(v31 + 16) = *(v256_u *)&g_149e4fff0;
                        *(v256_u *)v31 = *(v256_u *)&g_149e4ffe0;
                    } else {
                        v32 = *(uint16_u *)(local_aae8 + (v29 << 2) + 656);
                        *(uint8_t *)(v26 + v30) = *(uint8_t *)(local_aae8 + v32 + 144);
                        v33 = (uint64_t)local_aae8 + ((uint32_t)(v32 * 5) << 4);
                        *(uint128_t *)(v31 - 32) = *(uint128_t *)(v33 + 2704);
                        *(uint128_t *)(v31 - 16) = *(uint128_t *)(v33 + 2720);
                        v34 = *(v256_u *)(v33 + 2752);
                        *(v256_u *)v31 = *(v256_u *)(v33 + 2736);
                        *(v256_u *)(v31 + 16) = v34;
                    }
                    v30 = v30 + 1;
                    v29 = v29 + (uint64_t)(uint32_t)v9;
                    v31 = v31 + 80;
                } while ((uint32_t)v24 != v30);
            continue_b11:
                v19 = *(uint64_u *)&local_aae8[88];
                v17 = v17 + 1;
                v18 = (uint32_t)*(uint64_u *)&local_aae8[120] + v19 + *(uint32_u *)&local_aae8[112];
            } while ((uint64_t)v17 != (uint32_t)v9);
        }
        v2 = *(ptr_u *)(*(uint64_u *)&local_aae8[64] + 120);
    }
    v35 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v35 == 0x80000001) {
        SetEvent(v2->f0x8_64);
    }
    return 1;
}

void sub_144834e20(void)
{
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(*(int32_u *)&g_149e50010 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e50010);
        if (*(uint32_u *)&g_149e50010 == -1) {
            local_18 = u128(0x4120000041200000, 0x4120000041200000);
            local_28 = u128(0xc47a0000, 0x0);
            sub_140cdf520(&g_149e4ffc0, &local_28, &local_18, 0.0f);
            sub_1455db934(&g_149e50010); return;
        }
    }
    return;
}

void sub_144834eb0(struct s_144834eb0_0 *a1, uint64_t a2)
{
    a1->f0x18_64 = (uint64_t)sub_143258400;
    a1->f0x20_32 = 0;
    a1->f0x24_16 = 1280;
    a1->f0x23_8 = 1;
    sub_1454817c0(a1, (void *)a1 + 24);
    a1->f0x98_64 = a2;
    a1->f0x25_8 = 16;
    a1->f0x23_16 = 1281;
    return;
}

void sub_144834f00(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint16_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint16_t v1;
    void *v2, *v11, *v53, *v64;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v51,
        v52, v54, v55, v56, v57, v65, v66;
    uint32_t v4;
    uint64_t v17, v19, v20;
    uint32_t v35, v36, v58, v67, v71, v76;
    v256_t v47, v48, v49, v50, v59, v60, v61, v62, v63, v68, v69, v70, v72, v73, v74, v75, v77;
    uint8_t local_338[92];
    uint8_t local_2dc[36];
    uint8_t local_2b8[48];
    uint8_t local_288[48];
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
    uint8_t local_178[48];

    v1 = a7;
    v2 = (void *)a6;
    *(uint32_u *)local_2dc = 0;
    local_238 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_248 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    local_258 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_188 = *(uint128_t *)a3;
    if ((uint8_t)sub_144e94350(a2, v2, v1, &local_188, a4, &local_238, &local_248, &local_258, local_178, local_2dc) == 0) {
        v3 = 0;
        *(uint128_t *)a1 = v3;
        return;
    }
    v4 = *(uint32_u *)local_2dc;
    if (v4 == 0) {
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        *(uint128_t *)a1 = v3;
        return;
    }
    v5 = local_238;
    v6 = local_248;
    v7 = *(uint128_t *)a9;
    v8 = v_fmax_x86_32x4(v5, 0);
    v9 = v_fmax_x86_32x4(v6, 0);
    if (__builtin_expect(!!((uint128_t)((uint64_t)v_fcmp_olt32x4(v_shuffle32x4(v7, v7, 2, 3, 7, 7), v_fmin_x86_32x4(v9, u128(0x4280000042800000, 0x4210000042800000))) | (uint64_t)v_fcmp_olt32x4(v_fmin_x86_32x4(v8, u128(0x4280000042800000, 0x4210000042800000)), v7)) != 0), 0)) {
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        *(uint128_t *)a1 = v3;
        return;
    }
    v10 = local_258;
    if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_uge32x4(v10, *(uint128_u *)a10)) == 0), 0)) {
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        *(uint128_t *)a1 = v3;
        return;
    }
    v11 = (void *)a5;
    v12 = v_fmax_x86_32x4(v_fsub32x4(v10, *(uint128_u *)a8), u128(0x80000000800000, 0x80000000800000));
    v13 = rcpps(v12);
    v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
    *(v256_u *)&local_2dc[4] = zext256_128(v14);
    local_198 = v14;
    if ((uint8_t)sub_1455d3e10(&local_198, local_178, v4, v11) != 0) {
        *(uint64_u *)a1 = 0x3f8000003f800000;
        *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
        return;
    }
    local_1b8 = v6;
    local_1a8 = v5;
    local_1c8 = u128(0x4040000040400000, 0x4040000040400000);
    if ((uint8_t)sub_1455d3d30(local_178, v4, &local_1a8, &local_1b8, &local_1c8) == 0) {
        v15 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v16 = v_shuffle32x4(*(uint128_t *)local_178, *(uint128_u *)&local_178[32], 0, 4, 1, 5);
        v17 = (int64_t)(int32_t)(((int32_t)v4 < 11 ? v4 : 11) - 3) * 52;
        v18 = *(uint128_t *)(local_338 + ((int64_t)*(int32_u *)(g_146680c6c + v17) << 4) + 448);
        v19 = (int64_t)*(int32_u *)(g_146680c70 + v17) << 4;
        v20 = (int64_t)*(int32_u *)(g_146680c78 + v17) << 4;
        v21 = v_shuffle32x4(*(uint128_t *)&local_178[16], v18, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v18, *(uint128_u *)(local_338 + ((int64_t)*(int32_u *)(g_146680c74 + v17) << 4) + 448), 0, 4, 1, 5);
        v23 = v_shuffle32x4(v16, v21, 2, 6, 3, 7);
        v24 = v_shuffle32x4(v16, v21, 0, 4, 1, 5);
        v25 = v_fsub32x4(v23, v_shuffle32x4(v23, v23, 1, 2, 7, 4));
        v26 = v_fsub32x4(v24, v_shuffle32x4(v24, v24, 1, 2, 7, 4));
        *(uint128_t *)local_288 = v26;
        *(uint128_t *)&local_288[16] = v25;
        *(uint128_t *)&local_288[32] = v_fmuladd32x4(v_fneg32x4(v26), v23, v_fmul32x4(v25, v24));
        v27 = v_shuffle32x4(*(uint128_t *)(local_338 + v19 + 448), *(uint128_u *)(local_338 + v20 + 448), 0, 4, 1, 5);
        v28 = v_shuffle32x4(v22, v27, 2, 6, 3, 7);
        v29 = v_shuffle32x4(v22, v27, 0, 4, 1, 5);
        v30 = v_fsub32x4(v28, v_shuffle32x4(v28, v28, 1, 2, 7, 4));
        v31 = v_fsub32x4(v29, v_shuffle32x4(v29, v29, 1, 2, 7, 4));
        *(uint128_t *)local_2b8 = v31;
        *(uint128_t *)&local_2b8[16] = v30;
        *(uint128_t *)&local_2b8[32] = v_fmuladd32x4(v_fneg32x4(v31), v28, v_fmul32x4(v30, v29));
        if ((int32_t)v4 <= 6) {
            local_218 = trunc128_256(*(v256_u *)&local_2dc[4]);
            local_228 = v15;
            sub_1448355b0(a1, v11, local_288, local_2b8, &local_218, &local_228);
            return;
        }
        if (v4 > 9) {
            local_1d8 = trunc128_256(*(v256_u *)&local_2dc[4]);
            local_1e8 = v15;
            sub_1448355b0(a1, v11, local_288, local_2b8, &local_1d8, &local_1e8);
            return;
        }
        local_1f8 = trunc128_256(*(v256_u *)&local_2dc[4]);
        local_208 = v15;
        sub_1448355b0(a1, v11, local_288, local_2b8, &local_1f8, &local_208);
        return;
    }
    v32 = v_fround_rtz32x4(v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v33 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fadd32x4(v32, v32), v_fround_rup32x4(v6), 0, 4, 1, 5), 0), u128(0x4210000042100000, 0x4280000042800000));
    v34 = v_ftosi_rtz32x4(v33);
    v35 = (uint32_t)(v34 >> 32) - (uint32_t)v34;
    v36 = (uint32_t)(v34 >> 96) - (uint32_t)(v34 >> 64);
    if (__builtin_expect(!!(((v35 > 0) & ((int32_t)(uint32_t)(v34 >> 96) > (int32_t)(uint32_t)(v34 >> 64))) != 1), 0)) {
        v37 = 0;
        v38 = 0;
    } else {
        v39 = v_fmul32x4(v_fround_rtz32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmin_x86_32x4(v8, u128(0x4210000042100000, 0x4210000042800000)), u128(0xbe800000be800000, 0xbe800000be800000))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v40 = v_fmul32x4(v_fround_rup32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmin_x86_32x4(v9, u128(0x4210000042100000, 0x4210000042800000)), u128(0x3e8000003e800000, 0x3e8000003e800000))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v41 = v_fmul32x4(v_fadd32x4(v40, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v42 = v_fmul32x4(v_fsub32x4(v40, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v43 = (uint32_t)v33;
        v44 = (uint32_t)v41;
        v45 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), u128(0x3f00000000000000, 0x3f00000000000000)), v_shuffle32x4(v44, v44, 0, 0, 0, 0));
        v46 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x0)), v_shuffle32x4(v41, v41, 1, 1, 5, 5));
        v47 = zext256_32((uint32_t)v42);
        v48 = v_shuffle32x8(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0);
        v49 = zext256_64((uint64_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3));
        v50 = v_shuffle64x4(v49, v49, 0, 0, 0, 0);
        v51 = trunc128_256(*(v256_u *)&local_2dc[4]);
        *(v256_u *)&local_2dc[4] = concat256_128(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45), v45);
        v52 = v46;
        v53 = v11 + ((int64_t)(int32_t)v34 << 4) + ((int64_t)(int32_t)((uint32_t)(v34 >> 64) << 6) << 4);
        v54 = 0;
        v55 = 0;
        v56 = 0;
        v57 = 0;
        v58 = 0;
        do {
            v59 = *(v256_u *)&local_2dc[4];
            v60 = concat256_128(v52, v46);
            v61 = v_fcmp_ole32x8(and256(v60, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v50);
            v62 = and256(v61, v48);
            v63 = and256(v_fcmp_ole32x8(and256(v_fadd32x8(v60, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v50), v48);
            v64 = v53;
            v65 = trunc128_256(v59);
            v66 = extract128_256(v59, 128);
            v67 = 0;
            do {
                v68 = concat256_128(v66, v65);
                v69 = and256(v68, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v70 = v_fadd32x8(v68, v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000));
                v71 = v67 + 2;
                v72 = concat256_128(v51, v51);
                v73 = or256(concat256_128(v55, v54), and256(v_fcmp_ole32x8(v69, v63), v_fcmp_olt32x8(*(v256_t *)(v64 + 1024), v72)));
                v74 = or256(and256(and256(v61, v_fcmp_olt32x8(*(v256_t *)v64, v72)), v_fcmp_ole32x8(v69, v62)), concat256_128(v57, v56));
                v64 = v64 + 32;
                v65 = trunc128_256(v70);
                v66 = extract128_256(v70, 128);
                v67 = v71;
                v54 = trunc128_256(v73);
                v55 = extract128_256(v73, 128);
                v56 = trunc128_256(v74);
                v57 = extract128_256(v74, 128);
            } while (v67 < v35);
            v75 = v_fadd32x8(v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000), v60);
            v76 = v58 + 2;
            v46 = trunc128_256(v75);
            v52 = extract128_256(v75, 128);
            v53 = v53 + 2048;
            v54 = trunc128_256(v73);
            v55 = extract128_256(v73, 128);
            v56 = trunc128_256(v74);
            v57 = extract128_256(v74, 128);
            v58 = v76;
        } while (v58 < v36);
        v77 = or256(v73, v74);
        v37 = trunc128_256(v77);
        v38 = extract128_256(v77, 128);
    }
    if (ne1_256(concat256_128(v38, v37), v256(0, 0, 0, 0))) {
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        *(uint128_t *)a1 = v3;
        return;
    }
    v3 = 0;
    *(uint128_t *)a1 = v3;
    return;
}

void sub_1448355b0(void *a1, void *a2, struct s_1448355b0_2 *a3, struct s_1448355b0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v7, v24, v26, v28, v31, v42, v44, v46, v48, v51, v52, v53, v55, v56, v57, v58, v62,
        v63, v64, v67, v73, v95, v96, v98, v105, v109, v117, v134, v145, v147;
    uint128_t v2, v3, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v25, v27,
        v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v47, v49, v50, v54, v60,
        v61, v65, v66, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85,
        v86, v88, v89, v90, v102, v107, v111, v116, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v131, v132, v136, v137, v138, v139, v164, v165, v166, v167, v168, v169, v183;
    void *v4, *v130, *v135;
    int32_t v20, v21, v59;
    v256_t v84, v87, v91, v92, v93, v94, v97, v99, v100, v101, v103, v104, v106, v108, v110, v112, v113,
        v114, v115, v118, v140, v141, v142, v143, v144, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181;
    uint32_t v133, v182;
    int64_t v146;
    uint8_t local_838[1904];

    v1 = (uint64_t)local_838 & 0xffffffffffffffe0;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = (void *)a6;
    v5 = v1 + 608;
    *(v256_t *)v5 = zext256_128(*(uint128_t *)a5);
    v6 = *(uint128_t *)v4;
    v7 = v1 + 128;
    *(uint128_t *)v7 = v2;
    v8 = v_fadd32x4(v6, v6);
    v9 = v_fround_rtz32x4(v_shuffle32x4(v6, v8, 0, 2, 4, 6));
    v10 = v_fround_rup32x4(v_shuffle32x4(v6, v8, 1, 3, 5, 7));
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), 0), u128(0x4210000042100000, 0x4280000042800000));
    v12 = v_fmul32x4(v_shuffle64x2(v9, v10, 1, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v13 = v_shuffle32x4(v12, v12, 2, 3, 7, 7);
    v14 = v_ftosi_rtz32x4(v11);
    v15 = (uint32_t)v11;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v18 = v_fmul32x4(v_fadd32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_fmul32x4(v_fsub32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = (uint32_t)(v14 >> 96) - (uint32_t)(v14 >> 64);
    v21 = (uint32_t)(v14 >> 32) - (uint32_t)v14;
    if (__builtin_expect(!!((int32_t)(uint32_t)(v14 >> 32) > (int32_t)v14), 1)) {
        v22 = (uint32_t)v18;
        v23 = (uint32_t)v19;
        v24 = (uint64_t)(uint32_t)v21 << 4;
        v25 = v_fsub32x4(v_fadd32x4(v16, u128(0x3f4000003e800000, 0x3f4000003e800000)), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        v26 = 0;
        do {
            *(uint128_t *)(v1 + v26 + 864) = v_fcmp_ole32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
            v26 = v26 + 16;
            v25 = v_fadd32x4(v25, u128(0x3f8000003f800000, 0x3f8000003f800000));
        } while (v24 != v26);
    }
    v27 = a4->f0x8_32;
    v28 = v1 + 416;
    *(uint128_t *)v28 = v18;
    v29 = *(uint128_t *)((void *)a3 + 32);
    v30 = *(uint128_t *)((void *)a4 + 32);
    v31 = v1 + 96;
    *(uint128_t *)v31 = v16;
    v32 = *(uint128_t *)&a3->f0x10_32;
    v33 = *(uint128_t *)&a4->f0x10_32;
    v34 = a3->f0x0_32;
    v35 = a3->f0x4_32;
    v36 = a3->f0x8_32;
    v37 = a4->f0x0_32;
    v38 = a4->f0x4_32;
    v39 = a4->f0x10_32;
    v40 = v_fmuladd32x4(v17, *(uint128_u *)v7, v29);
    v41 = a4->f0x14_32;
    v42 = v1 + 32;
    *(uint128_t *)v42 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v43 = a3->f0x10_32;
    v44 = v1 + 64;
    *(uint128_t *)v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = a3->f0x14_32;
    v46 = v1 + 352;
    *(uint128_t *)v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = a3->f0x18_32;
    v48 = v1 + 384;
    *(uint128_t *)v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = a4->f0x18_32;
    *(uint128_t *)(v1 + ((int64_t)v21 << 4) + 864) = 0;
    *(uint128_t *)(v1 + 1888) = 0;
    if (v20 < 1) {
        v50 = 0;
    } else {
        v51 = v1 + 576;
        *(uint128_t *)v51 = v19;
        v52 = v1 + 256;
        *(uint128_t *)v52 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v53 = v1 + 160;
        *(uint128_t *)v53 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v54 = *(uint128_t *)v7;
        v55 = v1 + 480;
        *(uint128_t *)v55 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v56 = v1 + 320;
        *(uint128_t *)v56 = v3;
        v57 = v1 + 512;
        *(uint128_t *)v57 = v33;
        v58 = v1 + 16;
        *(uint128_t *)v58 = v32;
        v59 = (uint32_t)v21 & 0xfffffffe;
        v60 = v_fmul32x4(u128(0x3f0000003f000000, 0x0), *(uint128_u *)v42);
        *(uint128_t *)v42 = v17;
        v61 = *(uint128_t *)v48;
        v62 = v1 + ((int64_t)v59 << 4) + 864;
        v63 = v1 + 288;
        *(uint128_t *)v63 = v60;
        v64 = v1 + 224;
        *(uint128_t *)v64 = v_fcmp_olt32x4(v3, 0) & u128(0x3f0000003f000000, 0x3f0000003f000000);
        v65 = *(uint128_t *)v31;
        v66 = *(uint128_t *)v55;
        v67 = v1 + 192;
        *(uint128_t *)v67 = v_fcmp_uge32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33) & u128(0x3f0000003f000000, 0x3f0000003f000000);
        v68 = v_fneg32x4(v32);
        v69 = *(uint128_t *)v52;
        v70 = *(uint128_t *)v44;
        v71 = v_fneg32x4(v33);
        v72 = *(uint128_t *)v46;
        v73 = v1 + 544;
        *(uint128_t *)v73 = v_fadd32x4(v_fmuladd32x4(v68, v65, v40), v_fmuladd32x4(v68, v_fcmp_uge32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32) & u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v_fmul32x4(v_fcmp_olt32x4(v54, 0) & u128(0x3f0000003f000000, 0x3f0000003f000000), v54))));
        v74 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), *(uint128_u *)v53, *(uint128_t *)v63);
        v75 = v_fmuladd32x4(v_fneg32x4(v70), u128(0x3f00000000000000, 0x3f00000000000000), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x0)));
        v76 = v_fmuladd32x4(v_fneg32x4(v61), u128(0x3f00000000000000, 0x3f00000000000000), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x0)));
        v77 = v_fmuladd32x4(v_fneg32x4(v72), u128(0x3f00000000000000, 0x3f00000000000000), v_fmul32x4(u128(0x3f0000003f000000, 0x0), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
        v78 = v_fmuladd32x4(v_fneg32x4(v69), u128(0x3f00000000000000, 0x3f00000000000000), v_fmul32x4(u128(0x3f0000003f000000, 0x0), v_shuffle32x4(v37, v37, 0, 0, 0, 0)));
        v79 = v_fmuladd32x4(v_fneg32x4(v66), u128(0x3f00000000000000, 0x3f00000000000000), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x0)));
        v80 = v_fmuladd32x4(v71, *(uint128_u *)v67, v_fneg32x4(v_fmul32x4(*(uint128_t *)v64, *(uint128_u *)v56)));
        *(uint128_t *)v31 = v_fsub32x4(v70, v75);
        *(v256_t *)v44 = zext256_128(v75 ^ u128(0x8000000080000000, 0x8000000080000000));
        v81 = v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)v58);
        v82 = v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)v57);
        v83 = v_fadd32x4(v_fmuladd32x4(v71, v65, v_fmuladd32x4(v3, v17, v30)), v80);
        v84 = zext256_32((uint32_t)v82);
        v85 = v_fsub32x4(*(uint128_t *)v53, v74);
        v86 = *(uint128_t *)v42;
        v87 = *(v256_t *)v44;
        *(v256_t *)v53 = v_shuffle32x8(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0);
        v88 = *(uint128_u *)v28;
        v89 = *(uint128_u *)v31;
        v90 = *(uint128_t *)v73;
        v91 = zext256_32((uint32_t)v90);
        v92 = zext256_32((uint32_t)v83);
        v93 = zext256_64((uint64_t)v_shuffle32x4(v90, v90, 1, 1, 3, 3));
        *(v256_t *)v46 = v_shuffle32x8(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0);
        v94 = zext256_32((uint32_t)v81);
        v95 = v1 + 704;
        *(v256_t *)v95 = v_shuffle32x8(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0);
        v96 = v1 + 672;
        *(v256_t *)v96 = v_shuffle64x4(v93, v93, 0, 0, 0, 0);
        v97 = zext256_64((uint64_t)v_shuffle32x4(v90, v90, 2, 2, 6, 6));
        *(v256_t *)v48 = v_shuffle32x8(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0);
        v98 = v1 + 640;
        *(v256_t *)v98 = v_shuffle64x4(v97, v97, 0, 0, 0, 0);
        v99 = zext256_64((uint64_t)v_shuffle32x4(v83, v83, 1, 1, 3, 3));
        *(v256_t *)v44 = v_shuffle64x4(v99, v99, 0, 0, 0, 0);
        v100 = zext256_64((uint64_t)v_shuffle32x4(v83, v83, 2, 2, 6, 6));
        v101 = zext256_64((uint64_t)v_shuffle32x4(v81, v81, 2, 2, 6, 6));
        *(v256_t *)v42 = v_shuffle64x4(v100, v100, 0, 0, 0, 0);
        v102 = *(uint128_u *)v51;
        v103 = zext256_64((uint64_t)v_shuffle32x4(v82, v82, 1, 1, 3, 3));
        v104 = zext256_64((uint64_t)v_shuffle32x4(v82, v82, 2, 2, 6, 6));
        *(v256_t *)v31 = v_shuffle64x4(v101, v101, 0, 0, 0, 0);
        v105 = v1 + 800;
        *(v256_t *)v105 = v_shuffle64x4(v104, v104, 0, 0, 0, 0);
        *(v256_t *)v28 = v_shuffle64x4(v103, v103, 0, 0, 0, 0);
        *(uint128_t *)v58 = v_shuffle32x4(v102, v102, 1, 1, 1, 1);
        v106 = zext256_64((uint64_t)v_shuffle32x4(v81, v81, 1, 1, 3, 3));
        v107 = *(uint128_t *)v7;
        *(v256_t *)v51 = v_shuffle64x4(v106, v106, 0, 0, 0, 0);
        v108 = zext256_64((uint64_t)v_shuffle32x4(v107, v107, 1, 1, 3, 3));
        v109 = v1 + 448;
        *(v256_t *)v109 = v_shuffle64x4(v108, v108, 0, 0, 0, 0);
        v110 = zext256_32((uint32_t)v107);
        v111 = *(uint128_t *)v56;
        *(v256_t *)v73 = v_shuffle32x8(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0);
        v112 = zext256_64((uint64_t)v_shuffle32x4(v107, v107, 2, 2, 6, 6));
        *(v256_t *)v7 = v_shuffle64x4(v112, v112, 0, 0, 0, 0);
        v113 = zext256_64((uint64_t)v_shuffle32x4(v111, v111, 1, 1, 3, 3));
        *(v256_t *)v57 = v_shuffle64x4(v113, v113, 0, 0, 0, 0);
        v114 = zext256_32((uint32_t)v111);
        *(v256_t *)v55 = v_shuffle32x8(v114, v114, 0, 0, 0, 0, 0, 0, 0, 0);
        v115 = zext256_64((uint64_t)v_shuffle32x4(v111, v111, 2, 2, 6, 6));
        *(v256_t *)v56 = v_shuffle64x4(v115, v115, 0, 0, 0, 0);
        v116 = trunc128_256(*(v256_t *)v5);
        v117 = v1 + 768;
        *(v256_t *)v117 = concat256_128(v116, v116);
        v118 = *(v256_t *)v109;
        v50 = 0;
        v119 = v_fsub32x4(v_fadd32x4(v86, u128(0x3f4000003f400000, 0x3e8000003e800000)), v_shuffle32x4(v88, v88, 1, 1, 1, 1));
        v120 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
        v121 = v_fsub32x4(v72, v77);
        v122 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
        v123 = v_fsub32x4(v61, v76);
        v124 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
        v125 = v_fsub32x4(v69, v78);
        v126 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
        v127 = v_fsub32x4(v66, v79);
        v128 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
        v129 = trunc128_256(v87);
        v130 = a2 + ((int64_t)(int32_t)v14 << 4) + ((int64_t)(int32_t)((uint32_t)(v14 >> 64) << 6) << 4);
        v131 = trunc128_256(v118);
        v132 = extract128_256(v118, 128);
        v133 = 0;
        while (v50 == 0) {
            if (v_fcmp_ole32x4(v119 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)v58) == 0) goto continue_b15;
            *(v256_t *)v52 = concat256_128(v121, v120);
            *(v256_t *)v64 = concat256_128(v123, v122);
            *(v256_t *)v67 = concat256_128(v125, v124);
            *(v256_t *)v63 = concat256_128(v127, v126);
            v134 = v1 + 736;
            *(v256_t *)v134 = concat256_128(v85, v128);
            if (v59 < 1) {
                v135 = v130;
                v136 = v129;
                v137 = v89;
                v138 = v126;
                v139 = v127;
            } else {
                v140 = *(v256_t *)v95;
                v141 = *(v256_t *)v98;
                v142 = *(v256_t *)v96;
                v143 = *(v256_t *)v105;
                v144 = *(v256_t *)v117;
                *(uint128_t *)v1 = v119;
                v145 = v1 + 832;
                *(v256_t *)v145 = concat256_128(v89, v129);
                v146 = 0;
                v147 = 0;
                do {
                    v148 = concat256_128(v121, v120);
                    v149 = concat256_128(v123, v122);
                    v150 = concat256_128(v127, v126);
                    v151 = concat256_128(v89, v129);
                    v152 = v_fsub32x8(v151, *(v256_u *)v48);
                    v153 = v_fsub32x8(v148, *(v256_u *)v51);
                    v154 = v_fsub32x8(v149, *(v256_u *)v31);
                    v155 = v_fsub32x8(v150, *(v256_u *)v28);
                    v146 = v146 + 2;
                    v156 = concat256_128(v125, v124);
                    v157 = v_fsub32x8(v156, *(v256_u *)v53);
                    v158 = concat256_128(v85, v128);
                    v159 = v_fsub32x8(v158, v143);
                    v160 = and256(v_ashr32x8(v_shl32x8(and256(v_fcmp_olt32x8(*(v256_u *)(v130 + v147), v144), and256(and256(and256(v_fcmp_olt32x8(v150, *(v256_u *)v44), v_fcmp_olt32x8(v156, *(v256_u *)v46)), and256(v_fcmp_olt32x8(v158, *(v256_u *)v42), v_fcmp_olt32x8(v151, v140))), and256(v_fcmp_olt32x8(v149, v141), v_fcmp_olt32x8(v148, v142)))), 31), 31), *(v256_u *)(v1 + v147 + 864));
                    v147 = v147 + 32;
                    v50 = extract128_256(v160, 128) | (v50 | trunc128_256(v160));
                    v120 = trunc128_256(v153);
                    v121 = extract128_256(v153, 128);
                    v122 = trunc128_256(v154);
                    v123 = extract128_256(v154, 128);
                    v126 = trunc128_256(v155);
                    v127 = extract128_256(v155, 128);
                    v129 = trunc128_256(v152);
                    v89 = extract128_256(v152, 128);
                    v124 = trunc128_256(v157);
                    v125 = extract128_256(v157, 128);
                    v128 = trunc128_256(v159);
                    v85 = extract128_256(v159, 128);
                } while (v146 < v59);
                v161 = *(v256_t *)v145;
                v162 = *(v256_t *)v63;
                v163 = *(v256_t *)v109;
                v135 = v130 + v147;
                v124 = trunc128_256(v157);
                v125 = extract128_256(v157, 128);
                v126 = trunc128_256(v155);
                v127 = extract128_256(v155, 128);
                v128 = trunc128_256(v159);
                v85 = extract128_256(v159, 128);
                v120 = trunc128_256(v153);
                v121 = extract128_256(v153, 128);
                v122 = trunc128_256(v154);
                v123 = extract128_256(v154, 128);
                v129 = trunc128_256(v152);
                v89 = extract128_256(v152, 128);
                v136 = trunc128_256(v161);
                v137 = extract128_256(v161, 128);
                v138 = trunc128_256(v162);
                v139 = extract128_256(v162, 128);
                v131 = trunc128_256(v163);
                v132 = extract128_256(v163, 128);
                v119 = *(uint128_t *)v1;
            }
            if (__builtin_expect(!!(((uint8_t)v21 & 1) != 0), 1)) {
                v164 = trunc128_256(v_fcmp_olt32x8(concat256_128(v125, v124), *(v256_u *)v46));
                v165 = trunc128_256(v_fcmp_olt32x8(concat256_128(v127, v126), *(v256_u *)v44));
                v166 = trunc128_256(v_fcmp_olt32x8(concat256_128(v85, v128), *(v256_u *)v42));
                v167 = trunc128_256(v_fcmp_olt32x8(concat256_128(v121, v120), *(v256_u *)v96));
                v168 = trunc128_256(v_fcmp_olt32x8(concat256_128(v123, v122), *(v256_u *)v98));
                v169 = trunc128_256(v_fcmp_olt32x8(concat256_128(v89, v129), *(v256_t *)v95));
                v170 = *(v256_t *)v63;
                *(uint128_t *)v1 = *(uint128_t *)v135;
                v171 = *(v256_t *)v109;
                v138 = trunc128_256(v170);
                v139 = extract128_256(v170, 128);
                v131 = trunc128_256(v171);
                v132 = extract128_256(v171, 128);
                v50 = v50 | (v_ashr32x4(v_shl32x4(v_zext16to32x4((uint64_t)pshufb(v166 & v169 & (v164 & v165) & (v167 & v168), 0xc000800040000) & v_truncsats32to16x4(v_fcmp_olt32x4(*(uint128_t *)v1, *(uint128_u *)v5))), 31), 31) & *(uint128_u *)v62);
            }
            v172 = *(v256_t *)v52;
            v174 = *(v256_t *)v67;
            v173 = *(v256_t *)v64;
            v175 = *(v256_t *)v134;
            v129 = v136;
            v89 = v137;
            v122 = trunc128_256(v173);
            v123 = extract128_256(v173, 128);
            v124 = trunc128_256(v174);
            v125 = extract128_256(v174, 128);
            v126 = v138;
            v127 = v139;
            v128 = trunc128_256(v175);
            v85 = extract128_256(v175, 128);
            v120 = trunc128_256(v172);
            v121 = extract128_256(v172, 128);
        continue_b15:
            v176 = v_fsub32x8(concat256_128(v89, v129), *(v256_u *)v73);
            v177 = v_fsub32x8(concat256_128(v123, v122), *(v256_u *)v7);
            v178 = v_fsub32x8(concat256_128(v125, v124), *(v256_u *)v55);
            v179 = v_fsub32x8(concat256_128(v127, v126), *(v256_u *)v57);
            v180 = v_fsub32x8(concat256_128(v85, v128), *(v256_u *)v56);
            v181 = v_fsub32x8(concat256_128(v121, v120), concat256_128(v132, v131));
            v182 = v133 + 1;
            if (v182 == (uint32_t)v20) break;
            v119 = v_fadd32x4(v119, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v120 = trunc128_256(v181);
            v121 = extract128_256(v181, 128);
            v122 = trunc128_256(v177);
            v123 = extract128_256(v177, 128);
            v124 = trunc128_256(v178);
            v125 = extract128_256(v178, 128);
            v126 = trunc128_256(v179);
            v127 = extract128_256(v179, 128);
            v128 = trunc128_256(v180);
            v85 = extract128_256(v180, 128);
            v129 = trunc128_256(v176);
            v89 = extract128_256(v176, 128);
            v130 = v130 + 1024;
            v133 = v182;
        }
    }
    if (v50 != 0) {
        v183 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v183 = 0;
    }
    *(uint128_t *)a1 = v183;
    return;
}

void sub_144835f10(void *a1, uint8_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint128_t v1, v2, v3, v4, v5, v8;
    uint32_t v6, v9, v10, v14;
    uint8_t v7, v11;
    void *v12, *v13;
    uint64_t v15;
    uint8_t local_d8[128];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v2 = *(uint128_t *)a9;
    v1 = *(uint128_t *)a8;
    *(uint128_t *)local_d8 = v1;
    v3 = *(uint128_t *)a7;
    v4 = v_fmax_x86_32x4(v2, v_fadd32x4(v1, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v1, v4, 4, 1, 2, 3);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v1, v4, 4, 5, 2, 3);
    *(uint128_t *)&local_d8[48] = v_shuffle32x4(v1, v4, 0, 5, 2, 3);
    *(uint128_t *)&local_d8[64] = v_shuffle32x4(v1, v4, 0, 1, 6, 3);
    *(uint128_t *)&local_d8[80] = v_shuffle32x4(v4, v1, 0, 5, 2, 7);
    *(uint128_t *)&local_d8[96] = v4;
    *(uint128_t *)&local_d8[112] = v_shuffle32x4(v1, v4, 0, 5, 6, 3);
    if (a2 == 0) {
        v5 = (v_fcmp_olt32x4(v3, v1) & u128(0x10, 0x400000001)) | (v_fcmp_olt32x4(v4, v3) & u128(0x20, 0x800000002));
        v6 = (uint32_t)v_shuffle32x4(v5, v5, 2, 3, 6, 7) | (uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5) | (uint32_t)v5;
        if ((uint8_t)v6 > 42) {
            *(uint64_u *)a1 = 0x3f8000003f800000;
            *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
            return;
        }
        v7 = v6;
    } else {
        v8 = (v_fcmp_olt32x4(v3, u128(0xba83126fba83126f, 0xba83126fba83126f)) & u128(0x20, 0x800000002)) | (v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v3) & u128(0x10, 0x400000001));
        v9 = (uint32_t)v_shuffle32x4(v8, v8, 2, 3, 6, 7) | (uint32_t)v_shuffle32x4(v8, v8, 1, 1, 5, 5) | (uint32_t)v8;
        if ((uint8_t)v9 >= 43) {
            *(uint64_u *)a1 = 0x3f8000003f800000;
            *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
            return;
        }
        v7 = v9;
    }
    v10 = v7;
    v11 = *(uint8_t *)(g_146680960 + ((v10 << 4) + (uint64_t)v7));
    if (v11 == 0) {
        *(uint64_u *)a1 = 0x3f8000003f800000;
        *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
        return;
    }
    v12 = (void *)a11;
    v13 = (void *)a10;
    v14 = a5;
    v15 = a6;
    local_28 = *(uint128_t *)a12;
    local_38 = *(uint128_t *)v12;
    local_48 = *(uint128_t *)v13;
    local_58 = *(uint128_t *)a4;
    sub_144834f00(a1, a3, &local_58, v14, v15, local_d8, (uint16_t)(((uint32_t)v11 << 8) | v10), &local_48, &local_38, &local_28);
    return;
}

void sub_144836120(void *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v17, *v18, *v19;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v22, v23, v24;
    uint16_t v20;
    uint64_t v21;
    uint8_t local_1ba[2];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[128];

    v1 = (void *)a7;
    v2 = *(uint128_t *)(v1 + 48);
    v3 = *(uint128_t *)(v1 + 16);
    v4 = *(uint128_t *)v1;
    v5 = *(uint128_t *)(v1 + 32);
    v6 = v_fsub32x4(*(uint128_t *)a6, v2);
    v7 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v9 = (uint32_t)v6;
    v10 = *(uint128_t *)a9;
    v11 = *(uint128_t *)a8;
    local_158 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    local_1b8 = v10;
    local_1a8 = v11;
    sub_1455d3c60(local_1ba, &local_158, &local_1a8, &local_1b8, local_108);
    if (*(uint8_t *)&local_1ba[1] == 0) {
        *(uint64_u *)a1 = 0x3f8000003f800000;
        *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
    } else {
        v12 = *(uint128_t *)(a2 + 16);
        v13 = *(uint128_t *)(a2 + 48);
        v14 = *(uint128_t *)a2;
        v15 = *(uint128_t *)(a2 + 32);
        v16 = (uint32_t)v4;
        v17 = (void *)a12;
        v18 = (void *)a11;
        v19 = (void *)a10;
        v20 = *(uint16_u *)local_1ba;
        v21 = a5;
        v22 = (uint32_t)v3;
        *(uint128_t *)local_148 = v_fmuladd32x4(v15, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v13, 0, v_fmul32x4(v12, v_shuffle32x4(v4, v4, 1, 1, 5, 5)))));
        v23 = (uint32_t)v5;
        *(uint128_t *)&local_148[16] = v_fmuladd32x4(v15, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v13, 0, v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v12))));
        v24 = (uint32_t)v2;
        *(uint128_t *)&local_148[32] = v_fmuladd32x4(v15, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v13, 0, v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v12))));
        *(uint128_t *)&local_148[48] = v_fmuladd32x4(v15, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v13)));
        local_168 = *(uint128_t *)v17;
        local_178 = *(uint128_t *)v18;
        local_188 = *(uint128_t *)v19;
        local_198 = *(uint128_t *)a3;
        sub_144834f00(a1, local_148, &local_198, a4, v21, local_108, v20, &local_188, &local_178, &local_168);
    }
    return;
}

uint64_t sub_1448363f0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e50030 = (void *)sub_145e71ca0;
    *(ptr_u *)&g_149e50060 = (void *)sub_145e71cc0;
    *(ptr_u *)&g_149e50040 = (void *)sub_145e71cb0;
    *(uint128_u *)&g_149e50418 = 0;
    *(ptr_u *)&g_149e50048 = (void *)&g_149e50030;
    *(ptr_u *)&g_149e50050 = (void *)sub_1417b1cd0;
    *(ptr_u *)&g_149e50070 = (void *)sub_145e71d20;
    *(ptr_u *)&g_149e50068 = (void *)&g_149e50050;
    *(ptr_u *)&g_149e50080 = (void *)sub_145e71d80;
    *(ptr_u *)&g_149e500a0 = (void *)sub_145e71e40;
    *(uint64_u *)&g_149e50038 = v1;
    *(ptr_u *)&g_149e50088 = (void *)&g_149e50070;
    *(ptr_u *)&g_149e50090 = (void *)sub_145e71de0;
    *(ptr_u *)&g_149e500b0 = (void *)sub_145e71ea0;
    *(ptr_u *)&g_149e500c0 = (void *)sub_145e71f00;
    *(ptr_u *)&g_149e50058 = (void *)&g_149e50040;
    *(ptr_u *)&g_149e500a8 = (void *)&g_149e50090;
    *(ptr_u *)&g_149e500e0 = (void *)sub_145e71fc0;
    *(ptr_u *)&g_149e50078 = (void *)&g_149e50060;
    *(ptr_u *)&g_149e500c8 = (void *)&g_149e500b0;
    *(ptr_u *)&g_149e500d0 = (void *)sub_145e71f60;
    *(ptr_u *)&g_149e500f0 = (void *)sub_145e72020;
    *(ptr_u *)&g_149e50098 = (void *)&g_149e50080;
    *(ptr_u *)&g_149e50100 = (void *)sub_145e72080;
    *(ptr_u *)&g_149e500e8 = (void *)&g_149e500d0;
    *(ptr_u *)&g_149e500b8 = (void *)&g_149e500a0;
    *(ptr_u *)&g_149e50108 = (void *)&g_149e500f0;
    *(ptr_u *)&g_149e50110 = (void *)sub_145e720e0;
    *(ptr_u *)&g_149e500d8 = (void *)&g_149e500c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e50110;
    *(ptr_u *)&g_149e500f8 = (void *)&g_149e500e0;
    *(ptr_u *)&g_149e50118 = (void *)&g_149e50100;
    atexit(sub_1448366d0);
    *(uint128_u *)&g_149e50428 = 0;
    atexit(sub_144836710);
    *(uint128_u *)&g_149e50438 = 0;
    atexit(sub_144836750);
    *(uint128_u *)&g_149e50448 = 0;
    atexit(sub_144836790);
    *(uint128_u *)&g_149e50458 = 0;
    atexit(sub_1448367d0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e50470 = 0;
    *(uint64_u *)&g_149e50480 = 0;
    *(uint64_u *)&g_149e50490 = 0;
    *(ptr_u *)&g_149e50488 = (void *)sub_144084070;
    *(ptr_u *)&g_149e50478 = (void *)sub_140004380;
    *(ptr_u *)&g_149e50498 = (void *)sub_144084030;
    *(ptr_u *)&g_149e504b0 = (void *)sub_145a5e6b0;
    *(ptr_u *)&g_149e504a0 = (void *)sub_145a5e720;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e504c0;
    *(uint64_u *)&g_149e504a8 = v2;
    *(ptr_u *)&g_149e504b8 = (void *)&g_149e504a0;
    *(ptr_u *)&g_149e504c0 = (void *)sub_145a5e640;
    *(ptr_u *)&g_149e504c8 = (void *)&g_149e504b0;
    return (uint64_t)&g_149e504a0;
}
