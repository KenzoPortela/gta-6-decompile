#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1445464c0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/frontend/frontend_14169d2d0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1445464c0(struct class_14662c150 *a1)
{
    void *v1;
    uint32_t v2, v4;
    uint128_t v3, v6;
    float v5;
    struct s_1445464c0_36 *v7;
    struct s_1445464c0_32 *v8;
    uint64_t v9;
    uint128_t local_3c8;
    uint8_t local_4e[29];

    sub_14169d340(a1->f0x1c0_64);
    v1 = (void *)a1 + 456;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    if (a1->f0xb00_8 != 0) {
        return;
    }
    if (sub_144da3240(a1->f0x40_64) == 0) {
        return;
    }
    v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_145123660(v2) != 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_144da3240(a1->f0x40_64), 13,   &v3);
    v4 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v5 = f32_max_x86(as_f32((uint32_t)v3), f32_fma(as_f32((uint32_t)sub_144fb3de0(v4)), -0.001f, 1.0f));
    sub_1452b3070(&local_3c8);
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    *(uint8_t *)&local_4e[22] = 0;
    local_3c8 = *(uint128_t *)((void *)a1 + 368);
    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0xeac4236f, (*(uint8_t *)(a1->f0x40_64 + 1664) & 0x10) >> 4,   &v6);
    *(uint32_u *)&local_4e[18] = v6;
    sub_14544b920(&local_3c8, 0x75277538, v5, 1);
    if (a1->f0xad8_8 == 1) {
        v7 = *(ptr_u *)(a1->f0x48_64 + 16);
        if (v7 != NULL) {
            sub_1404a72c0(a1, v7->f0x17c_64, v1, &local_3c8, 1);
            if (sub_144da31b0(v1) != 0) {
                sub_144de1380(local_4e);
                return;
            }
        }
    }
    v8 = (struct s_1445464c0_32 *)a1->f0x40_64;
    if (VCALL(v8, 61)(v8)   == 0) {
        v9 = 0xffffffffffffffff;
    } else {
        v9 = *(uint64_u *)(VCALL(v8, 61)(v8)   + 40);
    }
    sub_1404a72c0(a1, v9, v1, &local_3c8, 1);
    sub_144de1380(local_4e);
    return;
}
