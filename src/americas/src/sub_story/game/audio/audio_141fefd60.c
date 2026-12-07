#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fefd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/scene/scene_1412879b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_141fefd60(struct s_141fefd60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141fefd60_32 *v2;
    uint64_t v3;
    struct s_141fefd60_33 *v4;
    float v5;
    uint128_t local_48;
    uint8_t local_38[12];

    if ((uint8_t)sub_144f862e0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_1412879b0(a1) != 0) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    }
    if ((uint8_t)sub_140213500(a1) != 0) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141fefd60_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xe40_64;
    if (((uint8_t)v3 & 8) == 0) {
        if ((uint8_t)sub_144f8be30(v3, v2->f0xe58_64) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141fefd60_33 *)sub_144e63d10(v1);
    if (v4 != NULL) {
        v5 = v4->f0xb58_f32;
        local_48 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_48, local_38);
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v5 - *(float_u *)&local_38[8] > *(float_u *)&g_149090014);
    }
    return 0;
}
