#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b6fc10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/audio/audio_141e754c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/camera/camera_143b62a50.h"
#include "americas/src/sub_story/game/frontend/frontend_143b62af0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3cd70.h"

int32_t sub_143b6fc10(struct s_143b6fc10_0 *a1)
{
    uint64_t rdi;
    int64_t v1;
    void *v2;
    uint8_t local_138[24];
    uint8_t local_120[258];

    if (__builtin_expect(!!(a1->f0x18_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x8_64 != 0) {
        v1 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, v1);
        if ((uint8_t)sub_14519fae0(a1->f0x8_64, local_120) == 0) {
            return 0;
        }
        rdi = 0;
    }
    if (a1->f0x20_64 != 0) {
        sub_143b6fcf0(local_138);
        v2 = *(ptr_u *)(a1->f0x20_64 + 24);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, local_138)   == 0) {
            return 0;
        }
        rdi = (uint64_t)local_138;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}

void sub_143b6fcf0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_14926e810;
    return;
}

int8_t sub_143b6fd00(struct s_143b6fc10_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_143b6fc10(a1) ^ 1;
    return v1;
}

void sub_143b6fd10(struct s_143b6fd10_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13;
    struct s_143b6fd10_32 *v7;
    uint128_t local_88;
    uint8_t local_78[48];

    if (a1->f0x4_8 == 1) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            v2 = sub_145073c10();
            v3 = *(uint128_t *)(v2 + 432);
            v4 = *(uint128_t *)(v2 + 384);
            v5 = *(uint128_t *)(v2 + 400);
            v6 = *(uint128_t *)(v2 + 416);
            v7 = (struct s_143b6fd10_32 *)a1->f0x8_64;
            v8 = v7->f0x14_32;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = v7->f0x18_32;
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v7->f0x10_32;
            local_88 = v_fmuladd32x4(v6, v11, v_fmuladd32x4(v5, v9, v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v3))));
            VCALL(v1, 16)(v1, &local_88, v9, v11);
            *(uint128_t *)local_78 = v4;
            *(uint128_t *)&local_78[16] = v5;
            *(uint128_t *)&local_78[32] = v6;
            VCALL(v1, 19)(v1, local_78);
        }
    }
    return;
}

int32_t sub_143b6fe00(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    return sub_141795170(a1, a2, "meta", sub_143b62a50(), a3);
}

void sub_143b6fe40(void)
{
    struct s_143b6fe40_32 *v1;
    uint16_t v2, v6;
    uint64_t v3, v4, v5, v7, v8, v9;

    sub_145b3cd70();
    v1 = *(ptr_u *)&g_149276cf0;
    if (v1 == NULL) {
        *(uint64_u *)&g_149276cf0 = 0;
        return;
    }
    v2 = v1->f0x1a_16;
    if (v2 != 0) {
        v3 = v1->f0x10_64;
        v4 = (uint64_t)((uint32_t)v2 << 4) * 3;
        v5 = 0;
        do {
            sub_140bac2b0(v3 + v5);
            v5 = v5 + 48;
        } while (v4 != v5);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v6 = v1->f0xa_16;
    if (v6 != 0) {
        v7 = v1->f0x0_64;
        v8 = (uint32_t)v6 << 5;
        v9 = 0;
        do {
            sub_143b62af0(v7 + v9);
            v9 = v9 + 32;
        } while (v8 != v9);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    *(uint64_u *)&g_149276cf0 = 0;
    return;
}

void sub_143b6fef0(void)
{
    struct s_143b6fef0_32 *v1;
    struct s_143b6fc10_0 *v2;
    struct s_143b6fef0_33 *v3;
    uint16_t v4;
    int32_t v5, v6;

    v1 = *(ptr_u *)&g_149276cf8;
    if (v1 != NULL) {
        sub_143b6fd10(v1->f0x28_64);
        if ((uint8_t)sub_143b6fd00(*(uint64_u *)&g_149276cf8) == 0) {
            return;
        }
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_149276cf0;
        v4 = v3->f0x18_16;
        if (v4 == 0) {
            return;
        }
        v5 = *(uint32_u *)&g_149276d00;
        v6 = v5 < v4 ? v5 : 0;
        *(uint32_u *)&g_149276d00 = v6 + 1;
        v2 = (struct s_143b6fc10_0 *)((uint64_t)(uint32_t)v6 * 48 + v3->f0x10_64);
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143b6fc10)(v2, (uint8_t)v5)   == 0) {
            return;
        }
    }
    *(ptr_u *)&g_149276cf8 = v2;
    return;
}
