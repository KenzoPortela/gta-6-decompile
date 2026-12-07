#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143394cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a930.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/scene/scene_1451aa690.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"

uint64_t sub_143394cb0(struct s_143394cb0_0 *a1)
{
    uint8_t v1;
    struct s_143394cb0_32 *v2;
    uint32_t v3;
    struct s_143394cb0_33 *v4;
    void *v5;
    uint64_t v6, v11;
    uint128_t v7, v13, v14;
    float v8;
    struct s_143394cb0_36 *v9;
    int8_t v10;
    v256_t v12;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[64];
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        return v3;
    }
    v4 = (struct s_143394cb0_33 *)sub_14525a3b0(a1);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_143394cb0_33 *)sub_1451ab4a0(v4->f0x18_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_143394cb0_33 *)sub_14405a930(*(uint32_u *)((void *)v4 + 20));
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (void *)a1 + 112;
    local_f8 = *(uint128_t *)v5;
    sub_144dc3790(&local_f8, local_e8);
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_e8, 0,   &v7);
    v8 = *(float_u *)((void *)v4 + 4);
    if (as_f32((uint32_t)v7) > v8 * v8) {
        return v6;
    }
    v9 = (struct s_143394cb0_36 *)sub_144eb3780(a1->f0x9c_32);
    if (v9 == NULL) {
        v4 = (struct s_143394cb0_33 *)v9;
    } else {
        v10 = v9->f0x40_8;
        v11 = sub_140970550(sub_144db62a0(v9->f0x8_64), (uint32_t)v10);
        if ((uint32_t)v11 == -1) {
            v4 = (struct s_143394cb0_33 *)v11;
        } else {
            sub_145025b00(local_58, a1, (uint32_t)v11, 0, 0, 1);
            v12 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)&local_98[16] = *(v256_u *)((void *)a1 + 80);
            *(v256_u *)local_98 = v12;
            v13 = *(uint128_t *)v5;
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
            sub_14095b370(local_d8, local_98, local_58);
            v4 = (struct s_143394cb0_33 *)sub_14108d5b0(*(uint32_u *)v4, 0);
            if (v4 != NULL) {
                sub_144e90590(v4, a1, 0xffffffff, 0, 0);
                local_108 = *(uint128_t *)&local_d8[48];
                sub_140d507d0(v4, &local_108);
                v4 = (struct s_143394cb0_33 *)sub_140b6c9d0(v4);
            }
        }
    }
    return (uint64_t)v4;
}
