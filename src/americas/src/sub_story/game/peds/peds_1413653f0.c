#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_1403718b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/streaming/streaming_140608310.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/stats/stats_1412953c0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/audio/audio_1413a7810.h"
#include "americas/src/sub_story/game/audio/audio_1413a7980.h"
#include "americas/src/sub_story/game/physics/physics_1416b92a0.h"
#include "americas/src/sub_story/game/scene/scene_1418f9530.h"
#include "americas/src/sub_story/game/peds/peds_142007270.h"
#include "americas/src/sub_story/game/peds/peds_143ad9c20.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa80.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_1450075c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_145243880.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145336e20.h"
#include "americas/src/sub_story/game/network/network_1453bdff0.h"
#include "americas/src/sub_story/game/animation/animation_145510c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145567980.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9ae10.h"

int8_t sub_1413653f0(void)
{
    sub_141365400();
    return 1;
}

void sub_141365400(void)
{
    struct s_141365400_32 *v1;
    struct s_141365400_33 *v2;
    struct s_141365400_34 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_141365400_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141365400_34 *)v2->f0x2148_64;
            if (v3 != NULL) {
                sub_141365450((void *)v3 + 48, v1, v3);
                v3->f0x3049c_32 = 3;
            }
        }
    }
    return;
}

void sub_141365450(struct s_141365450_0 *a1, struct s_141365450_1 *a2, struct s_1416b9430_2 *a3)
{
    struct s_141365450_32 *v1;
    void *v2, *v7, *v9, *v10, *v12, *v15, *v21, *v23, *v27, *v45;
    uint32_t v3, v4, v5, v6, v16, v19, v20, v22, v25, v35;
    int32_t v8, v14;
    int64_t v11;
    uint64_t v13, v17, v24;
    struct s_141365450_33 *v18;
    uint128_t v26, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46;
    uint8_t local_3a88[16];
    uint128_t local_3a78;
    uint8_t local_3a68[12];
    uint8_t local_3a58[12];
    uint8_t local_3a48[6176];
    uint8_t local_2228[4112];
    uint8_t local_1218[4112];
    uint8_t local_208[368];

    __chkstk();
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_141365450_32 *)sub_141365930(a1);
    if (v1 == NULL) {
        return;
    }
    a1->f0x303b4_32 = 0;
    sub_1413658c0(v1, 1);
    sub_1413658c0(v1, 2);
    v2 = (void *)a1 + 0x15ad0;
    *(uint64_u *)local_3a48 = 512;
    *(uint64_u *)&local_3a48[2056] = 512;
    *(uint64_u *)&local_3a48[4112] = 512;
    *(uint64_u *)&local_3a48[6168] = 512;
    *(uint64_u *)&local_2228[2048] = 512;
    *(uint64_u *)&local_2228[4104] = 512;
    memset(local_208, 0, 353);
    *(ptr_u *)&local_1218[4096] = v2;
    *(ptr_u *)&local_1218[4104] = a2;
    sub_1416b9430(local_208, a2, a3);
    if ((uint8_t)sub_1413659b0(local_3a48) == 0) {
        return;
    }
    sub_1413662c0(local_3a48);
    sub_1413658e0(local_3a48);
    sub_141365b50(local_3a48, v1);
    sub_141365c10(local_3a48, v1);
    v3 = *(uint32_u *)&local_3a48[6172];
    if (v3 != 0) {
        *(ptr_u *)local_3a58 = local_2228;
        v4 = *(uint32_u *)&local_2228[4108];
        *(uint32_u *)&local_3a58[8] = v3;
        *(ptr_u *)local_3a68 = local_1218;
        *(uint32_u *)&local_3a68[8] = v4;
        local_3a78 = *(uint128_t *)((void *)a2 + 112);
        sub_141366800(local_3a88, local_3a68, local_3a58, (void *)a1 + 0x2fbb0, &local_3a78, a3);
        *(uint128_t *)&a1->f0x303b0_32 = 0;
        v5 = *(uint32_u *)&local_3a88[4];
        v6 = *(uint32_u *)local_3a88;
        if (__builtin_expect(!!(((v6 != 0) | (v5 == 0)) != 1), 0)) {
            a1->f0x303b0_32 = v5;
            v7 = *(ptr_u *)&local_3a88[8];
            memcpy(0, v7, (uint64_t)v5 << 5);
        } else {
            v7 = *(ptr_u *)&local_3a88[8];
        }
        a1->f0x303b0_32 = v6;
        a1->f0x303b4_32 = v5;
        a1->f0x303b8_64 = (uint64_t)v7;
    }
    sub_141365a30(a1, a2);
    a1->f0x1e984_32 = 0;
    v8 = v1->f0x6cc40_32;
    if (v8 < 1) {
        return;
    }
    v9 = (void *)v1 + 16;
    v10 = (void *)a1 + 0x1e990;
    v11 = 0;
    v12 = (void *)v1 + 48;
    v13 = 0;
    v14 = v8;
    do {
        v15 = v9 + v11 * 1392;
        if ((*(uint8_t *)(v15 + 5) & 7) != 0) goto continue_b21;
        v16 = *(uint32_u *)v15;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) goto continue_b21;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
        if (v18 == NULL) goto continue_b21;
        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
        if (((v19 >> 17) & 0x3ff) != v16 >> 22 || (v20 = v18->f0x30_32, (v19 & v20) != v20) || v18->f0x0_64 == 0) goto continue_b21;
        v21 = v15 + 20;
        v22 = *(uint32_u *)v21;
        if (v22 == 0) goto continue_b21;
        v23 = v12;
        v24 = 0;
        v25 = v22;
        do {
            v26 = *(uint128_t *)v23;
            v27 = v23 + 16;
            v28 = *(uint128_t *)v27;
            v29 = v_fsub32x4(v28, v26);
            v30 = v_shuffle64x2(v29, v29, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(0.15f > as_f32((uint32_t)v30))) {
                v31 = *(uint128_t *)(v23 + 48);
                v32 = *(uint128_t *)(v23 + 64);
                v33 = *(uint128_t *)(v23 + 80);
                v34 = v_fmul32x4(v29, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v35 = v13 + 1;
                v36 = v_fmul32x4(v_fadd32x4(v26, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v37 = (uint32_t)v36;
                v38 = v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(v23 + 96));
                a1->f0x1e984_32 = v35;
                v39 = v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v38));
                v40 = (uint32_t)v34;
                v41 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
                v42 = v_fadd32x4(v39, v41);
                v43 = v_fsub32x4(v39, v41);
                v44 = v_shuffle64x2(v43, v43, 1, 2);
                v45 = v10 + ((uint64_t)(uint32_t)v13 << 5);
                *(uint128_t *)v45 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_fadd32x4(v42, v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2)))), 0, 32), 0, 1, 4, 3), v30, 0, 1, 2, 4);
                v46 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v27, *(uint128_u *)v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(float_u *)(v45 + 16) = f32_min_x86(as_f32((uint32_t)v46), as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3)));
                *(uint8_t *)(v45 + 20) = v11;
                *(uint8_t *)(v45 + 21) = v24;
                v25 = *(uint32_u *)v21;
                v13 = v35;
            }
            v24 = v24 + 1;
            v23 = v23 + 112;
        } while (v24 < v25);
        v14 = v1->f0x6cc40_32;
    continue_b21:
        v11 = v11 + 1;
        v12 = v12 + 1392;
    } while (v11 < v14);
    return;
}

void sub_1413658c0(struct s_1413658c0_0 *a1, uint32_t a2)
{
    if (a2 != 1) {
        a1->f0x6cc48_32 = 0;
        return;
    }
    a1->f0x6cc40_32 = 0;
    return;
}

void sub_1413658e0(struct s_1413658e0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x80c_32;
    sub_141366de0((void *)a1 + 2064, (void *)a1 + (v1 << 2) + 2064, v1, a1);
    v2 = a1->f0x181c_32;
    sub_1413674c0((void *)a1 + 6176, (void *)a1 + (v2 << 2) + 6176, v2, a1); return;
}

void *sub_141365930(struct s_141365930_0 *a1)
{
    struct s_141365930_32 *v1;
    struct s_14136b140_0 *v2;

    v1 = (struct s_141365930_32 *)sub_14077b010(a1->f0x15318_64, a1->f0x15320_16, 0xeedcf721);
    if (v1 != NULL) {
        if (((uint32_t)((int32_t (*)(FD_ANYARGS))sub_1403358c0)(v1->f0x8_64, v1->f0x290_64, 33)   & 0x6000) == 0) {
            return NULL;
        }
    }
    v2 = (struct s_14136b140_0 *)a1->f0x30460_64;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_14136b140_0 *)sub_144f97130(0x6cc50);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14136b140(v2);
    }
    a1->f0x30460_64 = (uint64_t)v2;
    return (void *)v2;
}

int8_t sub_1413659b0(struct s_1413659b0_0 *a1)
{
    int32_t v1;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[24];

    sub_141365f20((void *)a1 + 0x3840, a1->f0x3838_64, local_48, local_38);
    local_4c = 0;
    sub_1403718b0(local_48, local_38, &local_4c, 512, (void *)a1 + 0x2830, 28);
    v1 = local_4c;
    a1->f0x282c_32 = v1;
    return v1 > 0;
}

void sub_141365a30(struct s_141365a30_0 *a1, struct s_141365ab0_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_141365a30_32 *v5;

    v1 = a1->f0x15320_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x15318_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 == NULL) goto continue_b5;
        if (((uint32_t)sub_1403358c0(v5->f0x8_64, v5->f0x290_64) & 0x6000) != 0) {
            sub_141365ab0(a2, (void *)a1 + 0x30460); return;
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_141365ab0(struct s_141365ab0_0 *a1, void *a2)
{
    struct s_141365ab0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    int32_t v4;

    if (sub_1450bd950(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        v2 = sub_141365b20();
        if ((int32_t)v1->f0x6cc40_32 >= 1) {
            v3 = 0;
            do {
                sub_141367ba0(a1, v1, (uint32_t)v2, v3);
                v1 = *(ptr_u *)a2;
                v4 = v3 + 1;
                v3 = v4;
            } while ((int32_t)v3 < (int32_t)v1->f0x6cc40_32);
        }
    }
    return;
}

int32_t sub_141365b20(void)
{
    return ((uint32_t)*(uint8_t *)&g_149a628a6 << 10) | (((uint32_t)*(uint8_t *)&g_149a628a5 << 9) | ((uint32_t)*(uint8_t *)&g_149a628a4 << 8));
}

void sub_141365b50(void *a1, struct s_1413658c0_0 *a2)
{
    uint32_t v1, v7, v8;
    uint64_t v2, v3;
    struct s_141365b50_32 *v4;
    int8_t v5;
    struct s_141365b50_33 *v6;

    sub_1413658c0(a2, 1);
    v1 = *(uint32_u *)(a1 + 2060);
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = v1 < 128 ? v1 : 128;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1 + ((uint64_t)*(uint32_u *)(a1 + (v3 << 2) + 2064) << 3) + 0x2830);
        if (v4 != NULL) {
            v5 = v4->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
            sub_141365c00(a2, v8);
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

void sub_141365c00(struct s_141365e10_0 *a1, uint32_t a2)
{
    sub_141365e10(a1, a2, 1); return;
}

void sub_141365c10(void *a1, struct s_1413658c0_0 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_141365c10_32 *v3;
    int8_t v4;
    struct s_141365c10_33 *v5;
    uint32_t v6;
    struct s_141365c10_34 *v7;

    sub_1413658c0(a2, 2);
    v1 = a1 + 4;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + ((uint64_t)*(uint32_u *)(a1 + (v2 << 2) + 8) << 3) + 0x2830);
        if (v3 == NULL) goto continue_b5;
        v4 = v3->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = (struct s_141365c10_34 *)sub_141365e10(a2, (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000), 2);
        if (v7 == NULL) goto continue_b5;
        if (__builtin_expect(!!((uint8_t)sub_141365ce0(v3) != 0), 0)) {
            v7->f0x5_8 = v7->f0x5_8 | 4;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < *(uint32_u *)v1);
    return;
}

int32_t sub_141365ce0(struct s_141365ce0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v4;
    uint64_t v2, v6;
    struct s_141365ce0_32 *v5;

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e23920(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_141365d70(a1) == 0), 1)) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_141365ce0_32 *)sub_144db7b80(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_1401781c0(v5->f0x14_32) != 0) {
            return v3;
        }
    }
    v6 = sub_144e6ea40(v4);
    if (v6 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(sub_144e6e9f0(v6), 0x8f39024a) != 0), 0)) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_141365d70(struct s_141365d70_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_141365da0(a1) != 0), 0)) {
        v1 = sub_144db7b40(a1->f0x9c_32);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_141365da0(struct s_141365da0_0 *a1)
{
    struct s_141365da0_32 *v1;
    bool v2;
    uint128_t v3, v4;
    uint8_t v5;

    v1 = (struct s_141365da0_32 *)sub_144db7b80(a1->f0x9c_32);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        return v2 & (uint8_t)__clobbered_rcx;
    }
    ((struct s_144e3fa80_16 * (*)(FD_ANYARGS))sub_144e3fa80)(v1->f0x20_64,   &v3);
    ((void (*)(FD_ANYARGS))sub_1407bc500)(a1,   &v4);
    if (as_f32((uint32_t)v4) >= as_f32((uint32_t)v3)) {
        v5 = as_f32((uint32_t)v3) > 0.0f;
    } else {
        v5 = 0;
    }
    return v2 & v5;
}

void *sub_141365e10(struct s_141365e10_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v11;
    void *v2, *v3, *v4, *v9, *v10, *v12;
    uint32_t v5, v7, v8;
    struct s_141365e10_32 *v6;

    if (__builtin_expect(!!(a3 == 1), 0)) {
        v1 = a1->f0x6cc40_32;
        if (v1 > 127) {
            return NULL;
        }
        v2 = (void *)a1 + (uint64_t)(uint32_t)v1 * 1392;
        v3 = v2 + 16;
        sub_145510c80(v3);
        *(uint32_u *)v3 = a2;
        v4 = v2 + 20;
        *(uint32_u *)v4 = 1;
        v5 = a2 & 0x1ffff;
        if (v5 == 0x1ffff) {
            a1->f0x6cc40_32 = a1->f0x6cc40_32 + 1;
            return v3;
        }
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            a1->f0x6cc40_32 = a1->f0x6cc40_32 + 1;
            return v3;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
        if (((v7 >> 17) & 0x3ff) != a2 >> 22) {
            a1->f0x6cc40_32 = a1->f0x6cc40_32 + 1;
            return v3;
        }
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) {
            a1->f0x6cc40_32 = a1->f0x6cc40_32 + 1;
            return v3;
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = v9 + v5 * v6->f0x8_32;
            if (*(uint8_t *)(v10 + 48) == 4) {
                if (sub_144fbbe70(*(uint32_u *)(v10 + 156)) != 0) {
                    *(uint32_u *)v4 = 5;
                }
            }
        }
        a1->f0x6cc40_32 = a1->f0x6cc40_32 + 1;
        return v3;
    }
    v11 = a1->f0x6cc48_32;
    if (__builtin_expect(!!(v11 <= 31), 1)) {
        v12 = (void *)a1 + (uint64_t)(uint32_t)(v11 + 128) * 1392;
        v3 = v12 + 16;
        sub_145510c80(v3);
        *(uint32_u *)v3 = a2;
        *(uint32_u *)(v12 + 20) = 2;
        a1->f0x6cc48_32 = a1->f0x6cc48_32 + 1;
        return v3;
    }
    return NULL;
}

void sub_141365f20(struct s_141365f20_0 *a1, void *a2, struct s_141365f20_2 *a3, struct s_141365f20_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a3 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a4 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a4 + 8) = 0xff7fffffff7fffff;
    v1 = a1->f0x14_32;
    v2 = a1->f0x24_32;
    v3 = a1->f0x4_32;
    v4 = *(uint128_t *)((void *)a1 + 64);
    v5 = *(uint128_t *)((void *)a1 + 80);
    v6 = *(uint128_t *)((void *)a1 + 96);
    v7 = a1->f0x0_32;
    v8 = a1->f0x8_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = a1->f0x18_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = a1->f0x10_32;
    v13 = a1->f0x20_32;
    v14 = a1->f0x28_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a1->f0x30_32;
    local_118 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v17 = a1->f0x38_32;
    local_108 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v18 = a1->f0x34_32;
    local_128 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_f8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = *(uint128_t *)(a2 + 112);
    local_e8 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    local_d8 = v19;
    sub_144dc3790(&local_d8, &local_c8);
    v20 = local_c8;
    v21 = local_f8;
    v22 = v_fmuladd32x4(v5, local_128, v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v20));
    v23 = v_fmuladd32x4(v5, local_118, v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v20));
    v24 = v_fmuladd32x4(v5, local_108, v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v20));
    v25 = v_fmuladd32x4(v5, local_e8, v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v20));
    v26 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    v27 = v_fmuladd32x4(v9, v6, v22);
    v28 = v_fmuladd32x4(v11, v6, v22);
    v29 = v_fmuladd32x4(v6, v11, v23);
    v30 = v_fmuladd32x4(v6, v9, v23);
    v31 = v_fmuladd32x4(v15, v6, v24);
    v32 = v_fmuladd32x4(v21, v6, v24);
    v33 = v_fmuladd32x4(v6, v21, v25);
    v34 = v_fmuladd32x4(v15, v6, v25);
    v35 = v_shuffle32x4(v27, v27, 0, 1, 6, 4);
    v36 = v_shuffle32x4(v31, v31, 0, 1, 6, 4);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v26, v26, 0, 1, 6, 4), v35);
    v37 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v38 = v_shuffle32x4(v28, v28, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v37, v37, 0, 1, 6, 4), v35);
    v39 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v39, v39, 0, 1, 6, 4), v38);
    v40 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v41 = v_shuffle32x4(v29, v29, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v40, v40, 0, 1, 6, 4), v38);
    v42 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v42, v42, 0, 1, 6, 4), v41);
    v43 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v44 = v_shuffle32x4(v30, v30, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v43, v43, 0, 1, 6, 4), v41);
    v45 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v45, v45, 0, 1, 6, 4), v44);
    v46 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v46, v46, 0, 1, 6, 4), v44);
    v47 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v47, v47, 0, 1, 6, 4), v36);
    v48 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v49 = v_shuffle32x4(v32, v32, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v48, v48, 0, 1, 6, 4), v36);
    v50 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v50, v50, 0, 1, 6, 4), v49);
    v51 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v52 = v_shuffle32x4(v33, v33, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v51, v51, 0, 1, 6, 4), v49);
    v53 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v53, v53, 0, 1, 6, 4), v52);
    v54 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    v55 = v_shuffle32x4(v34, v34, 0, 1, 6, 4);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v54, v54, 0, 1, 6, 4), v52);
    v56 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_shuffle32x4(v56, v56, 0, 1, 6, 4), v55);
    v57 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x8_32, 0, 1, 4, 3);
    *(uint128_t *)a4 = v_fmax_x86_32x4(v_shuffle32x4(v57, v57, 0, 1, 6, 4), v55);
    return;
}

void sub_1413662c0(struct s_1413662c0_0 *a1)
{
    uint128_t v1, v8, v9, v10, v11, v15, v16, v18, v19, v20, v21, v22, v23, v24, v34;
    uint64_t v2;
    struct s_1413662c0_32 *v3;
    uint8_t v4;
    struct s_1413662c0_34 *v5, *v13;
    bool v6;
    struct s_1413662c0_35 *v7;
    float v12, v17;
    uint32_t v14, v25, v27, v28, v30, v31, v35, v36;
    struct s_1413662c0_36 *v26;
    struct s_1413662c0_33 *v29;
    void *v32;
    struct s_1413662c0_38 *v33;
    uint8_t local_142[10];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    a1->f0x4_32 = 0;
    a1->f0x80c_32 = 0;
    a1->f0x181c_32 = 0;
    a1->f0x1014_32 = 512;
    a1->f0x2024_32 = 512;
    local_f8 = *(uint128_t *)(a1->f0x3838_64 + 112);
    sub_144dc3790(&local_f8, &local_108);
    if (a1->f0x282c_32 == 0) {
        return;
    }
    v1 = local_108;
    *(ptr_u *)&local_142[2] = (void *)a1 + 0x3840;
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 0x2830);
        if (v3 == NULL) goto continue_b45;
        if ((v3->f0x34_8 & 1) == 0 && v3->f0xb9_8 != 0) goto continue_b45;
        v4 = v3->f0x30_8;
        if (v4 != 3) {
            v5 = (struct s_1413662c0_34 *)v3->f0x20_64;
            if (v5 == NULL) goto continue_b45;
            if ((v5->f0xa4_8 & 1) != 0) goto continue_b45;
            v6 = v4 == 2;
            if (!v6) {
                v7 = (struct s_1413662c0_35 *)v3->f0x38_64;
                if (v7 != NULL && (v7->f0x10_32 == 0 || (v7->f0xf8_32 & 0x80010) == 0x80000)) goto continue_b45;
            }
            local_128 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_128, &local_118);
            v8 = local_118;
            v9 = v_fsub32x4(v1, v8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(9.0f > v12)), 1)) {
                if (v4 == 2) goto L_b18;
                local_138 = v8;
                if ((uint8_t)sub_1453bdff0(*(uint64_u *)&local_142[2], &local_138) == 0) goto continue_b45;
                v13 = v5;
            } else {
                v14 = a1->f0x181c_32;
                a1->f0x181c_32 = v14 + 1;
                *(uint32_u *)((void *)a1 + ((uint64_t)v14 << 2) + 6176) = v2;
                *(float_u *)((void *)a1 + (v2 << 2) + 8232) = v12;
                if (v6) goto L_b18;
                v13 = (struct s_1413662c0_34 *)v3->f0x20_64;
            }
            v15 = v_fsub32x4(*(uint128_t *)((void *)v13 + 64), *(uint128_u *)((void *)v13 + 48));
            v16 = v_shuffle64x2(v15, v15, 1, 2);
            v17 = as_f32((uint32_t)v15) * as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) * as_f32((uint32_t)v16);
            if (0.04f > v17 || v17 > 10.0f) goto continue_b45;
            if (0.3f > as_f32((uint32_t)(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v18 = *(uint128_t *)((void *)v3 + 80);
                v19 = *(uint128_t *)((void *)v3 + 96);
                v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v15);
                v21 = v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v22 = (uint32_t)v20;
                v23 = v_fmuladd32x4(v_fmul32x4(v21, v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v21, v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v3 + 64)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
                v24 = v_shuffle64x2(v23, v23, 1, 2);
                if (0.3f > as_f32((uint32_t)(insert128(v24, as_u32(as_f32((uint32_t)v24) + as_f32((uint32_t)v24)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto continue_b45;
            }
        L_b18:
            v25 = v3->f0x9c_32;
            v26 = (struct s_1413662c0_36 *)sub_144ed8740(v25);
            if (v26 != NULL) {
                v27 = v26->f0x54_32;
                if ((uint8_t)sub_144ffea40(v27) != 0) {
                    if (v27 == 0) goto continue_b45;
                    sub_145310650(v26, local_142, 0);
                    if (*(uint16_u *)local_142 > 2047) goto continue_b45;
                }
            }
            v28 = v3->f0x30_32;
            if (((uint32_t)28 >> (v28 & 0x1f)) & 1) {
                if (sub_1450076b0(v25, 3) != 0) goto continue_b45;
            }
            v29 = (struct s_1413662c0_33 *)a1->f0x3830_64;
            if (v29 != NULL && v29->f0x4_32 != 0 && (~v3->f0xa4_32 & 0x7ffe) != 0) {
                v30 = v3->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v30, v30 >> 16) != 0) {
                    if ((uint8_t)sub_1413a7980(v3, v29) == 0) goto continue_b45;
                }
            }
            if (v4 != 2) {
                v31 = v5->f0x50_64;
                if (!((v31 >> 22) & 1)) {
                    v32 = (void *)sub_144eae8a0((uint8_t)v28, v25);
                    if (v32 == NULL) {
                        if ((v3->f0x36_8 & 2) != 0 || (v31 & 0x8000020) != 0) goto continue_b45;
                    } else if (VCALL(v32, 5)(v32, v25)   != 0) {
                        if (*(uint16_u *)(VCALL(v32, 5)(v32)   + 8) != 0) goto continue_b45;
                    }
                }
                if ((uint8_t)sub_142007270(v3, 35.0f, 35.0f) != 0) goto continue_b45;
                if (v3->f0x30_8 == 4) {
                    v33 = (struct s_1413662c0_38 *)sub_144fbbe70(v3->f0x9c_32);
                    if (v33 != NULL) {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v33->f0x40_64 + 234),   &v34);
                        if (0.0f > as_f32((uint32_t)v34)) {
                            v34 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if (!(0.005f > as_f32((uint32_t)v34)) && *(uint8_t *)(v33->f0x50_64 + 13) == 17) goto continue_b45;
                    }
                }
            }
            v35 = a1->f0x80c_32;
            a1->f0x80c_32 = v35 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v35 << 2) + 2064) = v2;
            *(float_u *)((void *)a1 + (v2 << 2) + 4120) = v12;
        } else if ((uint8_t)sub_1413a7810(v3, a1->f0x3838_64, a1->f0x3830_64) != 0) {
            v36 = a1->f0x4_32;
            a1->f0x4_32 = v36 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v36 << 2) + 8) = v2;
        }
    continue_b45:
        v2 = v2 + 1;
    } while (v2 < a1->f0x282c_32);
    return;
}

void sub_141366800(struct s_141366800_0 *a1, struct s_141366800_1 *a2, struct s_141366800_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v7, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v42;
    void *v2, *v14, *v38, *v50;
    uint32_t v5, v9, v37, v39, v49;
    uint64_t v6, v8, v43, v44, v45;
    struct s_141366800_32 *v10;
    struct s_141366800_33 *v11;
    uint8_t v12;
    v256_t v36, v41, v46, v47, v48;
    struct s_141366800_34 *v40;
    uint32_t local_2ec;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[12];
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[32];
    uint8_t local_208[128];
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[80];

    *(uint128_u *)a1 = 0;
    v1 = *(uint128_t *)a5;
    if (a4 == NULL) {
        return;
    }
    v2 = (void *)a6;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x0_32 = 64;
    v3 = *(uint128_t *)(v2 + 0x30650);
    local_188 = v1;
    sub_144dc3790(&local_188, local_208);
    v4 = v_fadd32x4(*(uint128_t *)local_208, *(uint128_u *)(v2 + 0x306a0));
    *(v256_u *)&local_118[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    local_138 = v3;
    local_128 = v4;
    sub_1405f6b30(local_118, &local_138, &local_128, 0.5f, 0x40200000);
    v5 = a3->f0x8_32;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        local_2ec = 0;
    } else {
        local_2e0 = (uint64_t)a4;
        local_2ec = 0;
        v6 = v5 < 64 ? v5 : 64;
        v7 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), 0x3f800000));
        v8 = 0;
        do {
            v9 = *(uint32_u *)(a3->f0x0_64 + (v8 << 2));
            if ((int32_t)v9 < 0 || v9 > a2->f0x8_32) goto continue_b29;
            v10 = *(ptr_u *)(a2->f0x0_64 + ((int64_t)(int32_t)v9 << 3));
            if (v10 == NULL) goto continue_b29;
            v11 = (struct s_141366800_33 *)v10->f0x38_64;
            if (v11 == NULL) goto continue_b29;
            v12 = v10->f0x30_8;
            if (((uint32_t)28 >> ((uint32_t)v12 & 0x1f)) & 1) {
                if (v12 == 4 && (v10->f0x102_8 & 0x40) != 0) goto continue_b29;
                if ((uint8_t)sub_145567980(v10->f0x9c_32) != 0) goto continue_b29;
            }
            if (v11->f0x156_8 == 3) goto continue_b29;
            v13 = *(uint128_t *)((void *)v10 + 112);
            local_288 = v13;
            sub_144dc3790(&local_288, &local_238);
            local_298 = local_238;
            if ((uint8_t)sub_143ad9c20(local_118, &local_298) == 0 || v12 == 3) goto continue_b29;
            if (__builtin_expect(!!(v12 != 2), 0)) {
                v14 = (void *)v10->f0x20_64;
                if (v14 == NULL) goto continue_b29;
                v15 = *(uint128_t *)((void *)v11 + 80);
                v16 = *(uint128_t *)((void *)v11 + 128);
                v17 = *(uint128_t *)(v14 + 64);
                v18 = *(uint128_t *)((void *)v11 + 96);
                v19 = *(uint128_t *)((void *)v11 + 112);
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v21 = *(uint128_t *)(v14 + 48);
                local_268 = v7;
                local_278 = v3;
                v22 = v_fmul32x4(v_fadd32x4(v17, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v17, v21));
                v24 = (uint32_t)v22;
                v25 = (uint32_t)v23;
                v26 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v16))));
                v27 = v_fmuladd32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v28 = v_fsub32x4(v26, v27);
                v29 = v_fadd32x4(v26, v27);
                *(uint128_t *)local_208 = v_shuffle32x4(v28, v28, 0, 1, 6, 4);
                v30 = v_shuffle32x4(v28, v29, 4, 1, 2, 3);
                *(uint128_t *)&local_208[16] = v_shuffle32x4(v30, v30, 0, 1, 6, 4);
                v31 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
                *(uint128_t *)&local_208[32] = v_shuffle32x4(v31, v31, 0, 1, 6, 4);
                v32 = v_shuffle32x4(v28, v29, 4, 5, 2, 3);
                *(uint128_t *)&local_208[48] = v_shuffle32x4(v32, v32, 0, 1, 6, 4);
                v33 = v_shuffle32x4(v29, v28, 4, 5, 2, 3);
                *(uint128_t *)&local_208[64] = v_shuffle32x4(v33, v33, 0, 1, 6, 4);
                v34 = v_shuffle32x4(v29, v28, 0, 5, 2, 3);
                v35 = v_shuffle32x4(v29, v28, 4, 1, 2, 3);
                *(uint128_t *)&local_208[80] = v_shuffle32x4(v34, v34, 0, 1, 6, 4);
                *(uint128_t *)&local_208[96] = v_shuffle32x4(v35, v35, 0, 1, 6, 4);
                *(uint128_t *)&local_208[112] = v_shuffle32x4(v29, v29, 0, 1, 6, 4);
                *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
                if ((uint8_t)sub_1418f9530(local_208, &local_278, &local_268, local_2c8) != 0) {
                    v36 = *(v256_u *)local_2c8;
                    v37 = local_2ec;
                    v38 = (void *)local_2e0;
                    local_2ec = v37 + 1;
                    *(v256_u *)(v38 + ((uint64_t)v37 << 5)) = v36;
                }
            } else {
                v39 = v10->f0x9c_32;
                local_2e8 = (uint64_t)a1;
                v40 = (struct s_141366800_34 *)sub_144f1bf10(v39);
                if (v40 != NULL) {
                    v41 = *(v256_u *)((void *)v10 + 64);
                    *(v256_u *)&local_2c8[16] = *(v256_u *)((void *)v10 + 80);
                    *(v256_u *)local_2c8 = v41;
                    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    if (v40->f0x24_32 != 0) {
                        v43 = v40->f0x30_64;
                        if (v43 != 0) {
                            v44 = 0;
                            v45 = 1;
                            for (;;) {
                                if (__builtin_expect(!!(v43 != 0), 0)) {
                                    v46 = *(v256_u *)local_2c8;
                                    v47 = *(v256_u *)&local_2c8[16];
                                    *(ptr_u *)local_2d8 = local_208;
                                    *(uint32_u *)&local_2d8[8] = 8;
                                    *(v256_u *)local_178 = v46;
                                    *(v256_u *)&local_178[16] = v47;
                                    *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v13);
                                    if (__builtin_expect(!!((uint8_t)sub_145a9ae10(v10, v43 + v44, local_178, local_2d8) != 0), 0)) {
                                        local_248 = v7;
                                        local_258 = v3;
                                        *(v256_u *)local_228 = v256(0, 0, 0, 0);
                                        if ((uint8_t)sub_1418f9530(local_208, &local_258, &local_248, local_228) != 0) {
                                            v48 = *(v256_u *)local_228;
                                            v49 = local_2ec;
                                            v50 = (void *)local_2e0;
                                            local_2ec = v49 + 1;
                                            *(v256_u *)(v50 + ((uint64_t)v49 << 5)) = v48;
                                        }
                                    }
                                }
                                if (v45 >= v40->f0x24_32) break;
                                v43 = v40->f0x30_64;
                                v45 = v45 + 1;
                                v44 = v44 + 192;
                            }
                        }
                    }
                }
                a1 = (struct s_141366800_0 *)local_2e8;
            }
        continue_b29:
            v8 = v8 + 1;
        } while (v8 != v6);
    }
    a1->f0x4_32 = local_2ec;
    return;
}

void sub_141366de0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v16, v23, v33, v38, v40, v41, v45, v46, v47, v52, v56, v62, v67, v76, v105;
    void *v2, *v10, *v21, *v26, *v27, *v36, *v42, *v48, *v57, *v60, *v64, *v70, *v80, *v81, *v82, *v83,
        *v88, *v92, *v96, *v101, *v102, *v106, *v107;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    uint32_t v7, v13, v14, v25, v29, v30, v34, v37, v39, v43, v49, v51, v53, v54, v58, v61, v63, v65,
        v68, v71, v72, v73, v77, v79, v84, v87, v89, v93, v94, v95, v97, v98, v99, v100, v103;
    float v11, v22, v31, v32, v35, v44, v50, v55, v59, v66, v69, v74, v75, v78, v85, v86, v90, v91, v104;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 4) << 2) + 4120) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 8) << 2) + 4120)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = *(float_u *)(a4 + ((uint64_t)v7 << 2) + 4120);
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(uint32_u *)(a1 + (v12 << 2));
                            if (!(v11 > *(float_u *)(a4 + ((uint64_t)v13 << 2) + 4120))) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v14 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 2;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 4) << 2) + 4120) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 8) << 2) + 4120)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v19 << 2));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 4) == 0 && v19 == v18) {
                        *(uint32_u *)(a1 + (v18 << 2)) = *(uint32_u *)(a1 + (v16 << 2) - 4);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = *(float_u *)(a4 + ((uint64_t)v14 << 2) + 4120);
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(uint32_u *)(a1 + (v24 << 2));
                        if (!(v22 > *(float_u *)(a4 + ((uint64_t)v25 << 2) + 4120))) break;
                        *(uint32_u *)(a1 + (v19 << 2)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(uint32_u *)(a1 + (v19 << 2)) = v14;
                    if (v15 <= 4) {
                        return;
                    }
                }
            }
            v26 = a2 - 4;
            v27 = a1 + (v3 << 2);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 2;
            if (v28 < 41) {
                v30 = *(uint32_u *)v27;
                v29 = *(uint32_u *)a1;
                v31 = *(float_u *)(a4 + ((uint64_t)v30 << 2) + 4120);
                if (!(*(float_u *)(a4 + ((uint64_t)v29 << 2) + 4120) > v31)) {
                    v32 = v31;
                    v33 = v30;
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)a1 = v30;
                    v33 = *(uint32_u *)v27;
                    v32 = *(float_u *)(a4 + (v33 << 2) + 4120);
                }
                v34 = *(uint32_u *)v26;
                v35 = *(float_u *)(a4 + ((uint64_t)v34 << 2) + 4120);
                if (!(v32 > v35)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v26 = v33;
                    *(uint32_u *)v27 = v34;
                    v37 = *(uint32_u *)a1;
                    if (!(*(float_u *)(a4 + ((uint64_t)v37 << 2) + 4120) > v35)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v37;
                        *(uint32_u *)a1 = v34;
                        v36 = v27;
                    }
                }
            } else {
                v38 = v28 + 1;
                v39 = *(uint32_u *)a1;
                v40 = v38 >> 3;
                v41 = v40 << 2;
                v42 = a1 + v41;
                v43 = *(uint32_u *)v42;
                v44 = *(float_u *)(a4 + ((uint64_t)v43 << 2) + 4120);
                if (!(*(float_u *)(a4 + ((uint64_t)v39 << 2) + 4120) > v44)) {
                    v45 = v43;
                } else {
                    *(uint32_u *)v42 = v39;
                    *(uint32_u *)a1 = v43;
                    v45 = *(uint32_u *)v42;
                    v44 = *(float_u *)(a4 + (v45 << 2) + 4120);
                }
                v46 = v40 << 1;
                v47 = v38 & 0xfffffffffffffff8;
                v48 = a1 + v47;
                v49 = *(uint32_u *)v48;
                v50 = *(float_u *)(a4 + ((uint64_t)v49 << 2) + 4120);
                if (v44 > v50) {
                    *(uint32_u *)v48 = v45;
                    *(uint32_u *)v42 = v49;
                    v51 = *(uint32_u *)a1;
                    if (*(float_u *)(a4 + ((uint64_t)v51 << 2) + 4120) > v50) {
                        *(uint32_u *)v42 = v51;
                        *(uint32_u *)a1 = v49;
                    }
                }
                v52 = -v40;
                v53 = *(uint32_u *)(v27 - v41);
                v54 = *(uint32_u *)v27;
                v55 = *(float_u *)(a4 + ((uint64_t)v54 << 2) + 4120);
                if (!(*(float_u *)(a4 + ((uint64_t)v53 << 2) + 4120) > v55)) {
                    v56 = v54;
                } else {
                    *(uint32_u *)v27 = v53;
                    *(uint32_u *)(v27 + (v52 << 2)) = v54;
                    v56 = *(uint32_u *)v27;
                    v55 = *(float_u *)(a4 + (v56 << 2) + 4120);
                }
                v57 = v27 + v41;
                v58 = *(uint32_u *)v57;
                v59 = *(float_u *)(a4 + ((uint64_t)v58 << 2) + 4120);
                if (__builtin_expect(!!(v55 > v59), 1)) {
                    *(uint32_u *)v57 = v56;
                    *(uint32_u *)v27 = v58;
                    v60 = v27 + (v52 << 2);
                    v61 = *(uint32_u *)v60;
                    if (*(float_u *)(a4 + ((uint64_t)v61 << 2) + 4120) > v59) {
                        *(uint32_u *)v27 = v61;
                        *(uint32_u *)v60 = v58;
                    }
                }
                v62 = -v46;
                v63 = *(uint32_u *)(v26 - v47);
                v64 = v26 + (v52 << 2);
                v65 = *(uint32_u *)v64;
                v66 = *(float_u *)(a4 + ((uint64_t)v65 << 2) + 4120);
                if (!(*(float_u *)(a4 + ((uint64_t)v63 << 2) + 4120) > v66)) {
                    v67 = v65;
                } else {
                    *(uint32_u *)v64 = v63;
                    *(uint32_u *)(v26 + (v62 << 2)) = v65;
                    v67 = *(uint32_u *)v64;
                    v66 = *(float_u *)(a4 + (v67 << 2) + 4120);
                }
                v68 = *(uint32_u *)v26;
                v69 = *(float_u *)(a4 + ((uint64_t)v68 << 2) + 4120);
                if (v66 > v69) {
                    *(uint32_u *)v26 = v67;
                    *(uint32_u *)v64 = v68;
                    v70 = v26 + (v62 << 2);
                    v71 = *(uint32_u *)v70;
                    if (*(float_u *)(a4 + ((uint64_t)v71 << 2) + 4120) > v69) {
                        *(uint32_u *)v64 = v71;
                        *(uint32_u *)v70 = v68;
                    }
                }
                v72 = *(uint32_u *)v42;
                v73 = *(uint32_u *)v27;
                v74 = *(float_u *)(a4 + ((uint64_t)v73 << 2) + 4120);
                if (!(*(float_u *)(a4 + ((uint64_t)v72 << 2) + 4120) > v74)) {
                    v75 = v74;
                    v76 = v73;
                } else {
                    *(uint32_u *)v27 = v72;
                    *(uint32_u *)v42 = v73;
                    v76 = *(uint32_u *)v27;
                    v75 = *(float_u *)(a4 + (v76 << 2) + 4120);
                }
                v77 = *(uint32_u *)v64;
                v78 = *(float_u *)(a4 + ((uint64_t)v77 << 2) + 4120);
                if (!(v75 > v78)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v64 = v76;
                    *(uint32_u *)v27 = v77;
                    v79 = *(uint32_u *)v42;
                    if (!(*(float_u *)(a4 + ((uint64_t)v79 << 2) + 4120) > v78)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v79;
                        *(uint32_u *)v42 = v77;
                        v36 = v27;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v80 = v36 - 4;
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v80 << 2) + 4120), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 4120))) break;
                v36 = v80;
            }
            v81 = v27 + 4;
            while ((uint64_t)v81 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v81 << 2) + 4120), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 4120))) break;
                v81 = v81 + 4;
            }
            v82 = v81;
            v83 = v36;
            for (;;) {
                if ((uint64_t)v81 < (uint64_t)a2) {
                    v84 = *(uint32_u *)v81;
                    v85 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 4120);
                    v86 = *(float_u *)(a4 + ((uint64_t)v84 << 2) + 4120);
                    if (!(v86 > v85)) {
                        if (v85 > v86) goto L_b42;
                        if (v81 != v82) {
                            v87 = *(uint32_u *)v82;
                            *(uint32_u *)v82 = v84;
                            *(uint32_u *)v81 = v87;
                        }
                        v82 = v82 + 4;
                    }
                    v81 = v81 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v83 <= (uint64_t)a1) {
                    v88 = v83;
                } else {
                    do {
                        v88 = v83 - 4;
                        v89 = *(uint32_u *)v88;
                        v90 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 4120);
                        v91 = *(float_u *)(a4 + ((uint64_t)v89 << 2) + 4120);
                        if (!(v90 > v91)) {
                            if (v91 > v90) {
                                v88 = v83;
                                goto L_b52;
                            }
                            v92 = v36 - 4;
                            if (v83 == v36) {
                                v36 = v92;
                            } else {
                                v93 = *(uint32_u *)v92;
                                *(uint32_u *)v92 = v89;
                                *(uint32_u *)v88 = v93;
                                v36 = v92;
                            }
                        }
                        v83 = v88;
                    } while ((uint64_t)v83 > (uint64_t)a1);
                }
            L_b52:
                if (v81 == a2 && v88 == a1) break;
                if (v88 == a1) {
                    v94 = *(uint32_u *)v36;
                    if (v82 == v81) {
                        v95 = v94;
                    } else {
                        *(uint32_u *)v36 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v94;
                        v95 = *(uint32_u *)v36;
                    }
                    *(uint32_u *)v36 = *(uint32_u *)v81;
                    *(uint32_u *)v81 = v95;
                    v81 = v81 + 4;
                    v36 = v36 + 4;
                    v82 = v82 + 4;
                    v83 = v88;
                } else {
                    v83 = v88 - 4;
                    if (v81 == a2) {
                        v96 = v36 - 4;
                        v97 = *(uint32_u *)v96;
                        if (v88 == v36) {
                            v98 = v97;
                        } else {
                            v99 = *(uint32_u *)v83;
                            *(uint32_u *)v83 = v97;
                            *(uint32_u *)v96 = v99;
                            v98 = v99;
                        }
                        v82 = v82 - 4;
                        *(uint32_u *)v96 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v98;
                        v36 = v96;
                    } else {
                        v100 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = *(uint32_u *)v83;
                        *(uint32_u *)v83 = v100;
                        v81 = v81 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v82))) {
                sub_141366de0(a1, v36, a3, a4);
                v2 = a2;
                a1 = v82;
            } else {
                sub_141366de0(v82, a2, a3, a4);
                v2 = v36;
                a2 = v36;
                v82 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v82;
    }
    if (a1 == a2) {
        return;
    }
    v101 = a1 + 4;
    if (v101 == a2) {
        return;
    }
    v102 = a1;
    do {
        v103 = *(uint32_u *)(v102 + 4);
        v104 = *(float_u *)(a4 + ((uint64_t)v103 << 2) + 4120);
        if (!(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)a1 << 2) + 4120) > v104)) {
            v105 = *(uint32_u *)(v101 - 4);
            v106 = v101;
            while (*(float_u *)(a4 + (v105 << 2) + 4120) > v104) {
                *(uint32_u *)v106 = v105;
                v105 = *(uint32_u *)(v106 - 8);
                v106 = v106 - 4;
            }
        } else {
            sub_140301860(a1, v101, v102 + 8);
            v106 = a1;
        }
        *(uint32_u *)v106 = v103;
        v107 = v101 + 4;
        v102 = v101;
        v101 = v107;
    } while (v101 != a2);
    return;
}

void sub_1413674c0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v16, v23, v33, v38, v40, v41, v45, v46, v47, v52, v56, v62, v67, v76, v105;
    void *v2, *v10, *v21, *v26, *v27, *v36, *v42, *v48, *v57, *v60, *v64, *v70, *v80, *v81, *v82, *v83,
        *v88, *v92, *v96, *v101, *v102, *v106, *v107;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    uint32_t v7, v13, v14, v25, v29, v30, v34, v37, v39, v43, v49, v51, v53, v54, v58, v61, v63, v65,
        v68, v71, v72, v73, v77, v79, v84, v87, v89, v93, v94, v95, v97, v98, v99, v100, v103;
    float v11, v22, v31, v32, v35, v44, v50, v55, v59, v66, v69, v74, v75, v78, v85, v86, v90, v91, v104;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 4) << 2) + 8232) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v10 + 8) << 2) + 8232)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = *(float_u *)(a4 + ((uint64_t)v7 << 2) + 8232);
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(uint32_u *)(a1 + (v12 << 2));
                            if (!(v11 > *(float_u *)(a4 + ((uint64_t)v13 << 2) + 8232))) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v14 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 2;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 3);
                            if (*(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 4) << 2) + 8232) > *(float_u *)(a4 + ((uint64_t)*(uint32_u *)(v21 + 8) << 2) + 8232)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v20 << 2)) = *(uint32_u *)(a1 + (v19 << 2));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 4) == 0 && v19 == v18) {
                        *(uint32_u *)(a1 + (v18 << 2)) = *(uint32_u *)(a1 + (v16 << 2) - 4);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = *(float_u *)(a4 + ((uint64_t)v14 << 2) + 8232);
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(uint32_u *)(a1 + (v24 << 2));
                        if (!(v22 > *(float_u *)(a4 + ((uint64_t)v25 << 2) + 8232))) break;
                        *(uint32_u *)(a1 + (v19 << 2)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(uint32_u *)(a1 + (v19 << 2)) = v14;
                    if (v15 <= 4) {
                        return;
                    }
                }
            }
            v26 = a2 - 4;
            v27 = a1 + (v3 << 2);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 2;
            if (v28 < 41) {
                v30 = *(uint32_u *)v27;
                v29 = *(uint32_u *)a1;
                v31 = *(float_u *)(a4 + ((uint64_t)v30 << 2) + 8232);
                if (!(*(float_u *)(a4 + ((uint64_t)v29 << 2) + 8232) > v31)) {
                    v32 = v31;
                    v33 = v30;
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)a1 = v30;
                    v33 = *(uint32_u *)v27;
                    v32 = *(float_u *)(a4 + (v33 << 2) + 8232);
                }
                v34 = *(uint32_u *)v26;
                v35 = *(float_u *)(a4 + ((uint64_t)v34 << 2) + 8232);
                if (!(v32 > v35)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v26 = v33;
                    *(uint32_u *)v27 = v34;
                    v37 = *(uint32_u *)a1;
                    if (!(*(float_u *)(a4 + ((uint64_t)v37 << 2) + 8232) > v35)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v37;
                        *(uint32_u *)a1 = v34;
                        v36 = v27;
                    }
                }
            } else {
                v38 = v28 + 1;
                v39 = *(uint32_u *)a1;
                v40 = v38 >> 3;
                v41 = v40 << 2;
                v42 = a1 + v41;
                v43 = *(uint32_u *)v42;
                v44 = *(float_u *)(a4 + ((uint64_t)v43 << 2) + 8232);
                if (!(*(float_u *)(a4 + ((uint64_t)v39 << 2) + 8232) > v44)) {
                    v45 = v43;
                } else {
                    *(uint32_u *)v42 = v39;
                    *(uint32_u *)a1 = v43;
                    v45 = *(uint32_u *)v42;
                    v44 = *(float_u *)(a4 + (v45 << 2) + 8232);
                }
                v46 = v40 << 1;
                v47 = v38 & 0xfffffffffffffff8;
                v48 = a1 + v47;
                v49 = *(uint32_u *)v48;
                v50 = *(float_u *)(a4 + ((uint64_t)v49 << 2) + 8232);
                if (v44 > v50) {
                    *(uint32_u *)v48 = v45;
                    *(uint32_u *)v42 = v49;
                    v51 = *(uint32_u *)a1;
                    if (*(float_u *)(a4 + ((uint64_t)v51 << 2) + 8232) > v50) {
                        *(uint32_u *)v42 = v51;
                        *(uint32_u *)a1 = v49;
                    }
                }
                v52 = -v40;
                v53 = *(uint32_u *)(v27 - v41);
                v54 = *(uint32_u *)v27;
                v55 = *(float_u *)(a4 + ((uint64_t)v54 << 2) + 8232);
                if (!(*(float_u *)(a4 + ((uint64_t)v53 << 2) + 8232) > v55)) {
                    v56 = v54;
                } else {
                    *(uint32_u *)v27 = v53;
                    *(uint32_u *)(v27 + (v52 << 2)) = v54;
                    v56 = *(uint32_u *)v27;
                    v55 = *(float_u *)(a4 + (v56 << 2) + 8232);
                }
                v57 = v27 + v41;
                v58 = *(uint32_u *)v57;
                v59 = *(float_u *)(a4 + ((uint64_t)v58 << 2) + 8232);
                if (__builtin_expect(!!(v55 > v59), 1)) {
                    *(uint32_u *)v57 = v56;
                    *(uint32_u *)v27 = v58;
                    v60 = v27 + (v52 << 2);
                    v61 = *(uint32_u *)v60;
                    if (*(float_u *)(a4 + ((uint64_t)v61 << 2) + 8232) > v59) {
                        *(uint32_u *)v27 = v61;
                        *(uint32_u *)v60 = v58;
                    }
                }
                v62 = -v46;
                v63 = *(uint32_u *)(v26 - v47);
                v64 = v26 + (v52 << 2);
                v65 = *(uint32_u *)v64;
                v66 = *(float_u *)(a4 + ((uint64_t)v65 << 2) + 8232);
                if (!(*(float_u *)(a4 + ((uint64_t)v63 << 2) + 8232) > v66)) {
                    v67 = v65;
                } else {
                    *(uint32_u *)v64 = v63;
                    *(uint32_u *)(v26 + (v62 << 2)) = v65;
                    v67 = *(uint32_u *)v64;
                    v66 = *(float_u *)(a4 + (v67 << 2) + 8232);
                }
                v68 = *(uint32_u *)v26;
                v69 = *(float_u *)(a4 + ((uint64_t)v68 << 2) + 8232);
                if (v66 > v69) {
                    *(uint32_u *)v26 = v67;
                    *(uint32_u *)v64 = v68;
                    v70 = v26 + (v62 << 2);
                    v71 = *(uint32_u *)v70;
                    if (*(float_u *)(a4 + ((uint64_t)v71 << 2) + 8232) > v69) {
                        *(uint32_u *)v64 = v71;
                        *(uint32_u *)v70 = v68;
                    }
                }
                v72 = *(uint32_u *)v42;
                v73 = *(uint32_u *)v27;
                v74 = *(float_u *)(a4 + ((uint64_t)v73 << 2) + 8232);
                if (!(*(float_u *)(a4 + ((uint64_t)v72 << 2) + 8232) > v74)) {
                    v75 = v74;
                    v76 = v73;
                } else {
                    *(uint32_u *)v27 = v72;
                    *(uint32_u *)v42 = v73;
                    v76 = *(uint32_u *)v27;
                    v75 = *(float_u *)(a4 + (v76 << 2) + 8232);
                }
                v77 = *(uint32_u *)v64;
                v78 = *(float_u *)(a4 + ((uint64_t)v77 << 2) + 8232);
                if (!(v75 > v78)) {
                    v36 = v27;
                } else {
                    *(uint32_u *)v64 = v76;
                    *(uint32_u *)v27 = v77;
                    v79 = *(uint32_u *)v42;
                    if (!(*(float_u *)(a4 + ((uint64_t)v79 << 2) + 8232) > v78)) {
                        v36 = v27;
                    } else {
                        *(uint32_u *)v27 = v79;
                        *(uint32_u *)v42 = v77;
                        v36 = v27;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v80 = v36 - 4;
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v80 << 2) + 8232), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8232))) break;
                v36 = v80;
            }
            v81 = v27 + 4;
            while ((uint64_t)v81 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)v81 << 2) + 8232), *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8232))) break;
                v81 = v81 + 4;
            }
            v82 = v81;
            v83 = v36;
            for (;;) {
                if ((uint64_t)v81 < (uint64_t)a2) {
                    v84 = *(uint32_u *)v81;
                    v85 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8232);
                    v86 = *(float_u *)(a4 + ((uint64_t)v84 << 2) + 8232);
                    if (!(v86 > v85)) {
                        if (v85 > v86) goto L_b42;
                        if (v81 != v82) {
                            v87 = *(uint32_u *)v82;
                            *(uint32_u *)v82 = v84;
                            *(uint32_u *)v81 = v87;
                        }
                        v82 = v82 + 4;
                    }
                    v81 = v81 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v83 <= (uint64_t)a1) {
                    v88 = v83;
                } else {
                    do {
                        v88 = v83 - 4;
                        v89 = *(uint32_u *)v88;
                        v90 = *(float_u *)(a4 + ((uint64_t)*(uint32_u *)v36 << 2) + 8232);
                        v91 = *(float_u *)(a4 + ((uint64_t)v89 << 2) + 8232);
                        if (!(v90 > v91)) {
                            if (v91 > v90) {
                                v88 = v83;
                                goto L_b52;
                            }
                            v92 = v36 - 4;
                            if (v83 == v36) {
                                v36 = v92;
                            } else {
                                v93 = *(uint32_u *)v92;
                                *(uint32_u *)v92 = v89;
                                *(uint32_u *)v88 = v93;
                                v36 = v92;
                            }
                        }
                        v83 = v88;
                    } while ((uint64_t)v83 > (uint64_t)a1);
                }
            L_b52:
                if (v81 == a2 && v88 == a1) break;
                if (v88 == a1) {
                    v94 = *(uint32_u *)v36;
                    if (v82 == v81) {
                        v95 = v94;
                    } else {
                        *(uint32_u *)v36 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v94;
                        v95 = *(uint32_u *)v36;
                    }
                    *(uint32_u *)v36 = *(uint32_u *)v81;
                    *(uint32_u *)v81 = v95;
                    v81 = v81 + 4;
                    v36 = v36 + 4;
                    v82 = v82 + 4;
                    v83 = v88;
                } else {
                    v83 = v88 - 4;
                    if (v81 == a2) {
                        v96 = v36 - 4;
                        v97 = *(uint32_u *)v96;
                        if (v88 == v36) {
                            v98 = v97;
                        } else {
                            v99 = *(uint32_u *)v83;
                            *(uint32_u *)v83 = v97;
                            *(uint32_u *)v96 = v99;
                            v98 = v99;
                        }
                        v82 = v82 - 4;
                        *(uint32_u *)v96 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v98;
                        v36 = v96;
                    } else {
                        v100 = *(uint32_u *)v81;
                        *(uint32_u *)v81 = *(uint32_u *)v83;
                        *(uint32_u *)v83 = v100;
                        v81 = v81 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v82))) {
                sub_1413674c0(a1, v36, a3, a4);
                v2 = a2;
                a1 = v82;
            } else {
                sub_1413674c0(v82, a2, a3, a4);
                v2 = v36;
                a2 = v36;
                v82 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v82;
    }
    if (a1 == a2) {
        return;
    }
    v101 = a1 + 4;
    if (v101 == a2) {
        return;
    }
    v102 = a1;
    do {
        v103 = *(uint32_u *)(v102 + 4);
        v104 = *(float_u *)(a4 + ((uint64_t)v103 << 2) + 8232);
        if (!(*(float_u *)(a4 + ((uint64_t)*(uint32_u *)a1 << 2) + 8232) > v104)) {
            v105 = *(uint32_u *)(v101 - 4);
            v106 = v101;
            while (*(float_u *)(a4 + (v105 << 2) + 8232) > v104) {
                *(uint32_u *)v106 = v105;
                v105 = *(uint32_u *)(v106 - 8);
                v106 = v106 - 4;
            }
        } else {
            sub_140301860(a1, v101, v102 + 8);
            v106 = a1;
        }
        *(uint32_u *)v106 = v103;
        v107 = v101 + 4;
        v102 = v101;
        v101 = v107;
    } while (v101 != a2);
    return;
}

void sub_141367ba0(struct s_141367ba0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v3, *v6, *v11, *v12, *v15, *v17, *v19, *v21, *v34, *v35, *v36, *v151, *v157, *v164, *v179,
        *v180, *v185, *v193, *v194, *v214, *v223, *v224, *v229, *v237, *v238, *v257, *v262, *v273, *v276,
        *v289, *v299, *v300, *v322, *v332, *v335, *v336, *v341, *v343, *v345, *v347, *v352, *v369, *v370,
        *v375, *v383, *v384, *v408, *v409, *v414, *v422, *v423, *v444, *v448, *v471;
    struct s_141367ba0_32 *v2;
    uint32_t v4, v8, v9, v10, v38, v41, v44, v150, v156, v163, v183, v184, v212, v227, v228, v260, v261,
        v268, v269, v287, v288, v320, v321, v329, v340, v351, v373, v374, v412, v413, v443, v470;
    uint64_t v5, v32, v45, v46, v47, v148, v181, v182, v186, v195, v199, v201, v225, v226, v230, v239,
        v243, v245, v265, v266, v270, v271, v274, v285, v286, v290, v301, v305, v307, v327, v342, v344,
        v363, v367, v368, v371, v372, v376, v385, v389, v391, v410, v411, v415, v424, v428, v430, v447,
        v467;
    struct s_141367ba0_33 *v7;
    struct s_141367ba0_34 *v13;
    struct s_141367ba0_42 *v14;
    uint128_t v16, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138, v141, v142, v144, v145, v161,
        v162, v165, v173, v174, v175, v177, v178, v188, v190, v191, v192, v196, v197, v198, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v215, v216, v217, v221, v222, v232, v234, v235,
        v236, v240, v241, v242, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v258, v259,
        v277, v278, v279, v283, v284, v292, v295, v296, v297, v298, v302, v303, v304, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v331, v333, v337, v338, v346, v348, v349,
        v350, v356, v357, v358, v361, v362, v364, v365, v366, v378, v380, v381, v382, v386, v387, v388,
        v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v403, v404, v405, v417, v419, v420,
        v421, v425, v426, v427, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442,
        v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465,
        v466, v468, v469;
    int64_t v33;
    struct s_141367ba0_43 *v37;
    uint8_t v39, v40, v154, v200, v244, v306, v328, v330, v390, v429;
    struct s_141367ba0_54 *v42;
    float v43, v49, v128, v129, v139, v140, v143, v146, v147, v166, v167;
    struct s_141367ba0_55 *v48;
    struct s_141367ba0_57 *v149;
    v256_t v152, v153, v158, v159, v170, v171, v187, v218, v231, v263, v264, v280, v291, v323, v324, v334,
        v353, v354, v359, v377, v406, v416, v445, v446, v449, v472, v473;
    struct s_141367ba0_53 *v155;
    struct s_141367ba0_35 *v160;
    struct s_141367ba0_36 *v168;
    struct s_141367ba0_38 *v169;
    struct s_141367ba0_39 *v172;
    uint16_t v176, v220, v282, v325, v360, v407;
    bool v189, v233, v294, v379, v418;
    struct s_141367ba0_40 *v213;
    struct s_141367ba0_46 *v219;
    struct s_141367ba0_48 *v256;
    struct s_141367ba0_49 *v267;
    struct s_141367ba0_50 *v272;
    struct s_141367ba0_51 *v275;
    struct s_141367ba0_52 *v281;
    struct s_145243880_2 *v293;
    struct s_141369eb0_0 *v326;
    struct s_141367ba0_45 *v339;
    struct s_141367ba0_47 *v355;
    struct s_141367ba0_41 *v402;
    uint8_t local_938[1264];
    uint128_t local_3f8;
    uint8_t local_3e8[64];
    uint8_t local_3a8[8];
    uint8_t local_3a0[8];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[32];
    uint8_t local_2b8[16];
    uint8_t local_2a8[48];
    uint8_t local_278[60];
    uint8_t local_238[80];
    uint8_t local_1e8[256];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a2 + (uint64_t)a4 * 1392;
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 1392) != 0), 0)) {
        return;
    }
    v2 = v1 + 16;
    v3 = v1 + 36;
    *(uint32_u *)v3 = 0;
    v4 = *(uint32_u *)v2;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 == 0x1ffff), 1)) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
    if (((v8 >> 17) & 0x3ff) != v4 >> 22) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    v9 = v7->f0x30_32;
    v10 = v8 & v9;
    if (v10 != v9) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    v11 = (void *)v7->f0x0_64;
    if (v11 == NULL) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    v12 = v11 + (uint32_t)v5 * v7->f0x8_32;
    v13 = *(ptr_u *)(v12 + 56);
    if (v13 == NULL) {
        v6 = v1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 7;
        return;
    }
    if (v13->f0x156_8 == 3) {
        *(uint32_u *)(v1 + 20) = 0;
        return;
    }
    *(ptr_u *)&local_1e8[232] = v2;
    *(uint32_u *)&local_1e8[252] = a3;
    *(ptr_u *)&local_1e8[144] = v13;
    if (__builtin_expect(!!(*(uint8_t *)(v12 + 48) == 2), 0)) {
        v14 = (struct s_141367ba0_42 *)sub_144f1bf10(*(uint32_u *)(v12 + 156));
        if (v14 == NULL) {
            *(uint8_t *)(*(uint64_u *)&local_1e8[232] + 1376) = 1;
            return;
        }
        if ((int32_t)v14->f0x24_32 < 1) {
            *(uint8_t *)(*(uint64_u *)&local_1e8[232] + 1376) = 1;
            return;
        }
        v15 = v12 + 112;
        v16 = *(uint128_t *)v15;
        v17 = v12 + 64;
        v18 = *(uint128_t *)v17;
        v19 = v12 + 96;
        v20 = *(uint128_t *)v19;
        v21 = v12 + 80;
        v22 = *(uint128_t *)v21;
        v23 = v_shuffle32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v16);
        v26 = v_shuffle32x4(v18, v20, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v26, v27, 2, 6, 3, 7);
        v30 = (uint32_t)v25;
        v31 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
        v32 = 0;
        v33 = 0;
        do {
            v34 = (void *)v14->f0x30_64;
            if (v34 == NULL) goto continue_b61;
            v35 = v34 + v32;
            v36 = v35 + 8;
            v37 = *(ptr_u *)v36;
            v38 = *(uint32_u *)(v35 + 88);
            v39 = v37->f0x18_8;
            v40 = (uint8_t)((v38 >> 18) & 1) | v39;
            if (__builtin_expect(!!((v40 & 1) != 0), 0)) {
                v41 = *(uint32_u *)(v35 + 184);
                *(ptr_u *)&local_1e8[192] = v14;
                v42 = (struct s_141367ba0_54 *)sub_1412b1fc0((uint8_t)v38, v41);
                if (v42 == NULL) {
                    v14 = *(ptr_u *)&local_1e8[192];
                    goto continue_b61;
                }
            } else {
                if ((v39 & 2) != 0 && (v39 & 4) == 0 && (v38 & 0x400000) == 0) goto continue_b61;
                v43 = v37->f0x8_f32;
                if (0.0f > v43) goto continue_b61;
                if (0.01f > f32_min_x86(1.0f, v43)) goto continue_b61;
                v44 = *(uint32_u *)(v35 + 184);
                *(ptr_u *)&local_1e8[192] = v14;
                v42 = (struct s_141367ba0_54 *)sub_1412b1fc0((uint8_t)v38, v44);
                if (__builtin_expect(!!(v42 == NULL), 1)) {
                    v14 = *(ptr_u *)&local_1e8[192];
                    goto L_b150;
                }
            }
            v45 = sub_144da28f0(v42->f0x9c_32);
            v14 = *(ptr_u *)&local_1e8[192];
            if ((((uint8_t)v45 | v40) & 1) != 0) goto continue_b61;
        L_b150:
            v46 = v37->f0x30_32;
            *(ptr_u *)&local_1e8[192] = v14;
            v47 = sub_144fd0040(v12, v46);
            v14 = *(ptr_u *)&local_1e8[192];
            if ((uint8_t)v47 == 0) goto continue_b61;
            v48 = *(ptr_u *)v36;
            v49 = v48->f0x8_f32;
            if (!(0.0f > v49)) {
                if (f32_min_x86(1.0f, v49) > 0.9f) goto continue_b61;
            }
            *(float_u *)&local_1e8[240] = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v48, 3))(v48, 1, 0.9f)), 0.3f, -0.6f);
            if (__builtin_expect(!!((uint8_t)sub_1410672c0(v35, local_238, 0) != 0), 1)) {
                if ((uint8_t)sub_14006ba10(v35, local_2b8, local_2a8) != 0) {
                    sub_1410675e0(local_278, v12, *(uint32_u *)(*(uint64_u *)v36 + 48));
                    v50 = *(uint32_u *)local_278;
                    v51 = *(uint32_u *)&local_278[4];
                    v52 = *(uint32_u *)&local_278[8];
                    v53 = *(uint32_u *)&local_238[20];
                    v54 = *(uint32_u *)&local_278[16];
                    v55 = *(uint32_u *)&local_278[20];
                    v56 = v_fmuladd32x4(v20, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v18)));
                    v57 = *(uint32_u *)&local_278[32];
                    v58 = *(uint32_u *)&local_278[24];
                    v59 = *(uint32_u *)&local_278[36];
                    *(uint128_t *)&local_2a8[16] = v56;
                    v60 = v_fmuladd32x4(v20, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v18)));
                    v61 = *(uint32_u *)&local_278[40];
                    v62 = *(uint32_u *)&local_278[52];
                    v63 = *(uint32_u *)&local_278[56];
                    *(uint128_t *)&local_1e8[128] = v60;
                    v64 = v_fmuladd32x4(v20, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v18)));
                    v65 = *(uint32_u *)&local_278[48];
                    *(uint128_t *)&local_1e8[176] = v64;
                    v66 = v_shuffle32x4(v56, v64, 0, 4, 1, 5);
                    v67 = v_shuffle32x4(v60, 0, 0, 4, 1, 5);
                    *(uint128_t *)&local_1e8[208] = v_fmuladd32x4(v20, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v25)));
                    v68 = *(uint128_t *)v17;
                    v69 = *(uint32_u *)&local_238[4];
                    *(uint128_t *)&local_2a8[32] = v_shuffle32x4(v_shuffle32x4(v56, v64, 2, 6, 3, 7), v_shuffle32x4(v60, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    *(uint128_t *)&local_1e8[160] = v_shuffle32x4(v66, v67, 2, 6, 3, 7);
                    v70 = *(uint128_t *)v15;
                    *(uint128_t *)&local_1e8[112] = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
                    v71 = *(uint128_t *)v21;
                    *(uint128_t *)&local_238[64] = v70;
                    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v73 = *(uint32_u *)local_238;
                    v74 = *(uint32_u *)&local_238[48];
                    v75 = *(uint32_u *)&local_238[16];
                    v76 = *(uint32_u *)&local_238[32];
                    v77 = *(uint32_u *)&local_238[36];
                    v78 = *(uint128_t *)&local_1e8[208];
                    v79 = *(uint32_u *)&local_238[52];
                    v80 = *(uint128_t *)v19;
                    v81 = *(uint32_u *)&local_238[8];
                    v82 = *(uint32_u *)&local_238[24];
                    *(uint128_t *)local_3e8 = v_fmuladd32x4(v80, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v68)));
                    v83 = *(uint32_u *)&local_238[40];
                    *(uint128_t *)&local_3e8[16] = v_fmuladd32x4(v80, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v68)));
                    v84 = *(uint32_u *)&local_238[56];
                    *(uint128_t *)&local_3e8[32] = v_fmuladd32x4(v80, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v68)));
                    v85 = (uint32_t)v78;
                    v86 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), *(uint128_u *)&local_1e8[160], v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)&local_1e8[112]));
                    *(uint128_t *)&local_3e8[48] = v_fmuladd32x4(v80, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v70))));
                    v87 = *(uint128_t *)&local_2a8[32];
                    *(uint128_t *)&local_2d8[16] = v_fmuladd32x4(v87, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v86);
                    *(uint128_t *)local_2d8 = *(uint128_t *)&local_238[64];
                    sub_144dc3790(local_2d8, local_3a8);
                    v88 = *(uint128_t *)local_2a8;
                    v89 = *(uint128_t *)local_2b8;
                    *(uint32_u *)local_1e8 = 0;
                    local_398 = v88;
                    local_388 = v89;
                    sub_140252350(local_938, &local_388, &local_398, local_3e8, local_3a0, local_1e8, 0);
                    v90 = *(uint32_u *)&local_938[16];
                    v91 = *(uint128_t *)&local_1e8[112];
                    v92 = *(uint128_t *)&local_2d8[16];
                    v93 = *(uint32_u *)&local_938[20];
                    v94 = *(uint32_u *)&local_938[24];
                    v95 = *(uint128_t *)&local_1e8[208];
                    *(uint128_t *)&local_1e8[48] = v18;
                    *(uint128_t *)&local_1e8[64] = v22;
                    *(uint128_t *)&local_1e8[80] = v20;
                    *(uint128_t *)&local_1e8[96] = v25;
                    v96 = v_fneg32x4(v91);
                    v97 = v_fmuladd32x4(v87, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0)), *(uint128_u *)&local_1e8[160], v_fmuladd32x4(v96, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v92))));
                    v98 = (uint32_t)v97;
                    v99 = *(uint32_u *)&local_938[64];
                    v100 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v97, v97, 1, 1, 3, 3)), *(float_u *)&local_1e8[240]));
                    v101 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), *(uint128_u *)&local_1e8[176], v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)&local_1e8[128], v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)&local_2a8[16], v95)));
                    v102 = *(uint32_u *)&local_938[32];
                    v103 = *(uint32_u *)&local_938[48];
                    v104 = (uint32_t)v101;
                    v105 = *(uint128_t *)&local_1e8[160];
                    v106 = *(uint32_u *)&local_938[36];
                    *(uint128_t *)&local_238[64] = v_fmuladd32x4(v23, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v31)));
                    v107 = *(uint128_t *)&local_2a8[32];
                    v108 = v_fneg32x4(v105);
                    v109 = *(uint32_u *)&local_938[40];
                    v110 = v_fmuladd32x4(v107, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v108, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v92))));
                    v111 = *(uint32_u *)&local_938[52];
                    v112 = (uint32_t)v110;
                    v113 = *(uint32_u *)&local_938[68];
                    *(uint128_t *)&local_1e8[112] = v_fmuladd32x4(v108, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v92));
                    v114 = *(uint128_t *)&local_2a8[16];
                    v115 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v110, v110, 1, 1, 3, 3)), *(float_u *)&local_1e8[240]));
                    v116 = v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)&local_1e8[128], v_fmuladd32x4(v114, v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)&local_1e8[208]));
                    v117 = *(uint128_u *)&local_238[64];
                    *(uint128_t *)&local_1e8[160] = v_shuffle64x2(v117, v117, 1, 0);
                    v118 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), *(uint128_u *)&local_1e8[176], v116);
                    v119 = *(uint32_u *)&local_938[56];
                    v120 = v_fmuladd32x4(v107, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fneg32x4(*(uint128_t *)&local_1e8[112]));
                    v121 = *(uint32_u *)&local_938[72];
                    *(uint128_t *)&local_1e8[112] = v120;
                    v122 = (uint32_t)v120;
                    v123 = v_fmuladd32x4(v107, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v108, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v92))));
                    v124 = *(uint128_t *)&local_1e8[208];
                    v125 = (uint32_t)v118;
                    v126 = (uint32_t)v123;
                    v127 = v_fmuladd32x4(v23, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v31)));
                    v128 = as_f32((uint32_t)*(uint128_t *)&local_1e8[160]);
                    *(float_u *)&local_1e8[208] = f32_min_x86(1000.0f, v128);
                    v129 = as_f32((uint32_t)v_shuffle64x2(v127, v127, 1, 2));
                    *(float_u *)&local_1e8[208] = f32_min_x86(*(float_u *)&local_1e8[208], v129);
                    v130 = *(uint128_t *)&local_1e8[128];
                    *(float_u *)&local_1e8[160] = f32_max_x86(f32_max_x86(-1000.0f, v128), v129);
                    v131 = *(uint128_t *)&local_1e8[112];
                    v132 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v131, v131, 1, 1, 3, 3)), *(float_u *)&local_1e8[240]));
                    v133 = v_fmuladd32x4(v_shuffle32x4(v131, v131, 2, 2, 6, 6), *(uint128_u *)&local_1e8[176], v_fmuladd32x4(v130, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v124)));
                    v134 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 3, 3)), *(float_u *)&local_1e8[240]));
                    v135 = v_fmuladd32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), *(uint128_u *)&local_1e8[176], v_fmuladd32x4(v130, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v114, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v124)));
                    v136 = (uint32_t)v133;
                    v137 = (uint32_t)v135;
                    v138 = v_fmuladd32x4(v23, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v31)));
                    v139 = as_f32((uint32_t)v_shuffle64x2(v138, v138, 1, 2));
                    v140 = f32_min_x86(*(float_u *)&local_1e8[208], v139);
                    *(float_u *)&local_1e8[240] = f32_max_x86(*(float_u *)&local_1e8[160], v139);
                    v141 = *(uint128_t *)&local_238[64];
                    v142 = v_fmuladd32x4(v23, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v31)));
                    v143 = as_f32((uint32_t)v_shuffle64x2(v142, v142, 1, 2));
                    v144 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x447a0000447a0000, 0x447a0000447a0000), v141), v127), v138), v142);
                    v145 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), v141), v127), v138), v142);
                    v146 = (f32_min_x86(v140, v143) + f32_max_x86(*(float_u *)&local_1e8[240], v143)) * 0.5f;
                    v147 = v146 - *(float_u *)&local_2b8[8];
                    *(uint128_t *)local_1e8 = v_shuffle32x4(v_shuffle32x4(v144, (uint128_t)as_u32(v146), 0, 1, 4, 3), v144, 0, 1, 2, 4);
                    *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_shuffle32x4(v145, (uint128_t)as_u32(v147 + *(float_u *)&local_2a8[8]), 0, 1, 4, 3), v145, 0, 1, 2, 4);
                    v148 = sub_141369eb0(*(uint64_u *)&local_1e8[144], (uint16_t)*(uint32_u *)&local_1e8[252], local_1e8);
                    v149 = *(ptr_u *)&local_1e8[232];
                    *(uint32_u *)&local_1e8[32] = v148;
                    v150 = v149->f0x14_32;
                    if (v150 != v149->f0x10_32) {
                        v149->f0x14_32 = v150 + 1;
                        v151 = (void *)v149 + (uint64_t)v150 * 112;
                        *(uint128_t *)(v151 + 32) = *(uint128_t *)local_1e8;
                        *(uint128_t *)(v151 + 48) = *(uint128_t *)&local_1e8[16];
                        v152 = *(v256_u *)&local_1e8[32];
                        v153 = *(v256_u *)&local_1e8[80];
                        *(v256_u *)(v151 + 96) = *(v256_u *)&local_1e8[64];
                        *(v256_u *)(v151 + 64) = v152;
                        *(v256_u *)(v151 + 112) = v153;
                    }
                }
            }
            v14 = *(ptr_u *)&local_1e8[192];
        continue_b61:
            v33 = v33 + 1;
            v32 = v32 + 192;
        } while (v33 < (int32_t)v14->f0x24_32);
        *(uint8_t *)(*(uint64_u *)&local_1e8[232] + 1376) = 1;
        return;
    }
    v154 = *(uint8_t *)(v1 + 20) & 4;
    *(ptr_u *)&local_1e8[240] = a2;
    if (v154 != 0) {
        v155 = (struct s_141367ba0_53 *)sub_144fbbe70(*(uint32_u *)(v12 + 156));
        if (v155 != NULL) {
            *(uint64_u *)local_938 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_938[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_938[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_938[24] = 0xff7fffffff7fffff;
            sub_144fbdf60(v155, &local_938[48]);
            sub_140686e30(v155->f0x8_64, local_1e8);
            *(v256_u *)local_938 = *(v256_u *)local_1e8;
            *(uint32_u *)&local_938[32] = (uint32_t)sub_141369eb0(v13, (uint16_t)a3, local_938);
            v156 = *(uint32_u *)v3;
            if (v156 == *(uint32_u *)(v1 + 32)) {
                v2->f0x560_8 = 1;
                return;
            }
            *(uint32_u *)v3 = v156 + 1;
            v157 = (void *)v2 + (uint64_t)v156 * 112;
            *(uint128_t *)(v157 + 32) = *(uint128_t *)local_938;
            *(uint128_t *)(v157 + 48) = *(uint128_t *)&local_938[16];
            v158 = *(v256_u *)&local_938[32];
            v159 = *(v256_u *)&local_938[80];
            *(v256_u *)(v157 + 96) = *(v256_u *)&local_938[64];
            *(v256_u *)(v157 + 64) = v158;
            *(v256_u *)(v157 + 112) = v159;
            v2->f0x560_8 = 1;
            return;
        }
    }
    v160 = (struct s_141367ba0_35 *)sub_144e63d10(a1->f0x9c_32);
    if (v160 == NULL) {
        v161 = 0xff7fffff;
        v162 = 0x7f7fffff;
        v163 = 0;
    } else {
        v164 = (void *)v160->f0x928_64;
        if (v164 == NULL) {
            v161 = 0xff7fffff;
            v162 = 0x7f7fffff;
            v163 = 0;
        } else {
            v165 = VCALL(v164, 5)(v164, a2, v9, v10);
            v166 = as_f32((uint32_t)v165) + as_f32((uint32_t)v165);
            v163 = as_u32(v166);
            sub_1406e5a30((void *)v160 + 1600, local_938);
            v167 = *(float_u *)&local_938[8];
            v161 = (uint128_t)as_u32(v167 + -0.3f);
            v162 = insert128(v165, as_u32(v166 + 0.3f + v167), 0, 32);
        }
    }
    *(uint128_t *)&local_1e8[208] = v161;
    v168 = (struct s_141367ba0_36 *)sub_144e258f0(v12);
    if (v168 != NULL) {
        v169 = *(ptr_u *)(v168->f0x8_64 + 32);
        if (v169 != NULL) {
            v170 = *(v256_u *)((void *)v13 + 80);
            v171 = *(v256_u *)((void *)v13 + 96);
            v172 = *(ptr_u *)&local_1e8[240];
            *(uint128_t *)&local_1e8[192] = v162;
            *(ptr_u *)&local_1e8[176] = v169;
            *(uint32_u *)&local_1e8[160] = v163;
            *(v256_u *)&local_1e8[16] = v171;
            *(v256_u *)local_1e8 = v170;
            v173 = *(uint128_t *)((void *)v13 + 128);
            v174 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v173, v173, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v175 = v_fmuladd32x4(v_shuffle64x2(v174, v174, 1, 3), 0x4200000042000000, v173);
            *(uint128_t *)&local_1e8[48] = v175;
            v172->f0x6cc24_32 = 0;
            v172->f0x6cc34_32 = 0;
            v176 = v169->f0x9a_16;
            if (v176 == 0) {
                v177 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                v178 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
            } else {
                v179 = (void *)v172 + 0x6cc20;
                v180 = (void *)v172 + 0x6cc30;
                v181 = (uint32_t)v176 << 3;
                *(ptr_u *)&local_1e8[128] = v168;
                v182 = 0;
                for (;;) {
                    v183 = v172->f0x6cc24_32;
                    if (__builtin_expect(!!(v183 == v172->f0x6cc20_32), 1)) {
                        v184 = v183;
                        break;
                    }
                    v185 = *(ptr_u *)(v169->f0x70_64 + v182);
                    if (v185 != NULL) {
                        v186 = v169->f0x78_64 + (v182 << 3);
                        v187 = *(v256_u *)v186;
                        *(v256_u *)&local_938[32] = *(v256_u *)(v186 + 32);
                        *(v256_u *)local_938 = v187;
                        v188 = *(uint128_t *)(v185 + 48);
                        local_368 = *(uint128_t *)(v185 + 32);
                        local_378 = v188;
                        sub_145243880(&local_378, &local_368, v179, v180, local_1e8, local_938);
                        v169 = *(ptr_u *)&local_1e8[176];
                    }
                    v172 = *(ptr_u *)&local_1e8[240];
                    v182 = v182 + 8;
                    if (v181 == v182) {
                        v184 = v172->f0x6cc24_32;
                        break;
                    }
                }
                v189 = v184 == 0;
                if (v189) {
                    v13 = *(ptr_u *)&local_1e8[144];
                    v168 = *(ptr_u *)&local_1e8[128];
                    v177 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                    v178 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                } else {
                    v13 = *(ptr_u *)&local_1e8[144];
                    v168 = *(ptr_u *)&local_1e8[128];
                    if (v189 | ((v184 >> 31) & 1)) {
                        v177 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                        v178 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                    } else {
                        v190 = *(uint128_t *)local_1e8;
                        v191 = *(uint128_t *)&local_1e8[16];
                        v192 = *(uint128_t *)&local_1e8[32];
                        v193 = (void *)v172->f0x6cc28_64;
                        v194 = (void *)v172->f0x6cc38_64;
                        v195 = v184;
                        v196 = v192 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v197 = v191 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v198 = v190 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v199 = 0;
                        v178 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        v177 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                        v200 = 0;
                        do {
                            v201 = v199 << 4;
                            for (;;) {
                                v202 = *(uint128_t *)(v193 + v201);
                                v203 = *(uint128_t *)(v194 + v201);
                                v204 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v203, v202));
                                v205 = (uint32_t)v204;
                                v206 = v_fmuladd32x4(v192, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v191, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmuladd32x4(v190, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v175)));
                                v207 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v203, v202));
                                v208 = (uint32_t)v207;
                                v209 = v_fmuladd32x4(v196, v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_fmuladd32x4(v197, v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fmul32x4(v198, v_shuffle32x4(v208, v208, 0, 0, 0, 0))));
                                v210 = v_fsub32x4(v206, v209);
                                v162 = *(uint128_t *)&local_1e8[192];
                                if (!(as_f32((uint32_t)*(uint128_t *)&local_1e8[192]) >= as_f32((uint32_t)v_shuffle64x2(v210, v210, 1, 2)))) goto continue_b28;
                                v211 = v_fadd32x4(v206, v209);
                                if (as_f32((uint32_t)v_shuffle64x2(v211, v211, 1, 2)) >= *(float_u *)&local_1e8[208]) break;
                            continue_b28:
                                v199 = v199 + 1;
                                if (v195 == v199) {
                                    if ((v200 & 1) != 0) goto break_b31;
                                    v177 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                    v178 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                    goto break_b31;
                                }
                                v201 = v201 + 16;
                            }
                            v178 = v_fmin_x86_32x4(v178, v202);
                            v177 = v_fmax_x86_32x4(v177, v203);
                            v199 = v199 + 1;
                            v200 = 1;
                        } while (v199 != v195);
                    }
                }
            }
        break_b31:
            v212 = v13->f0xf8_64;
            v213 = (struct s_141367ba0_40 *)v168->f0x170_64;
            if (v213 != NULL) {
                if (v213->f0x460_32 != 0) {
                    *(uint64_u *)local_938 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_938[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_938[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_938[24] = 0xff7fffffff7fffff;
                    v214 = (void *)v213->f0x100_64;
                    v215 = *(uint128_t *)(v214 + 128);
                    *(ptr_u *)&local_1e8[128] = v214;
                    v216 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v215, v215, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v217 = v_fmuladd32x4(v_shuffle64x2(v216, v216, 1, 3), 0x4200000042000000, v215);
                    v218 = *(v256_u *)(v214 + 80);
                    *(v256_u *)&local_938[64] = *(v256_u *)(v214 + 96);
                    *(v256_u *)&local_938[48] = v218;
                    *(uint128_t *)&local_938[96] = v217;
                    v219 = (struct s_141367ba0_46 *)v213->f0x108_64;
                    v172->f0x6cc24_32 = 0;
                    v172->f0x6cc34_32 = 0;
                    v220 = v219->f0x9a_16;
                    if (__builtin_expect(!!(v220 == 0), 0)) {
                        v221 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                        v222 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                    } else {
                        v223 = (void *)v172 + 0x6cc20;
                        v224 = (void *)v172 + 0x6cc30;
                        v225 = (uint32_t)v220 << 3;
                        v226 = 0;
                        for (;;) {
                            v227 = v172->f0x6cc24_32;
                            if (__builtin_expect(!!(v227 == v172->f0x6cc20_32), 1)) {
                                v228 = v227;
                                break;
                            }
                            v229 = *(ptr_u *)(v219->f0x70_64 + v226);
                            if (v229 != NULL) {
                                v230 = v219->f0x78_64 + (v226 << 3);
                                v231 = *(v256_u *)v230;
                                *(v256_u *)&local_1e8[32] = *(v256_u *)(v230 + 32);
                                *(v256_u *)local_1e8 = v231;
                                v232 = *(uint128_t *)(v229 + 48);
                                local_348 = *(uint128_t *)(v229 + 32);
                                local_358 = v232;
                                sub_145243880(&local_358, &local_348, v223, v224, &local_938[48], local_1e8);
                                v172 = *(ptr_u *)&local_1e8[240];
                            }
                            v226 = v226 + 8;
                            if (v225 == v226) {
                                v228 = v172->f0x6cc24_32;
                                break;
                            }
                        }
                        v233 = v228 == 0;
                        if (v233) {
                            v221 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            v222 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                        } else if (v233 | ((v228 >> 31) & 1)) {
                            v221 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            v222 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                        } else {
                            v234 = *(uint128_t *)&local_938[48];
                            v235 = *(uint128_t *)&local_938[64];
                            v236 = *(uint128_t *)&local_938[80];
                            v237 = (void *)v172->f0x6cc28_64;
                            v238 = (void *)v172->f0x6cc38_64;
                            v239 = v228;
                            v240 = v236 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v241 = v235 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v242 = v234 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v243 = 0;
                            v222 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v221 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v244 = 0;
                            do {
                                v245 = v243 << 4;
                                for (;;) {
                                    v246 = *(uint128_t *)(v237 + v245);
                                    v247 = *(uint128_t *)(v238 + v245);
                                    v248 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v247, v246));
                                    v249 = (uint32_t)v248;
                                    v250 = v_fmuladd32x4(v236, v_shuffle32x4(v248, v248, 2, 2, 6, 6), v_fmuladd32x4(v235, v_shuffle32x4(v248, v248, 1, 1, 5, 5), v_fmuladd32x4(v234, v_shuffle32x4(v249, v249, 0, 0, 0, 0), v217)));
                                    v251 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v247, v246));
                                    v252 = (uint32_t)v251;
                                    v253 = v_fmuladd32x4(v240, v_shuffle32x4(v251, v251, 2, 2, 6, 6), v_fmuladd32x4(v241, v_shuffle32x4(v251, v251, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v252, v252, 0, 0, 0, 0), v242)));
                                    v254 = v_fsub32x4(v250, v253);
                                    if (as_f32((uint32_t)*(uint128_t *)&local_1e8[192]) >= as_f32((uint32_t)v_shuffle64x2(v254, v254, 1, 2)) && (v255 = v_fadd32x4(v250, v253), as_f32((uint32_t)v_shuffle64x2(v255, v255, 1, 2)) >= *(float_u *)&local_1e8[208])) break;
                                    v243 = v243 + 1;
                                    if (__builtin_expect(!!(v239 == v243), 0)) {
                                        if ((v244 & 1) != 0) goto L_b110;
                                        v221 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                        v222 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                        goto L_b110;
                                    }
                                    v245 = v245 + 16;
                                }
                                v222 = v_fmin_x86_32x4(v222, v246);
                                v221 = v_fmax_x86_32x4(v221, v247);
                                v243 = v243 + 1;
                                v244 = 1;
                            } while (v243 != v239);
                        }
                    }
                L_b110:
                    v256 = *(ptr_u *)&local_1e8[232];
                    v257 = (void *)v256 + 32;
                    v258 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v221, v222), u128(0xba83126fba83126f, 0xba83126fba83126f));
                    v259 = v_fmin_x86_32x4(v_shuffle32x4(v258, v258, 0, 1, 6, 4), u128(0x3d6147ae3d6147ae, 0x3d6147ae3d6147ae));
                    *(uint128_t *)local_938 = v_fadd32x4(v222, v259);
                    *(uint128_t *)&local_938[16] = v_fsub32x4(v221, v259);
                    v260 = v256->f0x14_32;
                    v261 = v260 + 1;
                    v256->f0x14_32 = v261;
                    v262 = (void *)v256 + (uint64_t)v260 * 112;
                    *(uint128_t *)(v262 + 32) = *(uint128_t *)local_938;
                    *(uint128_t *)(v262 + 48) = *(uint128_t *)&local_938[16];
                    v263 = *(v256_u *)&local_938[32];
                    v264 = *(v256_u *)&local_938[80];
                    *(v256_u *)(v262 + 96) = *(v256_u *)&local_938[64];
                    *(v256_u *)(v262 + 64) = v263;
                    *(v256_u *)(v262 + 112) = v264;
                    v265 = (((uint64_t)(uint32_t)v213->f0x460_64 << 3) + 15) & 0xfffffffffffffff0;
                    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v261);
                    v266 = (uint64_t)local_938 - v265;
                    v267 = (struct s_141367ba0_49 *)v213->f0x450_64;
                    if (v267 == NULL) {
                        sub_14136a660(v266, v266, 0);
                        v2 = *(ptr_u *)&local_1e8[232];
                        v268 = v2->f0x14_32;
                    } else {
                        v269 = 0;
                        for (;;) {
                            v270 = v269 + 1;
                            *(ptr_u *)(v266 + ((uint64_t)v269 << 3)) = v267;
                            v267 = (struct s_141367ba0_49 *)v267->f0x438_64;
                            if (v267 != NULL) {
                                v269 = v270;
                            } else {
                                break;
                            }
                        }
                        v271 = v266 + (v270 << 3);
                        *(uint64_u *)&local_1e8[160] = v271;
                        sub_14136a660(v266, v271, v270);
                        if (v269 == -1) {
                            v2 = *(ptr_u *)&local_1e8[232];
                            v268 = v2->f0x14_32;
                        } else {
                            v272 = *(ptr_u *)&local_1e8[240];
                            v273 = (void *)v272 + 0x6cc30;
                            *(ptr_u *)&local_1e8[176] = (void *)v272 + 0x6cc20;
                            *(uint64_u *)&local_1e8[144] = 0x7fffffff7fffffff;
                            *(uint64_u *)&local_1e8[152] = 0x7fffffff7fffffff;
                            v274 = v266;
                            for (;;) {
                                v275 = *(ptr_u *)v274;
                                *(uint64_u *)local_1e8 = 0x7f7fffff7f7fffff;
                                *(uint64_u *)&local_1e8[8] = 0x7f7fffff7f7fffff;
                                *(uint64_u *)&local_1e8[16] = 0xff7fffffff7fffff;
                                *(uint64_u *)&local_1e8[24] = 0xff7fffffff7fffff;
                                v276 = (void *)v275->f0x100_64;
                                v277 = *(uint128_t *)(v276 + 128);
                                v278 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v277, v277, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v279 = v_fmuladd32x4(v_shuffle64x2(v278, v278, 1, 3), 0x4200000042000000, v277);
                                v280 = *(v256_u *)(v276 + 80);
                                *(v256_u *)&local_1e8[64] = *(v256_u *)(v276 + 96);
                                *(v256_u *)&local_1e8[48] = v280;
                                *(uint128_t *)&local_1e8[96] = v279;
                                v281 = (struct s_141367ba0_52 *)v275->f0x108_64;
                                v272->f0x6cc24_32 = 0;
                                v272->f0x6cc34_32 = 0;
                                v282 = v281->f0x9a_16;
                                if (__builtin_expect(!!(v282 == 0), 0)) {
                                    v283 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                    v284 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                } else {
                                    v285 = (uint32_t)v282 << 3;
                                    v286 = 0;
                                    for (;;) {
                                        v287 = v272->f0x6cc24_32;
                                        if (v287 == v272->f0x6cc20_32) {
                                            v288 = v287;
                                            break;
                                        }
                                        v289 = *(ptr_u *)(v281->f0x70_64 + v286);
                                        if (v289 != NULL) {
                                            v290 = v281->f0x78_64 + (v286 << 3);
                                            v291 = *(v256_u *)v290;
                                            *(v256_u *)&local_238[32] = *(v256_u *)(v290 + 32);
                                            *(v256_u *)local_238 = v291;
                                            v292 = *(uint128_t *)(v289 + 48);
                                            local_328 = *(uint128_t *)(v289 + 32);
                                            local_338 = v292;
                                            *(ptr_u *)(v266 - 16) = &local_1e8[48];
                                            v293 = *(ptr_u *)&local_1e8[176];
                                            *(ptr_u *)(v266 - 8) = local_238;
                                            sub_145243880(&local_338, &local_328, v293, v273, __unset(stack_28), __unset(stack_30));
                                        }
                                        v272 = *(ptr_u *)&local_1e8[240];
                                        v286 = v286 + 8;
                                        if (v285 == v286) {
                                            v288 = v272->f0x6cc24_32;
                                            break;
                                        }
                                    }
                                    v294 = v288 == 0;
                                    if (v294) {
                                        v283 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                        v284 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                    } else if (v294 | ((v288 >> 31) & 1)) {
                                        v283 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                        v284 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                    } else {
                                        v295 = *(uint128_t *)&local_1e8[48];
                                        v296 = *(uint128_t *)&local_1e8[144];
                                        v297 = *(uint128_t *)&local_1e8[64];
                                        v298 = *(uint128_t *)&local_1e8[80];
                                        v299 = (void *)v272->f0x6cc28_64;
                                        v300 = (void *)v272->f0x6cc38_64;
                                        v301 = v288;
                                        v302 = v298 & v296;
                                        v303 = v297 & v296;
                                        v304 = v295 & v296;
                                        v305 = 0;
                                        v284 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                        v283 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                        v306 = 0;
                                        do {
                                            v307 = v305 << 4;
                                            for (;;) {
                                                v308 = *(uint128_t *)(v299 + v307);
                                                v309 = *(uint128_t *)(v300 + v307);
                                                v310 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v309, v308));
                                                v311 = (uint32_t)v310;
                                                v312 = v_fmuladd32x4(v298, v_shuffle32x4(v310, v310, 2, 2, 6, 6), v_fmuladd32x4(v297, v_shuffle32x4(v310, v310, 1, 1, 5, 5), v_fmuladd32x4(v295, v_shuffle32x4(v311, v311, 0, 0, 0, 0), v279)));
                                                v313 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v309, v308));
                                                v314 = (uint32_t)v313;
                                                v315 = v_fmuladd32x4(v302, v_shuffle32x4(v313, v313, 2, 2, 6, 6), v_fmuladd32x4(v303, v_shuffle32x4(v313, v313, 1, 1, 5, 5), v_fmul32x4(v304, v_shuffle32x4(v314, v314, 0, 0, 0, 0))));
                                                v316 = v_fsub32x4(v312, v315);
                                                if (as_f32((uint32_t)*(uint128_t *)&local_1e8[192]) >= as_f32((uint32_t)v_shuffle64x2(v316, v316, 1, 2)) && (v317 = v_fadd32x4(v312, v315), as_f32((uint32_t)v_shuffle64x2(v317, v317, 1, 2)) >= *(float_u *)&local_1e8[208])) break;
                                                v305 = v305 + 1;
                                                if (v301 == v305) {
                                                    if ((v306 & 1) != 0) goto break_b129;
                                                    v283 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                                    v284 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                                    goto break_b129;
                                                }
                                                v307 = v307 + 16;
                                            }
                                            v284 = v_fmin_x86_32x4(v284, v308);
                                            v283 = v_fmax_x86_32x4(v283, v309);
                                            v305 = v305 + 1;
                                            v306 = 1;
                                        } while (v305 != v301);
                                    }
                                }
                            break_b129:
                                v2 = *(ptr_u *)&local_1e8[232];
                                v318 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v283, v284), u128(0xba83126fba83126f, 0xba83126fba83126f));
                                v319 = v_fmin_x86_32x4(v_shuffle32x4(v318, v318, 0, 1, 6, 4), u128(0x3d6147ae3d6147ae, 0x3d6147ae3d6147ae));
                                *(uint128_t *)local_1e8 = v_fadd32x4(v319, v284);
                                *(uint128_t *)&local_1e8[16] = v_fsub32x4(v283, v319);
                                v320 = v2->f0x14_32;
                                v321 = v320 + 1;
                                v2->f0x14_32 = v321;
                                v322 = v257 + (uint64_t)v320 * 112;
                                *(uint128_t *)v322 = *(uint128_t *)local_1e8;
                                *(uint128_t *)(v322 + 16) = *(uint128_t *)&local_1e8[16];
                                v323 = *(v256_u *)&local_1e8[32];
                                v324 = *(v256_u *)&local_1e8[80];
                                *(v256_u *)(v322 + 64) = *(v256_u *)&local_1e8[64];
                                *(v256_u *)(v322 + 32) = v323;
                                *(v256_u *)(v322 + 80) = v324;
                                if (v321 == v2->f0x10_32) {
                                    v268 = v321;
                                    break;
                                }
                                v274 = v274 + 8;
                                if (v274 == *(uint64_u *)&local_1e8[160]) {
                                    v268 = v321;
                                    break;
                                }
                            }
                        }
                    }
                    if (v268 != 0) {
                        v325 = *(uint32_u *)&local_1e8[252];
                        v326 = *(ptr_u *)&local_1e8[128];
                        v327 = 0;
                        v328 = 0;
                        do {
                            v329 = (uint32_t)sub_141369eb0(v326, v325, v257);
                            *(uint32_u *)(v257 + 32) = v329;
                            v327 = v327 + 1;
                            v330 = v328 | (v329 < 256);
                            v257 = v257 + 112;
                            v328 = v330;
                        } while (v327 < v2->f0x14_32);
                        if ((v330 & 1) != 0) {
                            v2->f0x560_8 = 1;
                            return;
                        }
                    }
                    v2->f0x5_8 = v2->f0x5_8 | 7;
                    v2->f0x560_8 = 1;
                    return;
                }
            }
            v331 = v_fsub32x4(v177, v178);
            v332 = (void *)v13 + 80;
            if (as_f32((uint32_t)v_shuffle64x2(v331, v331, 1, 2)) > *(float_u *)&local_1e8[160] || (v212 & 0x80000) != 0) {
                v333 = *(uint128_t *)&local_1e8[208];
                *(uint64_u *)local_938 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[24] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[112] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[120] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[128] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[136] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[224] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[232] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[240] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[248] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[336] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[344] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[352] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[360] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[448] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[456] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[464] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[472] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[560] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[568] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[576] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[584] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[672] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[680] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[688] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[696] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[784] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[792] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[800] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[808] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[896] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[904] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[912] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[920] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1008] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1016] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1024] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1032] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1120] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1128] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1136] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1144] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1232] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1240] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[1248] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[1256] = 0xff7fffffff7fffff;
                local_3f8 = v_shuffle32x4(v_shuffle32x4(v333, v162, 0, 4, 2, 3), v333, 0, 1, 4, 4);
                v334 = *(v256_u *)v332;
                v335 = (void *)v13 + 96;
                *(v256_u *)&local_1e8[16] = *(v256_u *)v335;
                *(v256_u *)local_1e8 = v334;
                v336 = (void *)v13 + 128;
                v337 = *(uint128_t *)v336;
                v338 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v337, v337, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_1e8[48] = v_fmuladd32x4(v_shuffle64x2(v338, v338, 1, 3), 0x4200000042000000, v337);
                v339 = *(ptr_u *)&local_1e8[176];
                sub_141369fb0(local_278, v339, local_1e8, &local_3f8, local_938);
                v340 = *(uint32_u *)&local_278[4];
                if (v340 != 0) {
                    v2 = *(ptr_u *)&local_1e8[232];
                    v341 = *(ptr_u *)&local_278[8];
                    v342 = (uint64_t)v340 * 112;
                    v343 = (void *)v2 + 32;
                    v344 = 0;
                    for (;;) {
                        v345 = v341 + v344;
                        v346 = *(uint128_t *)v345;
                        v347 = v345 + 16;
                        v348 = *(uint128_t *)v347;
                        v349 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v348, v346), u128(0xba83126fba83126f, 0xba83126fba83126f));
                        v350 = v_fmin_x86_32x4(v_shuffle32x4(v349, v349, 0, 1, 6, 4), u128(0x3d6147ae3d6147ae, 0x3d6147ae3d6147ae));
                        *(uint128_t *)v345 = v_fadd32x4(v350, v346);
                        *(uint128_t *)v347 = v_fsub32x4(v348, v350);
                        v351 = v2->f0x14_32;
                        v2->f0x14_32 = v351 + 1;
                        v352 = v343 + (uint64_t)v351 * 112;
                        *(uint128_t *)v352 = *(uint128_t *)v345;
                        *(uint128_t *)(v352 + 16) = *(uint128_t *)v347;
                        v353 = *(v256_u *)(v345 + 32);
                        v354 = *(v256_u *)(v345 + 80);
                        v344 = v344 + 112;
                        *(v256_u *)(v352 + 64) = *(v256_u *)(v345 + 64);
                        *(v256_u *)(v352 + 32) = v353;
                        *(v256_u *)(v352 + 80) = v354;
                        if (v342 == v344) {
                            v2->f0x560_8 = 1;
                            return;
                        }
                    }
                }
                v355 = *(ptr_u *)&local_1e8[240];
                *(uint64_u *)local_1e8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_1e8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_1e8[24] = 0xff7fffffff7fffff;
                v356 = *(uint128_t *)v336;
                v357 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v356, v356, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v358 = v_fmuladd32x4(v_shuffle64x2(v357, v357, 1, 3), 0x4200000042000000, v356);
                v359 = *(v256_u *)v332;
                *(v256_u *)&local_1e8[64] = *(v256_u *)v335;
                *(v256_u *)&local_1e8[48] = v359;
                *(uint128_t *)&local_1e8[96] = v358;
                v355->f0x6cc24_32 = 0;
                v355->f0x6cc34_32 = 0;
                v360 = v339->f0x9a_16;
                if (v360 == 0) {
                    v361 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                    v362 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                    v2 = *(ptr_u *)&local_1e8[232];
                    v363 = *(uint32_u *)&local_1e8[252];
                    v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                    v365 = v_fsub32x4(v361, v362);
                    v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v367 = (uint64_t)local_1e8;
                    v368 = (uint64_t)&local_1e8[16];
                } else {
                    v369 = (void *)v355 + 0x6cc20;
                    v370 = (void *)v355 + 0x6cc30;
                    v371 = (uint32_t)v360 << 3;
                    v372 = 0;
                    for (;;) {
                        v373 = v355->f0x6cc24_32;
                        if (v373 == v355->f0x6cc20_32) {
                            v374 = v373;
                            break;
                        }
                        v375 = *(ptr_u *)(v339->f0x70_64 + v372);
                        if (v375 != NULL) {
                            v376 = v339->f0x78_64 + (v372 << 3);
                            v377 = *(v256_u *)v376;
                            *(v256_u *)&local_238[32] = *(v256_u *)(v376 + 32);
                            *(v256_u *)local_238 = v377;
                            v378 = *(uint128_t *)(v375 + 48);
                            local_2e8 = *(uint128_t *)(v375 + 32);
                            local_2f8 = v378;
                            sub_145243880(&local_2f8, &local_2e8, v369, v370, &local_1e8[48], local_238);
                            v355 = *(ptr_u *)&local_1e8[240];
                            v339 = *(ptr_u *)&local_1e8[176];
                        }
                        v372 = v372 + 8;
                        if (v371 == v372) {
                            v374 = v355->f0x6cc24_32;
                            break;
                        }
                    }
                    v379 = v374 == 0;
                    if (v379) {
                        v361 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                        v362 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                        v2 = *(ptr_u *)&local_1e8[232];
                        v13 = *(ptr_u *)&local_1e8[144];
                        v363 = *(uint32_u *)&local_1e8[252];
                        v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                        v365 = v_fsub32x4(v361, v362);
                        v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v367 = (uint64_t)local_1e8;
                        v368 = (uint64_t)&local_1e8[16];
                    } else {
                        v2 = *(ptr_u *)&local_1e8[232];
                        v363 = *(uint32_u *)&local_1e8[252];
                        v13 = *(ptr_u *)&local_1e8[144];
                        if (v379 | ((v374 >> 31) & 1)) {
                            v361 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            v362 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                            v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                            v365 = v_fsub32x4(v361, v362);
                            v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v367 = (uint64_t)local_1e8;
                            v368 = (uint64_t)&local_1e8[16];
                        } else {
                            v380 = *(uint128_t *)&local_1e8[48];
                            v381 = *(uint128_t *)&local_1e8[64];
                            v382 = *(uint128_t *)&local_1e8[80];
                            v383 = (void *)v355->f0x6cc28_64;
                            v384 = (void *)v355->f0x6cc38_64;
                            v385 = v374;
                            v386 = v382 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v387 = v381 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v388 = v380 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v389 = 0;
                            v362 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v361 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v390 = 0;
                            do {
                                v391 = v389 << 4;
                                for (;;) {
                                    v392 = *(uint128_t *)(v383 + v391);
                                    v393 = *(uint128_t *)(v384 + v391);
                                    v394 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v393, v392));
                                    v395 = (uint32_t)v394;
                                    v396 = v_fmuladd32x4(v382, v_shuffle32x4(v394, v394, 2, 2, 6, 6), v_fmuladd32x4(v381, v_shuffle32x4(v394, v394, 1, 1, 5, 5), v_fmuladd32x4(v380, v_shuffle32x4(v395, v395, 0, 0, 0, 0), v358)));
                                    v397 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v393, v392));
                                    v398 = (uint32_t)v397;
                                    v399 = v_fmuladd32x4(v386, v_shuffle32x4(v397, v397, 2, 2, 6, 6), v_fmuladd32x4(v387, v_shuffle32x4(v397, v397, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v398, v398, 0, 0, 0, 0), v388)));
                                    v400 = v_fsub32x4(v396, v399);
                                    if (as_f32((uint32_t)*(uint128_t *)&local_1e8[192]) >= as_f32((uint32_t)v_shuffle64x2(v400, v400, 1, 2)) && (v401 = v_fadd32x4(v396, v399), as_f32((uint32_t)v_shuffle64x2(v401, v401, 1, 2)) >= *(float_u *)&local_1e8[208])) break;
                                    v389 = v389 + 1;
                                    if (v385 == v389) {
                                        if ((v390 & 1) != 0) {
                                            v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                                            v365 = v_fsub32x4(v361, v362);
                                            v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                            v367 = (uint64_t)local_1e8;
                                            v368 = (uint64_t)&local_1e8[16];
                                            goto L_b65;
                                        }
                                        v361 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                        v362 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                        v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                                        v365 = v_fsub32x4(v361, v362);
                                        v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                        v367 = (uint64_t)local_1e8;
                                        v368 = (uint64_t)&local_1e8[16];
                                        goto L_b65;
                                    }
                                    v391 = v391 + 16;
                                }
                                v362 = v_fmin_x86_32x4(v362, v392);
                                v361 = v_fmax_x86_32x4(v361, v393);
                                v389 = v389 + 1;
                                v390 = 1;
                            } while (v389 != v385);
                            v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                            v365 = v_fsub32x4(v361, v362);
                            v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v367 = (uint64_t)local_1e8;
                            v368 = (uint64_t)&local_1e8[16];
                        }
                    }
                }
            } else {
                v402 = *(ptr_u *)&local_1e8[176];
                *(uint64_u *)local_938 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_938[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_938[24] = 0xff7fffffff7fffff;
                v403 = *(uint128_t *)((void *)v13 + 128);
                v404 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v403, v403, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v405 = v_fmuladd32x4(v_shuffle64x2(v404, v404, 1, 3), 0x4200000042000000, v403);
                v406 = *(v256_u *)v332;
                *(v256_u *)&local_938[64] = *(v256_u *)((void *)v13 + 96);
                *(v256_u *)&local_938[48] = v406;
                *(uint128_t *)&local_938[96] = v405;
                v172->f0x6cc24_32 = 0;
                v172->f0x6cc34_32 = 0;
                v407 = v402->f0x9a_16;
                if (__builtin_expect(!!(v407 == 0), 1)) {
                    v361 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                    v362 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                    v2 = *(ptr_u *)&local_1e8[232];
                    v363 = *(uint32_u *)&local_1e8[252];
                    v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                    v365 = v_fsub32x4(v361, v362);
                    v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v367 = (uint64_t)local_938;
                    v368 = (uint64_t)&local_938[16];
                } else {
                    v408 = (void *)v172 + 0x6cc20;
                    v409 = (void *)v172 + 0x6cc30;
                    v410 = (uint32_t)v407 << 3;
                    v411 = 0;
                    for (;;) {
                        v412 = v172->f0x6cc24_32;
                        if (v412 == v172->f0x6cc20_32) {
                            v413 = v412;
                            break;
                        }
                        v414 = *(ptr_u *)(v402->f0x70_64 + v411);
                        if (v414 != NULL) {
                            v415 = v402->f0x78_64 + (v411 << 3);
                            v416 = *(v256_u *)v415;
                            *(v256_u *)&local_1e8[32] = *(v256_u *)(v415 + 32);
                            *(v256_u *)local_1e8 = v416;
                            v417 = *(uint128_t *)(v414 + 48);
                            local_308 = *(uint128_t *)(v414 + 32);
                            local_318 = v417;
                            sub_145243880(&local_318, &local_308, v408, v409, &local_938[48], local_1e8);
                            v172 = *(ptr_u *)&local_1e8[240];
                            v402 = *(ptr_u *)&local_1e8[176];
                        }
                        v411 = v411 + 8;
                        if (v410 == v411) {
                            v413 = v172->f0x6cc24_32;
                            break;
                        }
                    }
                    v418 = v413 == 0;
                    if (v418) {
                        v361 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                        v362 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                        v2 = *(ptr_u *)&local_1e8[232];
                        v13 = *(ptr_u *)&local_1e8[144];
                        v363 = *(uint32_u *)&local_1e8[252];
                        v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                        v365 = v_fsub32x4(v361, v362);
                        v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v367 = (uint64_t)local_938;
                        v368 = (uint64_t)&local_938[16];
                    } else {
                        v2 = *(ptr_u *)&local_1e8[232];
                        v363 = *(uint32_u *)&local_1e8[252];
                        v13 = *(ptr_u *)&local_1e8[144];
                        if (v418 | ((v413 >> 31) & 1)) {
                            v361 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            v362 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                            v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                            v365 = v_fsub32x4(v361, v362);
                            v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v367 = (uint64_t)local_938;
                            v368 = (uint64_t)&local_938[16];
                        } else {
                            v419 = *(uint128_t *)&local_938[48];
                            v420 = *(uint128_t *)&local_938[64];
                            v421 = *(uint128_t *)&local_938[80];
                            v422 = (void *)v172->f0x6cc28_64;
                            v423 = (void *)v172->f0x6cc38_64;
                            v424 = v413;
                            v425 = v421 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v426 = v420 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v427 = v419 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v428 = 0;
                            v362 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v361 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v429 = 0;
                            do {
                                v430 = v428 << 4;
                                for (;;) {
                                    v431 = *(uint128_t *)(v422 + v430);
                                    v432 = *(uint128_t *)(v423 + v430);
                                    v433 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v432, v431));
                                    v434 = (uint32_t)v433;
                                    v435 = v_fmuladd32x4(v421, v_shuffle32x4(v433, v433, 2, 2, 6, 6), v_fmuladd32x4(v420, v_shuffle32x4(v433, v433, 1, 1, 5, 5), v_fmuladd32x4(v419, v_shuffle32x4(v434, v434, 0, 0, 0, 0), v405)));
                                    v436 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v432, v431));
                                    v437 = (uint32_t)v436;
                                    v438 = v_fmuladd32x4(v425, v_shuffle32x4(v436, v436, 2, 2, 6, 6), v_fmuladd32x4(v426, v_shuffle32x4(v436, v436, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v437, v437, 0, 0, 0, 0), v427)));
                                    v439 = v_fsub32x4(v435, v438);
                                    if (as_f32((uint32_t)*(uint128_t *)&local_1e8[192]) >= as_f32((uint32_t)v_shuffle64x2(v439, v439, 1, 2)) && (v440 = v_fadd32x4(v435, v438), as_f32((uint32_t)v_shuffle64x2(v440, v440, 1, 2)) >= *(float_u *)&local_1e8[208])) break;
                                    v428 = v428 + 1;
                                    if (v424 == v428) {
                                        if ((v429 & 1) != 0) {
                                            v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                                            v365 = v_fsub32x4(v361, v362);
                                            v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                            v367 = (uint64_t)local_938;
                                            v368 = (uint64_t)&local_938[16];
                                            goto L_b65;
                                        }
                                        v361 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                                        v362 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                                        v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                                        v365 = v_fsub32x4(v361, v362);
                                        v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                        v367 = (uint64_t)local_938;
                                        v368 = (uint64_t)&local_938[16];
                                        goto L_b65;
                                    }
                                    v430 = v430 + 16;
                                }
                                v362 = v_fmin_x86_32x4(v362, v431);
                                v361 = v_fmax_x86_32x4(v361, v432);
                                v428 = v428 + 1;
                                v429 = 1;
                            } while (v428 != v424);
                            v364 = u128(0xba83126fba83126f, 0xba83126fba83126f);
                            v365 = v_fsub32x4(v361, v362);
                            v366 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v367 = (uint64_t)local_938;
                            v368 = (uint64_t)&local_938[16];
                        }
                    }
                }
            }
        L_b65:
            v441 = v_fmuladd32x4(v365, v366, v364);
            v442 = v_fmin_x86_32x4(v_shuffle32x4(v441, v441, 0, 1, 6, 4), u128(0x3d6147ae3d6147ae, 0x3d6147ae3d6147ae));
            *(uint128_t *)v367 = v_fadd32x4(v362, v442);
            *(uint128_t *)(v367 + 16) = v_fsub32x4(v361, v442);
            v443 = v2->f0x14_32;
            v2->f0x14_32 = v443 + 1;
            v444 = (void *)v2 + (uint64_t)v443 * 112;
            *(uint128_t *)(v444 + 32) = *(uint128_t *)v367;
            *(uint128_t *)(v444 + 48) = *(uint128_t *)v368;
            v445 = *(v256_u *)(v367 + 32);
            v446 = *(v256_u *)(v367 + 80);
            *(v256_u *)(v444 + 96) = *(v256_u *)(v367 + 64);
            *(v256_u *)(v444 + 64) = v445;
            *(v256_u *)(v444 + 112) = v446;
            v447 = sub_141369eb0(v13, v363, v367);
            v2->f0x4_32 = v2->f0x4_32 | (uint32_t)v447;
            v2->f0x560_8 = 1;
            return;
        }
    }
    v448 = *(ptr_u *)(v12 + 32);
    *(uint128_t *)local_938 = *(uint128_t *)(v448 + 48);
    *(uint128_t *)&local_938[16] = *(uint128_t *)(v448 + 64);
    v449 = *(v256_u *)((void *)v13 + 80);
    *(v256_u *)&local_938[64] = *(v256_u *)((void *)v13 + 96);
    *(v256_u *)&local_938[48] = v449;
    v450 = *(uint128_t *)((void *)v13 + 128);
    v451 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v450, v450, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v452 = v_fmuladd32x4(v_shuffle64x2(v451, v451, 1, 3), 0x4200000042000000, v450);
    *(uint128_t *)&local_938[96] = v452;
    v453 = *(uint128_t *)local_938;
    v454 = *(uint128_t *)&local_938[16];
    v455 = *(uint128_t *)&local_938[48];
    v456 = *(uint128_t *)&local_938[64];
    v457 = *(uint128_t *)&local_938[80];
    v458 = v_fsub32x4(v454, v453);
    v459 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v454, v453));
    v460 = (uint32_t)v459;
    v461 = v_fmul32x4(v458, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v462 = v_fmuladd32x4(v457, v_shuffle32x4(v459, v459, 2, 2, 6, 6), v_fmuladd32x4(v456, v_shuffle32x4(v459, v459, 1, 1, 5, 5), v_fmuladd32x4(v455, v_shuffle32x4(v460, v460, 0, 0, 0, 0), v452)));
    v463 = (uint32_t)v461;
    v464 = v_fmuladd32x4(v457 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v461, v461, 2, 2, 6, 6), v_fmuladd32x4(v456 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v461, v461, 1, 1, 5, 5), v_fmul32x4(v455 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v463, v463, 0, 0, 0, 0))));
    v465 = v_fsub32x4(v462, v464);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v162) >= as_f32((uint32_t)v_shuffle64x2(v465, v465, 1, 2)))), 1)) {
        v2->f0x560_8 = 1;
        return;
    }
    v466 = v_fadd32x4(v464, v462);
    if (!(as_f32((uint32_t)v_shuffle64x2(v466, v466, 1, 2)) >= *(float_u *)&local_1e8[208])) {
        v2->f0x560_8 = 1;
        return;
    }
    v467 = sub_141369eb0(v13, (uint16_t)*(uint32_u *)&local_1e8[252], local_938);
    *(uint32_u *)&local_938[32] = v467;
    v468 = v_fmuladd32x4(v458, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0xba83126fba83126f, 0xba83126fba83126f));
    v469 = v_fmin_x86_32x4(v_shuffle32x4(v468, v468, 0, 1, 6, 4), u128(0x3d6147ae3d6147ae, 0x3d6147ae3d6147ae));
    *(uint128_t *)local_938 = v_fadd32x4(v453, v469);
    *(uint128_t *)&local_938[16] = v_fsub32x4(v454, v469);
    v470 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v470 + 1;
    v471 = (void *)v2 + (uint64_t)v470 * 112;
    *(uint128_t *)(v471 + 32) = *(uint128_t *)local_938;
    *(uint128_t *)(v471 + 48) = *(uint128_t *)&local_938[16];
    v472 = *(v256_u *)&local_938[32];
    v473 = *(v256_u *)&local_938[64];
    *(v256_u *)(v471 + 112) = *(v256_u *)&local_938[80];
    *(v256_u *)(v471 + 64) = v472;
    *(v256_u *)(v471 + 96) = v473;
    v2->f0x4_32 = v2->f0x4_32 | (uint32_t)v467;
    v2->f0x560_8 = 1;
    return;
}

int32_t sub_141369eb0(struct s_141369eb0_0 *a1, uint16_t a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10;
    float v4, v11;
    void *v6;
    uint128_t local_58;

    if ((a2 >> 8) & 1) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
        sub_14026db50(&local_58, a1, (uint32_t)(uint16_t)v1 | 0x10000);
        v2 = local_58;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_149a628b0;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4) {
            return 256;
        }
    }
    if (!((a2 >> 9) & 1)) {
        return 0;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)(a3 + 16);
    v9 = VCALL(v6, 6)(v6);
    if (__builtin_expect(!!(*(float_u *)&g_149a628a8 > as_f32((uint32_t)v9)), 0)) {
        v10 = v_fsub32x4(v8, v7);
        v11 = *(float_u *)&g_149a628ac;
        if (__builtin_expect(!!(v11 * v11 * v11 > as_f32((uint32_t)v10) * as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2))), 1)) {
            return 512;
        }
    }
    return 0;
}

void sub_141369fb0(struct s_141369fb0_0 *a1, struct s_141369fb0_1 *a2, void *a3, struct s_141369fb0_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v3;
    uint16_t v2;
    uint64_t v4, v5, v6, v11, v15, v32, v38, v42;
    uint32_t v7, v9, v35;
    uint128_t v8, v13, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v39,
        v40, v41, v43, v44;
    struct s_141369fb0_32 *v10;
    v256_t v12, v33;
    void *v21, *v31, *v34, *v37;
    struct s_141369fb0_33 *v36;
    uint8_t local_238[192];
    uint8_t local_178[64];
    uint128_t local_138;
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a2->f0x6c_f32;
    v2 = a2->f0x9a_16;
    a1->f0x8_64 = a5;
    a1->f0x0_64 = 12;
    if (__builtin_expect(!!(v2 < 2), 0)) {
        return;
    }
    v3 = v1 * 0.1f;
    *(ptr_u *)&local_128[24] = a1;
    __chkstk();
    v4 = (uint32_t)v2 << 3;
    *(ptr_u *)&local_128[16] = local_238;
    v5 = 0;
    v6 = (uint64_t)local_238;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    for (;;) {
        v10 = *(ptr_u *)(a2->f0x70_64 + v5);
        if (v10 == NULL || v3 > v10->f0x6c_f32) goto continue_b4;
        v11 = a2->f0x78_64 + (v5 << 3);
        v12 = *(v256_u *)v11;
        *(v256_u *)&local_178[32] = *(v256_u *)(v11 + 32);
        *(v256_u *)local_178 = v12;
        v13 = *(uint128_t *)((void *)v10 + 32);
        v14 = *(uint128_t *)((void *)v10 + 48);
        *(uint128_t *)local_108 = 0;
        __chkstk();
        *(uint128_t *)local_f8 = 0;
        *(uint64_u *)&local_108[8] = v6 - 16;
        *(uint32_u *)local_108 = 1;
        __chkstk();
        v15 = v6 - 32;
        *(uint64_u *)&local_f8[8] = v15;
        *(uint32_u *)local_f8 = 1;
        *(uint128_t *)local_128 = v13;
        local_138 = v14;
        *(ptr_u *)(v6 - 48) = a3;
        *(ptr_u *)(v6 - 40) = local_178;
        sub_14136a360(&local_138, local_128, local_108, local_f8, __unset(stack_28), __unset(stack_30));
        if (__builtin_expect(!!(*(uint32_u *)&local_108[4] == 0 || *(uint32_u *)&local_f8[4] == 0), 1)) {
            v6 = v15;
            goto continue_b4;
        }
        v16 = *(uint128_t *)*(uint64_u *)&local_108[8];
        v17 = *(uint128_t *)*(uint64_u *)&local_f8[8];
        v18 = v_fsub32x4(v17, v16);
        if (0.15f > as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2) & 0x7fffffff)) {
            v6 = v15;
            goto continue_b4;
        }
        v19 = *(uint128_t *)a3;
        v20 = *(uint128_t *)(a3 + 16);
        v21 = a3 + 32;
        v22 = *(uint128_t *)v21;
        v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v18);
        v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v17, v16));
        v25 = (uint32_t)v24;
        v26 = v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
        v27 = (uint32_t)v23;
        v28 = v_fmuladd32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v29 = v_fsub32x4(v26, v28);
        if (__builtin_expect(!!(!(a4->f0x4_f32 >= as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2))) || (v30 = v_fadd32x4(v28, v26), !(as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)) >= a4->f0x0_f32))), 1)) {
            v6 = v15;
            goto continue_b4;
        }
        v31 = (void *)a5;
        v32 = (uint64_t)v7 * 112 + (uint64_t)v31;
        if (v31 != NULL) {
            *(uint64_u *)v32 = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)v32 + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v32 + 16) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v32 + 16) + 8) = 0xff7fffffff7fffff;
        }
        v33 = *(v256_u *)a3;
        v34 = *(ptr_u *)&local_128[16];
        v8 = v_fadd32x4(v24, v8);
        *(v256_u *)(v32 + 80) = *(v256_u *)v21;
        *(v256_u *)(v32 + 48) = v33;
        *(uint128_t *)v32 = v16;
        *(uint128_t *)(v32 + 16) = v17;
        v35 = v9 + 1;
        *(uint128_t *)(v34 + ((uint64_t)v9 << 4)) = v24;
        if (v7 == 11) {
            v36 = *(ptr_u *)&local_128[24];
            v36->f0x4_32 = 12;
            v9 = v35;
            v7 = 12;
            break;
        }
        v6 = v15;
        v7 = v7 + 1;
        v9 = v35;
    continue_b4:
        v5 = v5 + 8;
        if (__builtin_expect(!!(v4 == v5), 0)) {
            v36 = *(ptr_u *)&local_128[24];
            v36->f0x4_32 = v7;
            if (v7 != 0) break;
            return;
        }
    }
    if (v9 == 0) {
        return;
    }
    v37 = *(ptr_u *)&local_128[16];
    v38 = (uint64_t)v9 << 4;
    v39 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v7);
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = rcpps(v40);
    v42 = 0;
    while ((v43 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v8), *(uint128_u *)(v37 + v42)), v44 = v_fmul32x4(v43, v43), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > 0.0025000002f))) {
        v42 = v42 + 16;
        if (v38 == v42) {
            return;
        }
    }
    v36->f0x4_32 = 0;
    return;
}

void sub_14136a360(struct s_14136a360_0 *a1, struct s_14136a360_1 *a2, struct s_14136a360_2 *a3, struct s_14136a360_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14136a360_33 *v1;
    struct s_14136a360_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68;
    uint32_t v11, v70;
    void *v69, *v71;

    v1 = (struct s_14136a360_33 *)a5;
    v2 = (struct s_14136a360_32 *)a6;
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0x4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0x0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a1->f0x8_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a3->f0x4_32;
    v12 = *(uint128_t *)&v2->f0x10_32;
    v13 = *(uint128_t *)&v2->f0x20_32;
    v14 = *(uint128_t *)v1;
    v15 = v2->f0x4_32;
    v16 = *(uint128_t *)((void *)v1 + 16);
    v17 = *(uint128_t *)v2;
    v18 = v_fmul32x4(v6, v12);
    v19 = v_fmul32x4(v4, v12);
    v20 = a2->f0x8_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v10, v13);
    v23 = v_fmul32x4(v21, v13);
    v24 = v2->f0x0_32;
    v25 = v2->f0x24_32;
    v26 = v2->f0x10_32;
    v27 = v2->f0x14_32;
    v28 = v2->f0x20_32;
    v29 = v2->f0x30_32;
    v30 = *(uint128_t *)((void *)v1 + 32);
    v31 = v2->f0x34_32;
    v32 = v2->f0x8_32;
    v33 = a2->f0x0_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v36 = v2->f0x18_32;
    v37 = v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v38 = v2->f0x28_32;
    v39 = v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    v40 = v2->f0x38_32;
    v41 = v_fmuladd32x4(v30, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 48))));
    v42 = v_fmul32x4(v17, v8);
    v43 = v_fmul32x4(v34, v17);
    v44 = v_fmuladd32x4(v35, v8, v41);
    v45 = v_fmuladd32x4(v34, v35, v41);
    v46 = *(uint128_t *)&v2->f0x30_32;
    v47 = v_fmuladd32x4(v6, v37, v44);
    v48 = v_fmuladd32x4(v37, v6, v45);
    v49 = v_fmuladd32x4(v10, v39, v47);
    v50 = v_fmuladd32x4(v21, v39, v47);
    v51 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v52 = v_fmuladd32x4(v4, v37, v45);
    v53 = v_fmuladd32x4(v4, v37, v44);
    v54 = v_fmuladd32x4(v10, v39, v48);
    v55 = v_fmuladd32x4(v21, v39, v48);
    v56 = v_fmuladd32x4(v10, v39, v52);
    v57 = v_fmuladd32x4(v21, v39, v52);
    v58 = v_fmuladd32x4(v39, v10, v53);
    v59 = v_fmuladd32x4(v21, v39, v53);
    v60 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
    v61 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
    v62 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
    v63 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
    v64 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
    v65 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
    v66 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
    v67 = v1->f0x38_32;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v11 + 1;
    *(uint128_t *)(v69 + ((uint64_t)v11 << 4)) = v_shuffle32x4(v_fadd32x4(v46, v_fmin_x86_32x4(v_fmin_x86_32x4(v42, v43), v_fmin_x86_32x4(v_fmin_x86_32x4(v18, v19), v_fmin_x86_32x4(v22, v23)))), v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v51), v60), v64), v65), v66), v61), v62), v63), v68), 0, 1, 2, 7);
    v71 = (void *)a4->f0x8_64;
    v70 = a4->f0x4_32;
    a4->f0x4_32 = v70 + 1;
    *(uint128_t *)(v71 + ((uint64_t)v70 << 4)) = v_shuffle32x4(v_fadd32x4(v46, v_fmax_x86_32x4(v_fmax_x86_32x4(v42, v43), v_fmax_x86_32x4(v_fmax_x86_32x4(v18, v19), v_fmax_x86_32x4(v22, v23)))), v_fsub32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v51), v60), v64), v65), v66), v61), v62), v63), v68), 0, 1, 2, 7);
    return;
}

void sub_14136a660(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v8, v23, v33, v46, v58, v60, v64, v65, v67, v68, v78, v80, v85, v98, v100, v105,
        v117, v122, v132, v161, v172, v173, v174, v176, v177, v178;
    void *v2, *v11, *v13, *v15, *v17, *v18, *v20, *v28, *v30, *v32, *v35, *v36, *v38, *v39, *v40, *v43,
        *v45, *v48, *v50, *v51, *v54, *v56, *v57, *v61, *v63, *v69, *v70, *v72, *v75, *v77, *v82, *v84,
        *v86, *v87, *v89, *v91, *v93, *v95, *v97, *v99, *v102, *v104, *v106, *v108, *v110, *v112, *v114,
        *v116, *v119, *v121, *v124, *v126, *v129, *v131, *v133, *v135, *v137, *v139, *v141, *v142, *v144,
        *v146, *v148, *v150, *v151, *v152, *v154, *v156, *v158, *v160, *v162, *v164, *v166, *v168, *v170,
        *v171, *v175, *v179, *v180, *v183, *v185, *v187, *v189, *v190, *v191, *v193, *v195, *v196;
    int64_t v3, v6, v9, v10, v16, v22, v24, v25, v26, v27, v34, v41;
    struct s_14136a660_84 *v7;
    struct s_14136a660_85 *v12;
    uint128_t v14, v19, v31, v37, v44, v49, v55, v62, v71, v76, v83, v90, v96, v103, v109, v115, v120,
        v125, v130, v136, v140, v145, v149, v155, v159, v165, v169, v184, v188, v194;
    struct s_14136a660_56 *v21, *v52, *v111, *v138, *v167;
    struct s_14136a660_92 *v29;
    struct s_14136a660_32 *v42, *v53, *v59, *v74, *v147, *v153, *v181, *v182;
    struct s_14136a660_76 *v47;
    struct s_14136a660_36 *v66;
    struct s_14136a660_40 *v73;
    struct s_14136a660_42 *v79;
    struct s_14136a660_43 *v81;
    struct s_14136a660_47 *v88;
    struct s_14136a660_46 *v92;
    struct s_14136a660_50 *v94;
    struct s_14136a660_53 *v101;
    struct s_14136a660_57 *v107;
    struct s_14136a660_60 *v113;
    struct s_14136a660_64 *v118;
    struct s_14136a660_66 *v123;
    struct s_14136a660_70 *v127;
    struct s_14136a660_72 *v128;
    struct s_14136a660_78 *v134, *v143, *v157, *v163;
    struct s_14136a660_80 *v186;
    struct s_14136a660_82 *v192;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = v1 >> 3;
                v5 = v4 - 1;
                local_70 = v4;
                local_78 = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    if (v3 > v6) {
                        v9 = v8;
                    } else {
                        v10 = v8;
                        do {
                            v11 = a1 + (v10 << 4);
                            v12 = *(ptr_u *)(v11 + 8);
                            v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v11 + 16) + 256) + 8);
                            v14 = VCALL(v13, 6)(v13);
                            v15 = *(ptr_u *)(v12->f0x100_64 + 8);
                            if (as_f32((uint32_t)v14) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v15, 6))(v15))) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)(a1 + (v9 << 3));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v9 == v6) {
                        *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        for (;;) {
                            v16 = (v9 - 1) >> 1;
                            v17 = a1 + (v16 << 3);
                            v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v17 + 256) + 8);
                            v19 = VCALL(v18, 6)(v18);
                            v20 = *(ptr_u *)(v7->f0x100_64 + 8);
                            if (!(as_f32((uint32_t)v19) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v20, 6))(v20)))) break;
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)v17;
                            if (v16 < v3) {
                                v9 = v16;
                                break;
                            }
                            v9 = v16;
                        }
                    }
                    *(ptr_u *)(a1 + (v9 << 3)) = v7;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v21 = *(ptr_u *)a2;
                    v22 = (uint64_t)a2 - (uint64_t)a1;
                    v23 = v22 >> 3;
                    v24 = v23 - 1;
                    local_80 = v24;
                    v25 = v24 >> 1;
                    if (v25 < 1) {
                        v26 = 0;
                    } else {
                        v27 = 0;
                        do {
                            v28 = a1 + (v27 << 4);
                            v29 = *(ptr_u *)(v28 + 8);
                            v30 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v28 + 16) + 256) + 8);
                            v31 = VCALL(v30, 6)(v30);
                            v32 = *(ptr_u *)(v29->f0x100_64 + 8);
                            if (as_f32((uint32_t)v31) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v32, 6))(v32))) {
                                v26 = (v27 << 1) + 1;
                            } else {
                                v26 = (v27 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v27 << 3)) = *(uint64_u *)(a1 + (v26 << 3));
                            v27 = v26;
                        } while (v27 < v25);
                    }
                    if (((uint8_t)v22 & 8) == 0 && v26 == v25) {
                        *(uint64_u *)(a1 + (v25 << 3)) = *(uint64_u *)(a1 + (v23 << 3) - 8);
                        v26 = v24;
                    }
                    if (v26 < 1) goto continue_b109;
                    for (;;) {
                        v33 = v26 - 1;
                        v34 = v33 >> 1;
                        v35 = a1 + (v34 << 3);
                        v36 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v35 + 256) + 8);
                        v37 = VCALL(v36, 6)(v36);
                        v38 = *(ptr_u *)(v21->f0x100_64 + 8);
                        if (!(as_f32((uint32_t)v37) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v38, 6))(v38)))) break;
                        *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)v35;
                        if (v33 <= 1) {
                            v26 = 0;
                            break;
                        }
                        v26 = v34;
                    }
                continue_b109:
                    *(ptr_u *)(a1 + (v26 << 3)) = v21;
                    if (v22 <= 8) {
                        return;
                    }
                }
            }
            v39 = a2 - 8;
            v40 = a1 + (v3 << 3);
            local_78 = (uint64_t)v2;
            local_70 = a3;
            v41 = (int64_t)((uint64_t)v39 - (uint64_t)a1) >> 3;
            if (!(v41 < 41)) {
                v58 = v41 + 1;
                local_68 = (uint64_t)v39;
                v59 = *(ptr_u *)a1;
                local_80 = v3;
                v60 = v58 & 0xfffffffffffffff8;
                v57 = a1 + v60;
                v61 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v57 + 256) + 8);
                v62 = VCALL(v61, 6)(v61);
                v63 = *(ptr_u *)(v59->f0x100_64 + 8);
                if (as_f32((uint32_t)v62) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v63, 6))(v63))) {
                    v64 = *(uint64_u *)v57;
                    *(uint64_u *)v57 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v64;
                }
                v65 = v58 >> 3;
                v66 = *(ptr_u *)v57;
                v67 = v65 << 1;
                v68 = v65 << 4;
                v69 = a1 + v68;
                v70 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v69 + 256) + 8);
                v71 = VCALL(v70, 6)(v70);
                v72 = *(ptr_u *)(v66->f0x100_64 + 8);
                if (__builtin_expect(!!(as_f32((uint32_t)v71) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v72, 6))(v72))), 1)) {
                    v73 = *(ptr_u *)v69;
                    *(uint64_u *)v69 = *(uint64_u *)v57;
                    *(ptr_u *)v57 = v73;
                    v74 = *(ptr_u *)a1;
                    v75 = *(ptr_u *)(v73->f0x100_64 + 8);
                    v76 = VCALL(v75, 6)(v75);
                    v77 = *(ptr_u *)(v74->f0x100_64 + 8);
                    if (as_f32((uint32_t)v76) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v77, 6))(v77))) {
                        v78 = *(uint64_u *)v57;
                        *(uint64_u *)v57 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v78;
                    }
                }
                v79 = *(ptr_u *)v40;
                local_60 = (uint64_t)v57;
                v80 = -v65;
                v81 = *(ptr_u *)(v40 - v60);
                v82 = *(ptr_u *)(v79->f0x100_64 + 8);
                v83 = VCALL(v82, 6)(v82);
                v84 = *(ptr_u *)(v81->f0x100_64 + 8);
                if (as_f32((uint32_t)v83) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v84, 6))(v84))) {
                    v85 = *(uint64_u *)v40;
                    v86 = v40 + (v80 << 3);
                    *(uint64_u *)v40 = *(uint64_u *)v86;
                    *(uint64_u *)v86 = v85;
                }
                v87 = v40 + v60;
                v88 = *(ptr_u *)v40;
                v89 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v87 + 256) + 8);
                v90 = VCALL(v89, 6)(v89);
                v91 = *(ptr_u *)(v88->f0x100_64 + 8);
                if (as_f32((uint32_t)v90) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v91, 6))(v91))) {
                    v92 = *(ptr_u *)v87;
                    *(uint64_u *)v87 = *(uint64_u *)v40;
                    *(ptr_u *)v40 = v92;
                    v93 = v40 + (v80 << 3);
                    v94 = *(ptr_u *)v93;
                    v95 = *(ptr_u *)(v92->f0x100_64 + 8);
                    v96 = VCALL(v95, 6)(v95);
                    v97 = *(ptr_u *)(v94->f0x100_64 + 8);
                    if (as_f32((uint32_t)v96) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v97, 6))(v97))) {
                        v98 = *(uint64_u *)v40;
                        *(uint64_u *)v40 = *(uint64_u *)v93;
                        *(uint64_u *)v93 = v98;
                    }
                }
                v99 = v39 + (v80 << 3);
                v100 = -v67;
                v101 = *(ptr_u *)(v39 - v68);
                v102 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v99 + 256) + 8);
                v103 = VCALL(v102, 6)(v102);
                v104 = *(ptr_u *)(v101->f0x100_64 + 8);
                if (__builtin_expect(!!(as_f32((uint32_t)v103) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v104, 6))(v104))), 1)) {
                    v105 = *(uint64_u *)v99;
                    v106 = v39 + (v100 << 3);
                    *(uint64_u *)v99 = *(uint64_u *)v106;
                    *(uint64_u *)v106 = v105;
                }
                v107 = *(ptr_u *)v99;
                v108 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v39 + 256) + 8);
                v109 = VCALL(v108, 6)(v108);
                v110 = *(ptr_u *)(v107->f0x100_64 + 8);
                if (__builtin_expect(!!(as_f32((uint32_t)v109) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v110, 6))(v110))), 1)) {
                    v111 = *(ptr_u *)v39;
                    *(uint64_u *)v39 = *(uint64_u *)v99;
                    *(ptr_u *)v99 = v111;
                    v112 = v39 + (v100 << 3);
                    v113 = *(ptr_u *)v112;
                    v114 = *(ptr_u *)(v111->f0x100_64 + 8);
                    v115 = VCALL(v114, 6)(v114);
                    v116 = *(ptr_u *)(v113->f0x100_64 + 8);
                    if (as_f32((uint32_t)v115) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v116, 6))(v116))) {
                        v117 = *(uint64_u *)v99;
                        *(uint64_u *)v99 = *(uint64_u *)v112;
                        *(uint64_u *)v112 = v117;
                    }
                }
                v118 = *(ptr_u *)v57;
                v119 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v40 + 256) + 8);
                v120 = VCALL(v119, 6)(v119);
                v121 = *(ptr_u *)(v118->f0x100_64 + 8);
                if (as_f32((uint32_t)v120) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v121, 6))(v121))) {
                    v122 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = *(uint64_u *)v57;
                    *(uint64_u *)v57 = v122;
                }
                v123 = *(ptr_u *)v40;
                v124 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v99 + 256) + 8);
                v125 = VCALL(v124, 6)(v124);
                v126 = *(ptr_u *)(v123->f0x100_64 + 8);
                if (!(as_f32((uint32_t)v125) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v126, 6))(v126)))) {
                    v51 = v40;
                    goto L_b29;
                }
                v127 = *(ptr_u *)v99;
                *(uint64_u *)v99 = *(uint64_u *)v40;
                *(ptr_u *)v40 = v127;
                v128 = *(ptr_u *)v57;
                v129 = *(ptr_u *)(v127->f0x100_64 + 8);
                v130 = VCALL(v129, 6)(v129);
                v131 = *(ptr_u *)(v128->f0x100_64 + 8);
                if (!(as_f32((uint32_t)v130) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v131, 6))(v131)))) {
                    v51 = v40;
                    goto L_b29;
                }
            } else {
                v42 = *(ptr_u *)a1;
                v43 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v40 + 256) + 8);
                v44 = VCALL(v43, 6)(v43);
                v45 = *(ptr_u *)(v42->f0x100_64 + 8);
                if (as_f32((uint32_t)v44) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v45, 6))(v45))) {
                    v46 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = *(uint64_u *)a1;
                    *(uint64_u *)a1 = v46;
                }
                v47 = *(ptr_u *)v40;
                v48 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v39 + 256) + 8);
                v49 = VCALL(v48, 6)(v48);
                v50 = *(ptr_u *)(v47->f0x100_64 + 8);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v49) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v50, 6))(v50)))), 1)) {
                    v51 = v40;
                    goto L_b29;
                }
                v52 = *(ptr_u *)v39;
                *(uint64_u *)v39 = *(uint64_u *)v40;
                *(ptr_u *)v40 = v52;
                v53 = *(ptr_u *)a1;
                v54 = *(ptr_u *)(v52->f0x100_64 + 8);
                v55 = VCALL(v54, 6)(v54);
                v56 = *(ptr_u *)(v53->f0x100_64 + 8);
                if (!(as_f32((uint32_t)v55) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v56, 6))(v56)))) {
                    v51 = v40;
                    goto L_b29;
                }
                v57 = a1;
            }
            v132 = *(uint64_u *)v40;
            *(uint64_u *)v40 = *(uint64_u *)v57;
            *(uint64_u *)v57 = v132;
            v51 = v40;
        L_b29:
            while ((uint64_t)v51 > (uint64_t)a1) {
                v133 = v51 - 8;
                v134 = *(ptr_u *)v51;
                v135 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v133 + 256) + 8);
                v136 = VCALL(v135, 6)(v135);
                v137 = *(ptr_u *)(v134->f0x100_64 + 8);
                if (as_f32((uint32_t)v136) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v137, 6))(v137))) break;
                v138 = *(ptr_u *)v133;
                v139 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v51 + 256) + 8);
                v140 = VCALL(v139, 6)(v139);
                v141 = *(ptr_u *)(v138->f0x100_64 + 8);
                if (as_f32((uint32_t)v140) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v141, 6))(v141))) break;
                v51 = v133;
            }
            v142 = v40 + 8;
            while ((uint64_t)v142 < (uint64_t)a2) {
                v143 = *(ptr_u *)v51;
                v144 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v142 + 256) + 8);
                v145 = VCALL(v144, 6)(v144);
                v146 = *(ptr_u *)(v143->f0x100_64 + 8);
                if (as_f32((uint32_t)v145) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v146, 6))(v146))) break;
                v147 = *(ptr_u *)v142;
                v148 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v51 + 256) + 8);
                v149 = VCALL(v148, 6)(v148);
                v150 = *(ptr_u *)(v147->f0x100_64 + 8);
                if (as_f32((uint32_t)v149) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v150, 6))(v150))) break;
                v142 = v142 + 8;
            }
            v151 = v142;
            v152 = v51;
            for (;;) {
                if ((uint64_t)v142 < (uint64_t)a2) {
                    v153 = *(ptr_u *)v142;
                    v154 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v51 + 256) + 8);
                    v155 = VCALL(v154, 6)(v154);
                    v156 = *(ptr_u *)(v153->f0x100_64 + 8);
                    if (!(as_f32((uint32_t)v155) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v156, 6))(v156)))) {
                        v157 = *(ptr_u *)v51;
                        v158 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v142 + 256) + 8);
                        v159 = VCALL(v158, 6)(v158);
                        v160 = *(ptr_u *)(v157->f0x100_64 + 8);
                        if (as_f32((uint32_t)v159) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v160, 6))(v160))) goto L_b44;
                        if (v142 != v151) {
                            v161 = *(uint64_u *)v151;
                            *(uint64_u *)v151 = *(uint64_u *)v142;
                            *(uint64_u *)v142 = v161;
                        }
                        v151 = v151 + 8;
                    }
                    v142 = v142 + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v152 <= (uint64_t)a1) {
                    v162 = v152;
                } else {
                    do {
                        v163 = *(ptr_u *)v51;
                        v162 = v152 - 8;
                        v164 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v162 + 256) + 8);
                        v165 = VCALL(v164, 6)(v164);
                        v166 = *(ptr_u *)(v163->f0x100_64 + 8);
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v165) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v166, 6))(v166)))), 1)) {
                            v167 = *(ptr_u *)v162;
                            v168 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v51 + 256) + 8);
                            v169 = VCALL(v168, 6)(v168);
                            v170 = *(ptr_u *)(v167->f0x100_64 + 8);
                            if (as_f32((uint32_t)v169) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v170, 6))(v170))) {
                                v162 = v152;
                                goto L_b54;
                            }
                            v171 = v51 - 8;
                            if (v152 == v51) {
                                v51 = v171;
                            } else {
                                v172 = *(uint64_u *)v171;
                                *(uint64_u *)v171 = *(uint64_u *)v162;
                                *(uint64_u *)v162 = v172;
                                v51 = v171;
                            }
                        }
                        v152 = v162;
                    } while ((uint64_t)v152 > (uint64_t)a1);
                }
            L_b54:
                if (v142 == a2 && v162 == a1) break;
                if (v162 == a1) {
                    if (v151 != v142) {
                        v173 = *(uint64_u *)v51;
                        *(uint64_u *)v51 = *(uint64_u *)v151;
                        *(uint64_u *)v151 = v173;
                    }
                    v174 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = *(uint64_u *)v142;
                    *(uint64_u *)v142 = v174;
                    v142 = v142 + 8;
                    v51 = v51 + 8;
                    v151 = v151 + 8;
                    v152 = v162;
                } else {
                    v152 = v162 - 8;
                    if (v142 == a2) {
                        v175 = v51 - 8;
                        v176 = *(uint64_u *)v175;
                        if (v162 != v51) {
                            v177 = *(uint64_u *)v152;
                            *(uint64_u *)v152 = v176;
                            *(uint64_u *)v175 = v177;
                            v176 = v177;
                        }
                        v151 = v151 - 8;
                        *(uint64_u *)v175 = *(uint64_u *)v151;
                        *(uint64_u *)v151 = v176;
                        v51 = v175;
                    } else {
                        v178 = *(uint64_u *)v142;
                        *(uint64_u *)v142 = *(uint64_u *)v152;
                        *(uint64_u *)v152 = v178;
                        v142 = v142 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v51 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v151)), 0)) {
                sub_14136a660(v151, a2, a3);
                v2 = v51;
                a2 = v51;
                v151 = a1;
            } else {
                sub_14136a660(a1, v51, a3);
                v2 = a2;
                a1 = v151;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v151;
    }
    if (a1 == a2) {
        return;
    }
    v179 = a1 + 8;
    if (v179 == a2) {
        return;
    }
    v180 = a1;
    do {
        v181 = *(ptr_u *)a1;
        v182 = *(ptr_u *)(v180 + 8);
        v183 = *(ptr_u *)(v182->f0x100_64 + 8);
        v184 = VCALL(v183, 6)(v183);
        v185 = *(ptr_u *)(v181->f0x100_64 + 8);
        if (!(as_f32((uint32_t)v184) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v185, 6))(v185)))) {
            v186 = *(ptr_u *)(v179 - 8);
            v187 = *(ptr_u *)(v182->f0x100_64 + 8);
            v188 = VCALL(v187, 6)(v187);
            v189 = *(ptr_u *)(v186->f0x100_64 + 8);
            if (!(as_f32((uint32_t)v188) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v189, 6))(v189)))) {
                v190 = v179;
            } else {
                v191 = v179;
                for (;;) {
                    v190 = v191 - 8;
                    v192 = *(ptr_u *)(v191 - 16);
                    *(uint64_u *)v191 = *(uint64_u *)v190;
                    v193 = *(ptr_u *)(v182->f0x100_64 + 8);
                    v194 = VCALL(v193, 6)(v193);
                    v195 = *(ptr_u *)(v192->f0x100_64 + 8);
                    if (as_f32((uint32_t)v194) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v195, 6))(v195))) {
                        v191 = v190;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v179, v180 + 16);
            v190 = a1;
        }
        *(ptr_u *)v190 = v182;
        v196 = v179 + 8;
        v180 = v179;
        v179 = v196;
    } while (v179 != a2);
    return;
}

struct s_14136b140_0 *sub_14136b140(struct s_14136b140_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    int32_t v2;

    a1->f0x0_64 = 160;
    a1->f0x36610_64 = 160;
    *(v256_u *)&a1->f0x6cc20_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x6cc2c) = v256(0, 0, 0, 0);
    v1 = 16;
    do {
        sub_14136b280((void *)a1 + v1);
        v1 = v1 + 1392;
    } while (v1 != 0x36610);
    a1->f0x4_32 = 160;
    v2 = a1->f0x36614_32;
    if (__builtin_expect(!!(v2 > 159), 0)) {
        if (v2 != 160) {
            v3 = (uint64_t)v2 * 1392 + 0xfffffffffffc9a00;
            v4 = 0;
            do {
                *(uint64_u *)((void *)a1 + v4 + 0x6cc30) = 12;
                v4 = v4 + 1392;
            } while (v3 != v4);
        }
    } else {
        v5 = (uint64_t)v2 * 1392 + 0x36620;
        do {
            sub_14136b280((void *)a1 + v5);
            v5 = v5 + 1392;
        } while (v5 != 0x6cc20);
    }
    a1->f0x36614_32 = 160;
    if (a1->f0x6cc24_32 <= 23 && a1->f0x6cc20_32 <= 23) {
        sub_145336e20((void *)a1 + 0x6cc20, 24);
    }
    a1->f0x6cc24_32 = 24;
    if (a1->f0x6cc34_32 <= 23 && a1->f0x6cc30_32 <= 23) {
        sub_145336e20((void *)a1 + 0x6cc30, 24);
    }
    a1->f0x6cc34_32 = 24;
    return a1;
}

struct s_14136b280_0 *sub_14136b280(struct s_14136b280_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x10_64 = 12;
    sub_145510c80(a1);
    return a1;
}
