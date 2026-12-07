#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408de5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_145254d40.h"
#include "americas/src/sub_story/game/peds/peds_1452dde70.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/streaming/streaming_145413410.h"

int8_t sub_1408de5d0(void)
{
    sub_1408de5e0();
    return 1;
}

void sub_1408de5e0(void)
{
    sub_1408de5f0(); return;
}

void sub_1408de5f0(void)
{
    sub_1408de610();
    sub_1408df0c0(); return;
}

void sub_1408de610(void)
{
    struct s_1408df9c0_0 *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14aab857c == 1), 0)) {
        v1 = (struct s_1408df9c0_0 *)sub_144e7e0f0(sub_144ddb100(0), 0x1094848c, 51);
    } else {
        v1 = *(ptr_u *)&g_14aab8508;
    }
    if (__builtin_expect(!!(v1 == NULL || *(uint8_t *)&g_14aab85ab == 0), 1)) {
        sub_1408de710();
    } else {
        sub_1408df750(v1);
    }
    sub_1408de670(); return;
}

void sub_1408de670(void)
{
    uint128_t v1, v2, v3, v4, v5;

    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aabc430, *(uint32_u *)&g_14aabc480,   &v1);
    *(uint32_u *)&g_14aabc494 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aabc440, *(uint32_u *)&g_14aabc484,   &v2);
    *(uint32_u *)&g_14aabc498 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aabc450, *(uint32_u *)&g_14aabc488,   &v3);
    *(uint32_u *)&g_14aabc49c = v3;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aabc460, *(uint32_u *)&g_14aabc48c,   &v4);
    *(uint32_u *)&g_14aabc4a0 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14aabc470, *(uint32_u *)&g_14aabc490,   &v5);
    *(uint32_u *)&g_14aabc4a4 = v5;
    return;
}

void sub_1408de710(void)
{
    uint64_t v1, v8, v9, v13, v20, v24, v27, v28, v29, v33, v36, v38, v39;
    uint32_t v2, v3, v5, v6, v12, v14, v17, v21, v22, v23, v25, v30, v40, v44;
    void *v4, *v7, *v10, *v11, *v32, *v34, *v43;
    uint128_t v15, v16, v18, v19, v31, v41;
    bool v26;
    int8_t v35;
    int64_t v37, v42;
    uint8_t local_3b8[56];
    uint8_t local_380[32];
    uint32_t local_360;
    uint32_t local_35c;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[32];
    uint8_t local_318[96];
    uint8_t local_2b8[96];
    uint8_t local_258[96];
    uint8_t local_1f8[384];

    v1 = sub_145110600();
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    local_35c = 0;
    local_360 = 0;
    sub_144fc44c0(&local_35c, &local_360, 10);
    v2 = local_35c;
    v3 = local_360;
    if (v2 >= v3) {
        memcpy(&g_14aabbdf0, &g_14aabb7b0, 1600);
        return;
    }
    v4 = (void *)(v1 + 800);
    v5 = v2;
    v6 = v3;
    v7 = (void *)(v1 + 2336);
    do {
        v8 = (int32_t)v5;
        v9 = v8 * 1600;
        *(uint32_u *)(g_14aab8be4 + v9) = 0xffffffff;
        if (v5 == 9) goto continue_b8;
        v10 = (void *)g_14aab85b0 + v9;
        v11 = v4 + v8 * 192;
        if (__builtin_expect(!!(*(uint8_t *)(v11 + 176) != 1), 0)) {
            sub_1408deb60(v10, v4, 0, v5);
            *(uint32_u *)(g_14aab8bec + v9) = 1;
            if (*(uint32_u *)(g_14aab8be0 + v9) == 0) goto continue_b8;
            sub_140255b70();
        } else {
            v12 = *(uint32_u *)&g_149f13f40;
            v13 = v9 + (uint64_t)g_14aab8be0;
            v14 = *(uint32_u *)v13;
            if (v14 == 0) {
                v15 = *(uint128_t *)v11;
                v16 = v_fsub32x4(v15, *(uint128_u *)v10);
                v17 = v5 == 8 ? (uint32_t)30 : 200;
                v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.25f)) goto continue_b8;
                v20 = v9 + (uint64_t)g_14aab8be8;
                if (v12 <= v17 + *(uint32_u *)v20) goto continue_b8;
                local_358 = v15;
                v21 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1408deb10)(&local_358, 30);
                *(uint32_u *)v13 = v21;
                if (v21 == 0) goto continue_b8;
                *(uint32_u *)v20 = v12;
                *(uint128_t *)v10 = v15;
                goto continue_b8;
            }
            v22 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140255b50)(v14, 30);
            if (v22 == 1) {
                v23 = *(uint32_u *)v13;
                *(uint32_u *)local_380 = 0;
                v24 = sub_140255b60(v23, local_380, local_318, local_258, local_2b8, local_1f8, local_338);
                v25 = *(uint32_u *)local_380;
                if (((v25 != 0) & ((uint32_t)v24 == 0)) == 1) {
                    *(uint32_u *)&local_380[4] = v6;
                    *(ptr_u *)&local_380[8] = v7;
                    *(uint32_u *)(g_14aab8bec + v9) = v25;
                    *(uint64_u *)&local_380[16] = v25;
                    v26 = v5 == 8;
                    if (v26) {
                        *(uint128_t *)&g_14aabc480 = 0;
                        *(uint32_u *)&g_14aabc490 = 0;
                        *(ptr_u *)&local_380[24] = (void *)&g_14aab8a00 + v9;
                        v27 = 0;
                        v28 = (uint64_t)local_1f8;
                        do {
                            v29 = (uint64_t)local_3b8 + (v27 << 2);
                            v30 = *(uint32_u *)(v29 + 256);
                            v31 = *(uint128_t *)v28;
                            v32 = *(ptr_u *)&local_380[24];
                            v33 = (int32_t)v27;
                            v34 = v10 + (v33 << 2);
                            *(uint32_u *)(v34 + 912) = *(uint32_u *)(v29 + 160);
                            *(uint32_u *)(v34 + 1008) = v30;
                            *(uint128_t *)(v32 + (v33 << 4)) = v31;
                            sub_1408deb60(v10, v4, (uint32_t)v27, 8);
                            v35 = *(uint8_t *)(local_3b8 + v27 + 128);
                            local_348 = *(uint128_t *)*(uint64_u *)&local_380[8];
                            sub_1408dee70(&local_348, v35, (uint32_t)v27);
                            v27 = v27 + 1;
                            v28 = v28 + 16;
                        } while (*(uint32_u *)&local_380[16] != (uint32_t)v27);
                    } else {
                        v36 = v9 + (uint64_t)&g_14aab8a00;
                        v37 = 0;
                        v38 = (uint64_t)local_1f8;
                        do {
                            v39 = (uint64_t)local_3b8 + (v37 << 2);
                            v40 = *(uint32_u *)(v39 + 256);
                            v41 = *(uint128_t *)v38;
                            v42 = (int32_t)v37;
                            v43 = v10 + (v42 << 2);
                            *(uint32_u *)(v43 + 912) = *(uint32_u *)(v39 + 160);
                            *(uint32_u *)(v43 + 1008) = v40;
                            *(uint128_t *)(v36 + (v42 << 4)) = v41;
                            sub_1408deb60(v10, v4, (uint32_t)v37, v5);
                            v37 = v37 + 1;
                            v38 = v38 + 16;
                        } while (*(uint32_u *)&local_380[16] != (uint32_t)v37);
                    }
                    v7 = *(ptr_u *)&local_380[8];
                    v6 = *(uint32_u *)&local_380[4];
                    if (v26) {
                        sub_1408df630();
                    }
                }
                *(uint32_u *)v13 = 0;
                *(uint32_u *)(g_14aab8be8 + v9) = v12;
                *(uint128_t *)v10 = *(uint128_t *)v11;
                goto continue_b8;
            }
            if (v22 != 2) goto continue_b8;
        }
        *(uint32_u *)(g_14aab8be0 + v9) = 0;
    continue_b8:
        v44 = v5 + 1;
        v5 = v44;
    } while (v5 != v6);
    memcpy(&g_14aabbdf0, &g_14aabb7b0, 1600);
    return;
}

int32_t sub_1408deb10(void *a1)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = *(uint128_t *)a1;
    return sub_140256380(&local_28, 0, 4.0f, &local_18, 1, 42);
}

void sub_1408deb60(void *a1, struct s_1408deb60_1 *a2, int32_t a3, int32_t a4)
{
    uint64_t v1;
    void *v2;
    uint16_t v3;
    uint8_t v4;
    uint128_t v5, v6;
    uint8_t local_84[36];

    *(uint32_u *)local_84 = (uint32_t)sub_1452dde70(0);
    *(uint32_u *)&local_84[4] = (uint32_t)sub_1452dde70(1);
    *(uint32_u *)&local_84[8] = (uint32_t)sub_1452dde70(2);
    *(uint32_u *)&local_84[12] = (uint32_t)sub_1452dde70(3);
    *(uint32_u *)&local_84[16] = (uint32_t)sub_1452dde70(4);
    *(uint32_u *)&local_84[20] = (uint32_t)sub_1452dde70(5);
    *(uint32_u *)&local_84[24] = (uint32_t)sub_1452dde70(6);
    *(uint32_u *)&local_84[28] = (uint32_t)sub_1452dde70(7);
    *(uint32_u *)&local_84[32] = 0;
    v1 = a3;
    if (__builtin_expect(!!(*(uint8_t *)((void *)a2 + (int64_t)a4 * 192 + 176) != 1), 0)) {
        sub_1408ded10(a2, (uint32_t)a4, 0.0, local_84, 0);
    } else {
        v2 = a1 + (v1 << 2);
        v3 = *(uint16_u *)(v2 + 912);
        v4 = (uint8_t)(((uint32_t)v3 & 0x40) >> 6);
        v5 = v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)((uint32_t)v3 >> 2), v3, 16, 16) & 0x3000300030003));
        v6 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
        sub_1408ded10(a2, (uint32_t)a4, v6, local_84, v4);
        if (a4 == 8) {
            sub_140257430(a2->f0x6a4_32, a2->f0x6a8_32, v5, v6, local_84, v4);
            *(uint32_u *)(v2 + 1488) = *(uint32_u *)&local_84[32];
        }
    }
    *(v256_u *)(a1 + (v1 << 5) + 16) = *(v256_u *)local_84;
    return;
}

void sub_1408ded10(void *a1, int32_t a2, float a3, struct s_1408ded10_3 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v5, v7, v8, v9, v10, v11, v12;
    int32_t v4;
    float v6;

    v1 = a5;
    a4->f0x28_32 = *(uint32_u *)&g_149e5240c;
    v2 = a1 + (int64_t)a2 * 192;
    v3 = sub_145254d40(*(uint32_u *)(v2 + 164), *(uint32_u *)(v2 + 168), 0.0f);
    if (v3 == 0) {
        return;
    }
    a4->f0x1c_32 = *(uint32_u *)(g_149e52360 + ((uint64_t)*(uint8_t *)&g_149e5236c << 2));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = f32_to_i64_trunc(f32_round_floor(a3 + 0.5f));
        if (v4 > 3) {
            return;
        }
        v5 = (uint64_t)v4 << 3;
        v6 = *(float_u *)(v3 + *(uint64_u *)(g_1466824a0 + v5));
        v7 = *(uint64_u *)(g_1466824c0 + v5);
        v8 = *(uint64_u *)(g_1466824e0 + v5);
        v9 = *(uint64_u *)(g_146682500 + v5);
        v10 = *(uint64_u *)(g_146682520 + v5);
        v11 = *(uint64_u *)(g_146682540 + v5);
        v12 = *(uint64_u *)(g_146682560 + v5);
    } else {
        v6 = a3 * 0.25f;
        v7 = 120;
        v8 = 124;
        v9 = 140;
        v10 = 144;
        v11 = 148;
        v12 = 152;
    }
    a4->f0x0_f32 = v6;
    a4->f0x4_32 = *(uint32_u *)(v3 + v7);
    a4->f0x8_32 = *(uint32_u *)(v3 + v8);
    a4->f0xc_32 = *(uint32_u *)(v3 + v9);
    a4->f0x10_32 = *(uint32_u *)(v3 + v10);
    a4->f0x14_32 = *(uint32_u *)(v3 + v11);
    a4->f0x18_32 = *(uint32_u *)(v3 + v12);
    return;
}

void sub_1408dee70(void *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2, v13;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24;
    float v16, v19, v22, v25;
    uint128_t local_78;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = ((uint64_t)(a3 >> 5) << 2) + (uint64_t)g_14aabc4a8;
        *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
        if (a3 == 0) {
            *(uint32_u *)&g_14aabc490 = *(uint32_u *)(g_149e52300 + ((uint64_t)*(uint8_t *)&g_149e5230c << 2));
        } else {
            v2 = (int32_t)a3;
            v3 = v_fsub32x4(*(uint128_t *)(g_14aabbc00 + (v2 << 4)), *(uint128_u *)a1);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = sub_144d9ff70(&g_149e522c8, v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
            sub_14510d440(&local_78, 0);
            v13 = (v2 << 2) + (uint64_t)g_14aabbba0;
            v14 = v_shuffle32x4(v_fmul32x4(v12, local_78), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
            *(float_u *)&g_14aabc480 = f32_fma(f32_min_x86(1.0f, v16 * v16), as_f32((uint32_t)v6) * *(float_u *)v13, *(float_u *)&g_14aabc480);
            sub_14510d440(&local_78, 1);
            v17 = v_shuffle32x4(v_fmul32x4(v12, local_78), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
            *(float_u *)&g_14aabc484 = f32_fma(f32_min_x86(1.0f, v19 * v19), as_f32((uint32_t)v6) * *(float_u *)v13, *(float_u *)&g_14aabc484);
            sub_14510d440(&local_78, 2);
            v20 = v_shuffle32x4(v_fmul32x4(v12, local_78), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
            *(float_u *)&g_14aabc488 = f32_fma(f32_min_x86(1.0f, v22 * v22), as_f32((uint32_t)v6) * *(float_u *)v13, *(float_u *)&g_14aabc488);
            sub_14510d440(&local_78, 3);
            v23 = v_shuffle32x4(v_fmul32x4(v12, local_78), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
            *(float_u *)&g_14aabc48c = f32_fma(f32_min_x86(1.0f, v25 * v25), as_f32((uint32_t)v6) * *(float_u *)v13, *(float_u *)&g_14aabc48c);
        }
    }
    return;
}

void sub_1408df0c0(void)
{
    uint128_t v1, v6;
    struct s_1408df0c0_32 *v2;
    struct s_1408df0c0_33 *v3;
    void *v4;
    struct s_1408df0c0_34 *v5;

    if ((uint8_t)sub_145413410(0) != 0) {
        v1 = (uint128_t)as_u32(f32_sqrt(*(float_u *)&g_14aabbba0 * 0.31830987f) * 2.5f);
    } else {
        v1 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(1) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbba4 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(2) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbba8 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(3) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbac * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(4) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbb0 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(5) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbb4 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(6) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbb8 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(7) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbbc * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(8) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbc0 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(9) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbc4 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(10) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbc8 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(11) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbcc * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(12) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbd0 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(13) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbd4 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(14) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbd8 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(15) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbdc * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(16) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbe0 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(17) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbe4 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(18) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbe8 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(19) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbec * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(20) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbf0 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(21) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbf4 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(22) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbf8 * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)sub_145413410(23) != 0), 0)) {
        v1 = insert128(v1, as_u32(f32_fma(f32_sqrt(*(float_u *)&g_14aabbbfc * 0.31830987f), 2.5f, as_f32((uint32_t)v1))), 0, 32);
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v1 = 0;
    } else {
        v3 = (struct s_1408df0c0_33 *)sub_144dd30d0(v2->f0x9c_32);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v1 = 0;
        } else {
            v4 = (void *)v3->f0x60_64;
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v5 = (struct s_1408df0c0_34 *)VCALL(v4, 20)(v4, 0);
                if (v5 == NULL || (v5->f0xbd6_8 & 8) == 0) {
                    v1 = 0;
                }
            }
        }
    }
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(&g_14aac18f0, v1, *(uint32_u *)&g_149f13f40,   &v6);
    *(uint32_u *)&g_14aac19bc = v6;
    return;
}

void sub_1408df630(void)
{
    float v1, v3, v4, v5, v6;
    uint64_t v2;
    uint128_t v7;

    v1 = *(float_u *)&g_14aabc480;
    v2 = *(uint8_t *)&g_149e5230c;
    if (v1 > 0.0f) {
        v1 = v1 / *(float_u *)(g_149e52300 + (v2 << 2));
    }
    *(uint32_u *)&g_14aabc480 = (uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1));
    v3 = *(float_u *)&g_14aabc484;
    if (__builtin_expect(!!(v3 > 0.0f), 0)) {
        v3 = v3 / *(float_u *)(g_149e52300 + (v2 << 2));
    }
    *(uint32_u *)&g_14aabc484 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    v4 = *(float_u *)&g_14aabc488;
    if (__builtin_expect(!!(v4 > 0.0f), 0)) {
        v4 = v4 / *(float_u *)(g_149e52300 + (v2 << 2));
    }
    *(uint32_u *)&g_14aabc488 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4));
    v5 = *(float_u *)&g_14aabc48c;
    if (v5 > 0.0f) {
        v5 = v5 / *(float_u *)(g_149e52300 + (v2 << 2));
    }
    *(uint32_u *)&g_14aabc48c = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5));
    v6 = *(float_u *)&g_14aabc490;
    if (__builtin_expect(!!(v6 > 0.0f), 0)) {
        v7 = (uint128_t)as_u32(v6 / *(float_u *)(g_149e52300 + (v2 << 2)));
    } else {
        v7 = (uint128_t)as_u32(v6);
    }
    *(uint32_u *)&g_14aabc490 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32);
    return;
}

void sub_1408df750(struct s_1408df9c0_0 *a1)
{
    uint128_t local_28;

    *(uint8_t *)&g_14aabbb40 = *(uint8_t *)&g_14aabbb40 & 0xcf;
    if (__builtin_expect(!!(*(uint32_u *)&g_14aab8be0 != 0), 0)) {
        sub_140255b70();
        *(uint32_u *)&g_14aab8be0 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aab9220 != 0), 0)) {
        sub_140255b70();
        *(uint32_u *)&g_14aab9220 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aab9860 != 0), 0)) {
        sub_140255b70();
        *(uint32_u *)&g_14aab9860 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aab9ea0 != 0), 0)) {
        sub_140255b70();
        *(uint32_u *)&g_14aab9ea0 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aaba4e0 != 0), 0)) {
        sub_140255b70();
        *(uint32_u *)&g_14aaba4e0 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aabab20 != 0), 0)) {
        sub_140255b70();
        *(uint32_u *)&g_14aabab20 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aabb160 != 0), 0)) {
        sub_140255b70();
        *(uint32_u *)&g_14aabb160 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aabb7a0 != 0), 0)) {
        sub_140255b70();
        *(uint32_u *)&g_14aabb7a0 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aabbde0 != 0), 0)) {
        sub_140255b70();
        *(uint32_u *)&g_14aabbde0 = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aabc420 != 0), 0)) {
        sub_140255b70();
        *(uint32_u *)&g_14aabc420 = 0;
    }
    *(uint32_u *)&g_14aabbdec = 1;
    sub_144ec37c0(&local_28);
    *(uint128_t *)&g_14aabbc00 = local_28;
    *(uint32_u *)&g_14aabbba0 = 0x3f800000;
    sub_1408df9c0(a1);
    memcpy(&g_14aab85b0, &g_14aabb7b0, 1600);
    memcpy(&g_14aab8bf0, &g_14aabb7b0, 1600);
    memcpy(&g_14aab9230, &g_14aabb7b0, 1600);
    memcpy(&g_14aab9870, &g_14aabb7b0, 1600);
    memcpy(&g_14aab9eb0, &g_14aabb7b0, 1600);
    memcpy(&g_14aaba4f0, &g_14aabb7b0, 1600);
    memcpy(&g_14aabab30, &g_14aabb7b0, 1600);
    memcpy(&g_14aabb170, &g_14aabb7b0, 1600);
    memcpy(&g_14aabbdf0, &g_14aabb7b0, 1600); return;
}

void sub_1408df9c0(struct s_1408df9c0_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    float v5;
    uint8_t v6;
    uint16_t v7;
    uint32_t local_14;

    if (*(uint8_t *)&g_14aab85a4 == 0 && *(uint64_u *)&g_14aab8500 == 0) {
        return;
    }
    v1 = sub_1408dfb20(a1->f0x18_32);
    v2 = (*(uint32_u *)&g_14aabbb40 & 0xfffffffc) | (uint32_t)v1;
    *(uint16_u *)&g_14aabbb40 = v2;
    v3 = sub_1408dfb20(a1->f0x14_32);
    v4 = *(uint8_t *)&g_149e5234c;
    *(uint16_u *)&g_14aabbb40 = (v2 & 0xfffffff3) + (v3 << 2);
    *(uint32_u *)&g_14aabb7c0 = a1->f0x18_32;
    *(uint32_u *)&g_14aabb7c4 = a1->f0x1c_32;
    *(uint32_u *)&g_14aabb7c8 = a1->f0x20_32;
    *(uint32_u *)&g_14aabb7cc = a1->f0x24_32;
    *(uint32_u *)&g_14aabb7d0 = a1->f0x28_32;
    *(uint32_u *)&g_14aabb7d8 = a1->f0x30_32;
    *(uint32_u *)&g_14aabb7d4 = a1->f0x2c_32;
    v5 = f32_max_x86(a1->f0xa0_f32, f32_max_x86(a1->f0x98_f32, a1->f0x9c_f32));
    *(uint32_u *)&g_14aabb7dc = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= 0.0f), (uint128_t)as_u32(v5), u128(0x4120000041200000, 0x4120000041200000));
    *(float_u *)&g_14aabbd80 = *(float_u *)(g_149e52340 + (v4 << 2)) * a1->f0x14_f32;
    sub_144dd3330(a1->f0x80_32, &local_14);
    *(uint32_u *)&g_14aabbde4 = local_14;
    v6 = a1->f0x10_8;
    if (__builtin_expect(!!(v6 == 4), 0)) {
        v7 = (*(uint32_u *)&g_14aabbb40 & 0xfffffff0) | 0xa;
    } else {
        if (__builtin_expect(!!((uint32_t)v6 - 1 >= 3), 1)) {
            return;
        }
        v7 = *(uint32_u *)&g_14aabbb40 | 0xf;
    }
    *(uint16_u *)&g_14aabbb40 = v7;
    return;
}

int32_t sub_1408dfb20(float a1)
{
    uint32_t v1;

    if (!(a1 > 0.0f)) {
        return 0;
    }
    if (__builtin_expect(!!(a1 >= 0.75f), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(a1 >= 0.5f), 0)) {
        return 2;
    }
    if (a1 >= 0.25f) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
