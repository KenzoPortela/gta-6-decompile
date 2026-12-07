#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140294c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/script/script_1410882a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_140294c00(struct s_140294c00_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint8_t v1;
    void *v2, *v12;
    uint64_t v3;
    uint16_t v4;
    struct s_140294c00_32 *v5;
    uint32_t v6, v10;
    uint128_t v7, v9, v11;
    struct s_140294c00_33 *v8;
    uint8_t local_e9;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[24];
    uint8_t local_88[64];

    v1 = a9;
    v2 = (void *)a7;
    v3 = sub_145073ad0(1, 1, 0);
    v4 = *(uint16_u *)v2;
    sub_1410882a0(v1, v4);
    v5 = (struct s_140294c00_32 *)sub_140bb4750(a2);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x14_32;
    if (v6 != 0) {
        local_b8 = *(uint128_t *)a5;
        v7 = *(uint128_t *)a4;
        local_c8 = *(uint128_t *)a3;
        local_e8 = v7;
        sub_1454f4db0(local_88, &local_c8, &local_e8, &local_b8);
        *(uint128_t *)local_a8 = *(uint128_u *)a1;
        *(uint64_u *)&local_a8[16] = a1->f0x10_64;
        v8 = (struct s_140294c00_33 *)sub_140058310(local_a8, v6, &local_e9, 0, 0, 0);
        if (v8 != NULL) {
            v9 = a6;
            v10 = a8;
            sub_144e911f0(v8, local_d8, local_88);
            sub_144e90390(v8, 0x59454d01, v9);
            v8->f0x3bc_32 = ((uint32_t)(uint8_t)v3 << 13) | (v8->f0x3bc_32 & 0xffffdfff);
            v11 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v10)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v12 = (void *)v8 + 768;
            *(uint128_t *)v12 = v_shuffle32x4(v11, *(uint128_u *)v12, 0, 1, 2, 7);
            v8->f0x30c_32 = (uint32_t)(v11 >> 96);
            sub_1410882a0(v8->f0x428_8, v4);
            if (local_e9 == 1) {
                sub_140b6c9d0(v8);
            }
        }
    }
    return;
}
