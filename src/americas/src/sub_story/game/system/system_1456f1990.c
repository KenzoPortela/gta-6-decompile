#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f1990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006dac0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_1456f1990(struct s_1456f1990_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint8_t v1;
    struct s_1456f1990_32 *v2;
    uint32_t v3;
    struct s_140b6c9d0_0 *v4;
    uint128_t v5, v7, v8;
    v256_t v6;
    struct s_144e40a00_0 *v9;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            return;
        }
    }
    v4 = (struct s_140b6c9d0_0 *)sub_14108d5b0(0xfbde6187, 0);
    if (v4 == NULL) {
        return;
    }
    local_108 = u128(0x3f800000, 0x0);
    v5 = *(uint128_t *)a3;
    local_118 = *(uint128_t *)a2;
    local_138 = v5;
    sub_1454f4db0(local_78, &local_118, &local_138, &local_108);
    v6 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_f8[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_f8 = v6;
    v7 = *(uint128_t *)((void *)a1 + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    sub_14095b370(local_b8, local_f8, local_78);
    sub_144e90590(v4, a1, 0xffffffff, 0, 0);
    sub_140b6c670(v4, local_b8);
    v9 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v9 == NULL) {
        *(uint128_t *)local_f8 = 0;
    } else {
        sub_144e40a00(v9, local_f8);
    }
    sub_144e90390(v4, 0x2b56b5f7, a4);
    sub_140b6c9d0(v4);
    if (a1->f0x30_8 != 2) {
        return;
    }
    local_128 = *(uint128_t *)a2;
    sub_1456f1b50(sub_14506c3d0(a1->f0x9c_32), &local_128);
    return;
}

void sub_1456f1b50(struct s_1456f1b50_0 *a1, void *a2)
{
    struct s_1456f1b50_32 *v1;
    uint64_t v2;
    uint8_t local_3e8[25];
    uint8_t local_3c8[680];
    uint8_t local_4e[29];

    v1 = (struct s_1456f1b50_32 *)sub_1456f1c10(a1);
    if (v1 != NULL && (a1->f0x680_8 & 8) != 0 && *(uint8_t *)&g_149e581a0 == 1) {
        sub_1452b3070(local_3c8);
        *(uint128_t *)local_3c8 = *(uint128_t *)a2;
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        *(uint32_u *)&local_3c8[676] = 0xbf7dcc43;
        v2 = v1->f0x14_64;
        *(uint128_t *)local_3e8 = 0;
        *(uint64_u *)&local_3e8[16] = 0xfffcffff;
        *(uint8_t *)&local_3e8[24] = 117;
        sub_14006dac0(a1, v2, VCALL(a1, 39)(a1), local_3e8, local_3c8);
        sub_144de1380(local_4e);
    }
    return;
}

void *sub_1456f1c10(void *a1)
{
    struct s_1456f1c10_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1456f1c10_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0xbf7dcc43);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}

void sub_1456f1c50(struct s_1456f1c50_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint8_t v1;
    struct s_1456f1c50_32 *v2;
    uint32_t v3;
    struct s_140b6c9d0_0 *v4;
    uint128_t v5, v7, v8;
    v256_t v6;
    struct s_144e40a00_0 *v9;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            return;
        }
    }
    v4 = (struct s_140b6c9d0_0 *)sub_14108d5b0(0x971d09b1, 0);
    if (v4 == NULL) {
        return;
    }
    local_108 = u128(0x3f800000, 0x0);
    v5 = *(uint128_t *)a3;
    local_118 = *(uint128_t *)a2;
    local_138 = v5;
    sub_1454f4db0(local_78, &local_118, &local_138, &local_108);
    v6 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_f8[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_f8 = v6;
    v7 = *(uint128_t *)((void *)a1 + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    sub_14095b370(local_b8, local_f8, local_78);
    sub_144e90590(v4, a1, 0xffffffff, 0, 0);
    sub_140b6c670(v4, local_b8);
    v9 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v9 == NULL) {
        *(uint128_t *)local_f8 = 0;
    } else {
        sub_144e40a00(v9, local_f8);
    }
    sub_144e90390(v4, 0x2b56b5f7, a4);
    sub_140b6c9d0(v4);
    if (a1->f0x30_8 != 2) {
        return;
    }
    local_128 = *(uint128_t *)a2;
    sub_1456f1e10(sub_14506c3d0(a1->f0x9c_32), &local_128);
    return;
}

void sub_1456f1e10(struct s_1456f1e10_0 *a1, void *a2)
{
    struct s_1456f1e10_32 *v1;
    uint64_t v2;
    uint8_t local_3e8[25];
    uint8_t local_3c8[680];
    uint8_t local_4e[29];

    v1 = (struct s_1456f1e10_32 *)sub_1456f1c10(a1);
    if (v1 != NULL && (a1->f0x680_8 & 8) != 0 && *(uint8_t *)&g_149e581a0 == 1) {
        sub_1452b3070(local_3c8);
        *(uint128_t *)local_3c8 = *(uint128_t *)a2;
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        *(uint32_u *)&local_3c8[676] = 0xbf7dcc43;
        v2 = v1->f0xc_64;
        *(uint128_t *)local_3e8 = 0;
        *(uint64_u *)&local_3e8[16] = 0xfffcffff;
        *(uint8_t *)&local_3e8[24] = 117;
        sub_14006dac0(a1, v2, VCALL(a1, 39)(a1), local_3e8, local_3c8);
        sub_144de1380(local_4e);
    }
    return;
}
