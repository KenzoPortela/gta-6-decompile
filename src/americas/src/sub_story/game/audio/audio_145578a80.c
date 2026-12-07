#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145578a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"

void sub_145578a80(struct s_145578a80_0 *a1, uint128_t a2)
{
    uint64_t v1, v11;
    struct s_145578a80_33 *v2;
    uint128_t v3;
    float v4, v5;
    uint32_t v6, v7, v10;
    uint8_t v8;
    struct s_145578a80_34 *v9;
    struct s_140b6c9d0_0 *v12;
    uint8_t local_80[8];
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[24];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145578a80_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xf4_8 == 0) {
        return;
    }
    if (v2->f0x104_f32 > as_f32((uint32_t)a2)) {
        return;
    }
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_68);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v3);
    v4 = v2->f0xf8_f32;
    v5 = v4 * v4;
    if (as_f32((uint32_t)v3) > v5) {
        return;
    }
    v6 = v2->f0x100_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v5)   == 0) {
        return;
    }
    sub_14006e840(VCALL(a1, 21)(a1), local_80, v6);
    if (*(uint8_t *)local_80 == 0) {
        return;
    }
    v7 = *(uint32_u *)&local_80[4];
    if (v7 != -1) {
        v8 = a1->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = v2->f0xfc_32;
        *(uint32_u *)local_50 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_50[4] = 0;
        *(ptr_u *)&local_50[8] = a1;
        *(uint64_u *)&local_50[16] = 89;
        v12 = (struct s_140b6c9d0_0 *)sub_140058310(local_50, v11, local_80, 0, 0, 0);
        if (v12 != NULL) {
            sub_144e90590(v12, a1, v7, 0, 0);
            sub_144e90390(v12, 0x8642286d, sub_144e8f130(a2, v2->f0x104_32, v2->f0x108_32));
            sub_144e90390(v12, 0x6ce0a51a, sub_144e8f130(*(uint32_u *)&g_14ab46358, v2->f0x10c_32, v2->f0x110_32));
            if (*(uint8_t *)local_80 == 1) {
                sub_140b6c9d0(v12);
            }
        }
    }
    return;
}
