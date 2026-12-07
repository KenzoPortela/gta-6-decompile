#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419484f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141948690.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/audio/audio_144e7da80.h"
#include "americas/src/sub_story/game/renderer/renderer_145335c50.h"

void sub_1419484f0(void *a1, struct s_1419484f0_1 *a2, struct s_1419484f0_2 *a3, uint128_t a4, uint64_t a5)
{
    struct s_1419484f0_32 *v1;
    uint64_t v2;
    struct s_1419484f0_34 *v3;
    uint32_t v4, v5, v8;
    uint8_t v6;
    struct s_1419484f0_35 *v7;
    uint128_t local_b8;
    uint8_t local_a0[8];
    uint128_t local_98;
    uint8_t local_80[12];
    uint8_t local_70[24];

    local_98 = u128(0x3f800000, 0x0);
    v1 = (struct s_1419484f0_32 *)sub_144e7da80(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (!(*(float_u *)(v1->f0x10_64 + 64) > 0.0f)) {
        return;
    }
    v2 = a5;
    sub_141948690(local_70);
    local_b8 = 0;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf125_off1(a4, 0, &local_98, ((uint64_t)(a3)), ((uint64_t)(local_70)), v2, __noarg, __unset(stack_48), __unset(stack_50));
    if (!(0.0f >= *(float_u *)(v1->f0x10_64 + 64)) || (a2->f0xb1_8 & 8) != 0) {
        return;
    }
    sub_145335c50(((struct s_14001b020_1 *)(local_80)), a2);
    if (*(uint32_u *)&local_80[8] == 0) {
        return;
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_a0 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    if (a3 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a3->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_a0[4] = v5;
    sub_143a0a1a0(((char *)(a1)) + 0xc058, local_a0, ((uint64_t)(&local_98)), ((struct s_14002cd70_36 *)(((char *)(a1)) + 0xc088)));
    return;
}
