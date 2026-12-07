#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144541250.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7be0.h"

void sub_144541250(struct class_14662d250 *a1, uint8_t a2)
{
    void *v1;
    struct s_144541250_33 *v2;
    uint128_t v3, v8;
    float v4;
    uint32_t v5;
    struct s_144541250_36 *v6;
    uint8_t v7;
    uint64_t v9;
    uint8_t local_3e8[890];
    uint8_t local_6e[29];

    v1 = (void *)a1 + 5076;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_144da3240(a1->f0x40_64), 13,   &v3);
    v4 = f32_max_x86(as_f32((uint32_t)v3), f32_max_x86(a1->f0x142c_f32, a1->f0x1430_f32));
    v5 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v6 = (struct s_144541250_36 *)sub_144dd1230(v5);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x10_8;
    }
    sub_1452b3070(local_3e8);
    *(uint8_t *)&local_6e[22] = 0;
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
    sub_14544b920(local_3e8, 0x75277538, v4, 1);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454c7be0)(a1, 56)   == 0) {
        ((void (*)(FD_ANYARGS))sub_1451e3e90)(0xcc13e42e, (*(uint8_t *)(a1->f0x40_64 + 1664) & 0x10) >> 4,   &v8);
        *(uint32_u *)&local_6e[18] = v8;
    }
    v9 = v4 >= v2->f0x1d8_f32 ? (uint64_t)464 : 348;
    sub_1404a72c0(a1, *(uint64_u *)((void *)v2 + ((v7 & 1) == 0 ? v9 : (a1->f0x14fd_8 != 0 ? 456 : (a2 != 0 ? 456 : v9)))), v1, local_3e8, 1);
    sub_144de1380(local_6e);
    return;
}
