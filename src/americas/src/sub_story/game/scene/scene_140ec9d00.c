#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec9d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140ec9e50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

void sub_140ec9d00(struct s_140ec9d00_0 *a1, int32_t a2)
{
    struct s_140ec9d00_32 *v1;
    uint32_t v2, v3, v5, v8;
    uint64_t v4;
    struct s_140ec9d00_33 *v6;
    int32_t v7;
    struct s_140ec9d00_34 *v9;
    uint128_t v10, v11;

    v1 = (struct s_140ec9d00_32 *)a1->f0x258_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2;
    if (a2 < 0) {
        return;
    }
    if ((int32_t)sub_144eb6c10((void *)v1 + 1488) <= a2) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        v3 = 0;
        v4 = a1->f0x270_64 + 676;
        v5 = *(uint8_t *)v4;
        *(uint8_t *)v4 = v3 < v5 ? v3 : v5;
        return;
    }
    v6 = (struct s_140ec9d00_33 *)a1->f0x268_64;
    if ((int32_t)v6->f0x15f0_32 < 1) {
        v3 = 0;
        v4 = a1->f0x270_64 + 676;
        v5 = *(uint8_t *)v4;
        *(uint8_t *)v4 = v3 < v5 ? v3 : v5;
        return;
    }
    if (a2 == 0) {
        v7 = 0;
        v3 = v7 > (int16_t)v1->f0x6e8_16 ? v7 : 0;
        v4 = a1->f0x270_64 + 676;
        v5 = *(uint8_t *)v4;
        *(uint8_t *)v4 = v3 < v5 ? v3 : v5;
        return;
    }
    v8 = a2 - 1;
    v9 = (struct s_140ec9d00_34 *)sub_144eb7050((void *)v1 + 1488, v8);
    if (v9 != NULL && (v9->f0xc_8 & 0x10) != 0) {
        v10 = sub_140ec9e00(a1->f0x10_64);
        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v6, v10, __noarg, __noarg,   &v11);
        v2 = !(as_f32((uint32_t)v11) >= (float)a2 + -1.33f) ? v8 : (uint32_t)(a2 + 1);
    }
    v7 = v2;
    v3 = v7 > (int16_t)v1->f0x6e8_16 ? v7 : 0;
    v4 = a1->f0x270_64 + 676;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)v4 = v3 < v5 ? v3 : v5;
    return;
}

float sub_140ec9e00(struct s_140ec9e00_0 *a1)
{
    struct s_140ec9e00_32 *v1;
    float v2;
    uint128_t v3;

    v1 = (struct s_140ec9e00_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1.0f;
    } else {
        v2 = v1->f0xcd0_f32;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(a1, 0,   &v3);
    return as_f32((uint32_t)v3) / v2;
}
