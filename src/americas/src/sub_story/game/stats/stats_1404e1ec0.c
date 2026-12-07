#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1f50.h"

void sub_1404e1ec0(struct s_1404e1ec0_0 *a1, float a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_1404e1f10();
    v2 = a1->f0xd8_f32;
    a1->f0xd8_f32 = f32_fma(a2 * *(float_u *)&g_147bb9524, as_f32((uint32_t)v1) - v2, v2);
    return;
}

uint128_t sub_1404e1f10(void)
{
    uint128_t v1;
    float v2;

    ((uint64_t (*)(FD_ANYARGS))sub_1404e1f50)(  &v1);
    v2 = (as_f32((uint32_t)v1) - *(float_u *)&g_147bb9528) * *(float_u *)&g_147bb952c;
    return ~insert128(v1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
}
