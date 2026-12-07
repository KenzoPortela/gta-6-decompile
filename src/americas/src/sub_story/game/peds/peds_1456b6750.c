#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b6750.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"

uint128_t sub_1456b6750(uint32_t a1, int32_t a2)
{
    uint128_t xmm0;
    float v1;

    v1 = (float)(int32_t)(*(uint32_u *)&g_14a943768 - a1) / (float)a2;
    return ~insert128(xmm0, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1) * 100.0f), 0, 32);
}
