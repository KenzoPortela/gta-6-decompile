#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145f05990.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/game/scene/scene_1404a8d90.h"

float class_1465bbdd0::vf3()
{
    uint128_t v1, v2, v4, v5;
    float v3;

    sub_1404a8d90((void *)this + 24,   &v1);
    sub_1404a8d90((void *)this + 280,   &v2);
    v3 = as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
    sub_1404a8d90((void *)this + 152,   &v4);
    sub_1404a8d90((void *)this + 416,   &v5);
    return v3 * (as_f32((uint32_t)v4) * as_f32((uint32_t)v5));
}
