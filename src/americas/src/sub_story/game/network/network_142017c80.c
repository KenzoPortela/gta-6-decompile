#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142017c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf93f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_142017c80(struct s_142017c80_0 *a1, struct s_142017c80_1 *a2)
{
    uint64_t v1, v7;
    struct s_142017c80_32 *v2;
    uint8_t v3;
    struct s_142017c80_34 *v4;
    uint32_t v5, v6, v9, v11;
    struct s_140b6c9d0_0 *v8;
    struct s_142017c80_33 *v10;
    uint128_t v12, v13;
    uint8_t local_a9;
    uint128_t local_a8;
    uint8_t local_98[24];
    uint8_t local_80[24];
    uint128_t local_68;

    local_a9 = 0;
    v1 = a1->f0x1d0_16;
    v2 = (struct s_142017c80_32 *)sub_144de7c70(a1->f0x90_32);
    if (v2 != NULL) {
        v3 = v2->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    } else {
        v6 = 0x1ffff;
    }
    v7 = a2->f0x38_32;
    *(uint32_u *)local_80 = v6;
    *(uint32_u *)&local_80[4] = 0;
    *(ptr_u *)&local_80[8] = (void *)&g_14ab911e0;
    *(uint64_u *)&local_80[16] = v1;
    v8 = (struct s_140b6c9d0_0 *)sub_140058310(local_80, v7, &local_a9, 0, 0, 0);
    if (v8 == NULL) {
        return;
    }
    v9 = a1->f0x90_32;
    v10 = (struct s_142017c80_33 *)sub_144de7c70(v9);
    if (v10 != NULL) {
        if (((uint32_t)28 >> (v10->f0x30_32 & 0x1f)) & 1) {
            if (sub_144de7c70(v9) != 0) {
                v11 = a1->f0xc0_32;
                sub_144e90590(v8, sub_144de7c70(v9), v11, 0, 0);
                sub_1410cce70(a1, &local_68);
                local_a8 = local_68;
                sub_140d507d0(v8, &local_a8);
            }
        }
    } else {
        sub_1410ccc70(a1, &local_68);
        sub_144e911f0(v8, local_98, &local_68);
    }
    sub_144e90390(v8, 0xff1c4627, a1->f0xd0_32);
    v12 = *(uint128_t *)((void *)a1 + 96);
    if ((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v12, v12), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1))) & 7) == 0) {
        v13 = 0x3f800000;
    } else {
        v13 = 0;
    }
    sub_144e90390(v8, 0x4652da40, v13);
    if (local_a9 == 1) {
        sub_140b6c9d0(v8); return;
    }
    return;
}
