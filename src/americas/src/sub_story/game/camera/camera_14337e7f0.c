#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14337e7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_140396090.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_144057220.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"

uint64_t sub_14337e7f0(struct s_14337e7f0_0 *a1)
{
    uint64_t v1, v3, v10;
    uint32_t v2, v7;
    uint128_t v4;
    float v5, v6;
    struct s_14337e7f0_36 *v8;
    uint8_t v9;
    uint8_t local_60[21];
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = sub_1408bd070(a1);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return v1;
    }
    v1 = sub_144f205d0(*(uint32_u *)v1);
    if (v1 == 0) {
        return v1;
    }
    v1 = sub_14108b410(*(uint32_u *)(v1 + 136));
    if (v1 == 0) {
        return v1;
    }
    v1 = sub_144057220(*(uint32_u *)(v1 + 16));
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return v1;
    }
    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, local_38);
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_38, 0,   &v4);
    v5 = *(float_u *)(v1 + 4);
    v6 = v5 * v5;
    if (as_f32((uint32_t)v4) >= v6) {
        return v3;
    }
    v1 = VCALL(a1, 81)(a1, v6);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = sub_14006e840(VCALL(a1, 21)(a1), local_60, 0x6686685c);
    if (*(uint8_t *)local_60 == 0) {
        return v1;
    }
    v7 = *(uint32_u *)&local_60[4];
    if (v7 != -1) {
        v8 = *(ptr_u *)&g_14ab56e38;
        if ((void *)v8 != a1) {
            v9 = 1;
        } else {
            v10 = sub_144e52860(v8->f0x9c_32);
            v9 = (uint8_t)v10 ^ 1;
        }
        *(uint32_u *)local_60 = v2;
        *(ptr_u *)&local_60[8] = a1;
        *(uint32_u *)&local_60[16] = v7;
        *(uint8_t *)&local_60[20] = v9;
        v1 = sub_14337e920(local_60);
    }
    return v1;
}

struct s_14337e920_16 *sub_14337e920(struct s_14337e920_0 *a1)
{
    struct s_14337e920_16 *v1;

    v1 = (struct s_14337e920_16 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    v1->f0x38a_8 = a1->f0x14_8;
    return sub_140b6c9d0(v1);
}
