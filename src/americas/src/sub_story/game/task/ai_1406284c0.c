#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406284c0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/task/ai_140628580.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_14534b260.h"

void sub_1406284c0(struct s_1406284c0_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint64_t v1;
    struct s_1406284c0_32 *v2;
    uint128_t v3, v4, v5;
    float v6;

    v1 = sub_140628580(a1);
    v2 = (struct s_1406284c0_32 *)a1->f0x1c8_64;
    ((void (*)(FD_ANYARGS))sub_14534b260)(v2, (float)(int32_t)v1,   &v3);
    if (v2->f0x84_32 > 9) {
        v4 = v3;
    } else {
        v4 = 0xc2c80000;
    }
    *(uint32_u *)a4 = (uint32_t)sub_144d9ff70(&g_147bc8b58, v4);
    v5 = sub_144d9ff70(&g_147bc89c0, (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)v3) * 0.1660964f)));
    v6 = as_f32((uint32_t)sub_144d9ff70(&g_147bc89f8, a2));
    *(float_u *)a3 = f32_fma(-as_f32((uint32_t)v5), v6, v6);
    return;
}
