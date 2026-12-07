#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141347730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e3abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5eb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141347730(struct s_141347730_0 *a1)
{
    if (a1->f0x7c_8 == 1) {
        if ((uint8_t)sub_144e3abc0() != 0) {
            return;
        }
    }
    sub_141347760(a1); return;
}

void sub_141347760(void *a1)
{
    uint64_t v1;
    struct s_141347760_35 *v2, *v7;
    void *v3, *v4;
    struct s_141347760_36 *v5;
    struct s_141347760_37 *v6, *v8;
    uint32_t v9;
    uint8_t local_78[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = (void *)v2 + 0x12350;
    *(uint128_t *)&local_78[64] = *(uint128_u *)v3;
    *(uint64_u *)&local_78[48] = v2->f0x12348_64;
    v4 = (void *)v2 + 0x12338;
    *(uint128_t *)&local_78[32] = *(uint128_u *)v4;
    v5 = *(ptr_u *)a1;
    if (v5 != NULL) {
        v6 = (struct s_141347760_37 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_78[4] = v5->f0x1c_16;
            *(uint32_u *)local_78 = v5->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v6, local_78, 270);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v1;
    *(ptr_u *)local_78 = v5;
    sub_1450a5da0(v7, v5 != NULL, local_78, 0, 0, 0, 0, 0);
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0x3fff00003fff;
    if (*(uint128_t *)local_78 != *(uint128_u *)v3) {
        *(uint128_t *)v3 = *(uint128_t *)local_78;
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    v8 = (struct s_141347760_37 *)v5->f0x8_64;
    v9 = v5->f0x12_8;
    *(uint64_u *)local_78 = 0;
    *(uint128_u *)&local_78[8] = insert128(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v8->f0x38_32, (uint64_t)((v9 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), *(uint64_u *)&local_78[48], 64, 64);
    if ((((uint128_t)*(uint64_u *)&local_78[16] ^ (uint128_t)v2->f0x12348_64) | (*(uint128_u *)local_78 ^ *(uint128_u *)v4)) != 0) {
        v2->f0x12348_64 = *(uint64_u *)&local_78[16];
        *(uint128_u *)v4 = *(uint128_u *)local_78;
        v2->f0x12520_64 = ((uint32_t)((((uint128_t)v2->f0x12348_64 ^ (uint128_t)v2->f0x123c8_64) | (*(uint128_u *)v4 ^ *(uint128_u *)((void *)v2 + 0x123b8))) != 0) << 27) | (v2->f0x12520_64 & 0xfffffffff7ffffff);
    }
    v2->f0x121a4_8 = 1;
    sub_1450a5eb0(v2, 1, 0, 0);
    v2->f0x1237c_8 = 0;
    if (*(uint128_t *)&local_78[64] != *(uint128_u *)v3) {
        *(uint128_u *)v3 = *(uint128_t *)&local_78[64];
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    if ((((uint128_t)*(uint64_u *)&local_78[48] ^ (uint128_t)v2->f0x12348_64) | (*(uint128_t *)&local_78[32] ^ *(uint128_u *)v4)) != 0) {
        v2->f0x12348_64 = *(uint64_u *)&local_78[48];
        *(uint128_u *)v4 = *(uint128_t *)&local_78[32];
        v2->f0x12520_64 = ((uint32_t)((((uint128_t)v2->f0x12348_64 ^ (uint128_t)v2->f0x123c8_64) | (*(uint128_u *)v4 ^ *(uint128_u *)((void *)v2 + 0x123b8))) != 0) << 27) | (v2->f0x12520_64 & 0xfffffffff7ffffff);
    }
    return;
}
