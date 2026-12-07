#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338b5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"

void sub_14338b5d0(struct s_14338b5d0_0 *a1, void *a2, struct s_14338b5d0_2 *a3)
{
    uint128_t v1;
    struct s_14338b5d0_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v8, v11;
    uint8_t v6;
    struct s_14338b5d0_33 *v7;
    struct s_14338b5d0_34 *v9;
    float v10;
    uint8_t local_79;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_48);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_48, 0,   &v1);
    if (as_f32((uint32_t)v1) > 90000.0f) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9b33c0;
    v3 = (((uint64_t)a3->f0xc_32 << 32) | a3->f0x1c_32) & v2->f0x10_64;
    if (v3 >= v2->f0x18_32) {
        v3 = 0;
    }
    v4 = *(uint32_u *)(v2->f0x20_64 + v2->f0x1c_32 * v3 + 68);
    if (v4 > 9) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)(a2 + ((uint64_t)v4 << 2) + 12);
    }
    v6 = a1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_38 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_38[4] = 0;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)&local_38[16] = 5;
    v9 = (struct s_14338b5d0_34 *)sub_140058310(local_38, v5, &local_79, 0, 0, 0);
    if (v9 != NULL) {
        local_58 = *(uint128_t *)a3;
        sub_1402dde10(v9, local_68, &local_58);
        sub_144e90390(v9, 0x52fdf336, a3->f0x2c_32);
        v10 = *(float_u *)(a2 + 8);
        v9->f0x35c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v10)), 0, 32);
        if (local_79 == 1) {
            v11 = a1->f0xa0_32;
            sub_1452303e0(v9, v11);
            v9->f0x400_8 = 1;
            v9->f0x424_32 = v11;
            sub_140b6c9d0(v9);
        }
    }
    return;
}
