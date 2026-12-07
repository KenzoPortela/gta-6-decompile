#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f2240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/stats/stats_142086030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_1456f2240(struct s_1456f2240_0 *a1, void *a2)
{
    uint64_t v1, v7, v8;
    void *v2;
    uint128_t v3, v4, v6, v9, v10, v11;
    struct s_1456f2420_3 *v5;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_140b76020(a1, &local_e8);
    v1 = sub_144ed25d0(*(uint32_u *)(a1->f0x360_64 + 156));
    v2 = (void *)a1 + 384;
    if ((uint8_t)v1 != 0) {
        sub_144f7ac60(&local_f8);
        v3 = *(uint128_t *)a2;
        v4 = v_fmul32x4(u128(0x4040000040400000, 0x4040000040400000), local_e8);
        local_68 = v_fadd32x4(v4, v_fmuladd32x4(local_f8, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v3));
        sub_144f7ac60(&local_108);
        local_78 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), local_108, v3);
        sub_1456f2420(a1, &local_78, &local_68, v2);
        v5 = (void *)a1 + 480;
        sub_144f7ac60(&local_f8);
        v6 = *(uint128_t *)a2;
        local_88 = v_fadd32x4(v_fmuladd32x4(u128(0xbecccccdbecccccd, 0xbecccccdbecccccd), local_f8, v4), v6);
        sub_144f7ac60(&local_108);
        local_98 = v_fmuladd32x4(u128(0xbecccccdbecccccd, 0xbecccccdbecccccd), local_108, v6);
        v7 = (uint64_t)&local_88;
        v8 = (uint64_t)&local_98;
    } else {
        v9 = local_e8;
        v10 = v_fadd32x4(v9, v9);
        local_a8 = v_fadd32x4(v10, *(uint128_u *)a2);
        local_b8 = *(uint128_t *)a2;
        sub_1456f2420(a1, &local_b8, &local_a8, v2);
        v5 = (void *)a1 + 480;
        sub_144f7ac60(&local_f8);
        v11 = *(uint128_t *)a2;
        local_c8 = v_fadd32x4(v_fmuladd32x4(u128(0xbf400000bf400000, 0xbf400000bf400000), local_f8, v10), v11);
        sub_144f7ac60(&local_108);
        local_d8 = v_fmuladd32x4(u128(0xbf400000bf400000, 0xbf400000bf400000), local_108, v11);
        v7 = (uint64_t)&local_c8;
        v8 = (uint64_t)&local_d8;
    }
    sub_1456f2420(a1, v8, v7, v5);
    return;
}

void sub_1456f2420(struct s_1456f2420_0 *a1, void *a2, void *a3, struct s_1456f2420_3 *a4)
{
    void *v1;
    uint128_t v2, v3;
    struct s_1456f2420_32 *v4;
    struct s_1400d0320_1 *v5;
    uint64_t v6;
    uint8_t local_8f8[32];
    uint128_t local_8d8;
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    a4->f0x50_32 = 0;
    v1 = (void *)a4 + 48;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_144e710b0(a4);
    a4->f0x50_32 = 0x3ecccccd;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a4 + 64) = *(uint128_t *)a3;
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1415c8a40(local_8c8);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = (struct s_1456f2420_32 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_8f8 = v3;
    *(uint128_t *)&local_8f8[16] = v2;
    local_8d8 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
    sub_1453159b0(v4, local_8f8, &local_8d8);
    v4->f0x60_8 = 1;
    *(uint64_u *)&local_8c8[1136] = 8196;
    *(uint64_u *)&local_8c8[1152] = 0x8040000;
    *(uint64_u *)&local_8c8[1144] = 0x800000;
    sub_1400d0320(local_8c8, a1->f0x360_64, 0);
    v5 = (struct s_1400d0320_1 *)sub_140b75e70(a1->f0x360_64);
    if (v5 != NULL) {
        sub_1400d0320(local_8c8, v5, 0);
    }
    *(uint64_u *)local_8f8 = 0;
    *(ptr_u *)&local_8f8[8] = (void *)sub_142086030;
    sub_1451ae490(local_8c8, local_8f8);
    sub_144f65410(local_8c8, a4);
    sub_1400d0610(local_8c8, 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v6 = *(uint64_u *)&local_8c8[1576];
    if ((uint64_t)local_298 != v6 && v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(local_8c8);
    return;
}
