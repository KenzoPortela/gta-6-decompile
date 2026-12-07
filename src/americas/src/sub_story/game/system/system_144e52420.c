#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e52420.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_144e52490.h"

uint128_t sub_144e52420(void)
{
    float v1, v2;
    uint8_t local_28[12];

    v1 = *(float_u *)&g_14763b8f4;
    sub_144e52490(local_28);
    v2 = f32_fma(*(float_u *)&local_28[8], -100.0f, v1) / as_f32(as_u32(*(float_u *)&g_14763b8f4 - *(float_u *)&g_14763b8f8) & 0x7fffffff);
    return ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
}
