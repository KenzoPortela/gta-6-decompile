#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451ca010.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

float sub_1451ca010(uint32_t a1)
{
    uint64_t v1, v3;
    uint128_t v2;
    float v4;
    uint32_t v5;

    v1 = a1;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e56d90 != 0), 0)) {
        v2 = sub_14510df80();
        v3 = v1 << 2;
        v4 = *(float_u *)(g_149edccec + v3);
        v5 = as_u32(f32_fma(as_f32((uint32_t)v2), *(float_u *)(g_149edd89c + v3) - v4, v4));
    } else {
        v5 = *(uint32_u *)(g_149edccec + (v1 << 2));
    }
    return as_f32(v5);
}
