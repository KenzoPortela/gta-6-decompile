#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9660.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"

float sub_141fa9660(uint128_t a1)
{
    float v1, v2, v4, v5, v6;
    uint128_t v3;

    v1 = as_f32((uint32_t)sub_1451586a0(1));
    v2 = as_f32((uint32_t)a1) - v1;
    v3 = sub_1451586a0(4);
    v4 = *(float_u *)&g_1492de898;
    v5 = v2 * 0.2f * (float)*(int32_u *)&g_14a9450e0 / (as_f32((uint32_t)v3) - v1);
    v6 = as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32)));
    return f32_fma(*(float_u *)&g_1492de89c - v4, v6 * v6, v4);
}
