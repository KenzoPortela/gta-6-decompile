#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f1750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1456f1750(struct s_1456f1750_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint8_t v1;
    struct s_1456f1750_32 *v2;
    uint32_t v3;
    struct s_140b6c9d0_0 *v4;
    uint128_t v5, v7, v8;
    v256_t v6;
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
    v4 = (struct s_140b6c9d0_0 *)sub_14108d5b0(0x2a14da01, 0);
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint128_t *)a3;
    local_108 = *(uint128_t *)a2;
    local_118 = v5;
    sub_140684530(local_78, &local_108, &local_118);
    v6 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_f8[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_f8 = v6;
    v7 = *(uint128_t *)((void *)a1 + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    sub_14095b370(local_b8, local_f8, local_78);
    sub_144e90590(v4, a1, 0xffffffff, 0, 0);
    sub_140b6c670(v4, local_b8);
    sub_144e90390(v4, 0x2b56b5f7, a4);
    sub_140b6c9d0(v4);
    return;
}
