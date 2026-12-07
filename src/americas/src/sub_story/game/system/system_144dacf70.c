#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dacf70.h"
#include "americas/src/sub_story/game/control/control_1409ed760.h"
#include "americas/src/sub_story/game/system/system_144dacfe0.h"

float sub_144dacf70(uint8_t a1, float a2, float a3)
{
    float v1, v2, v3, v4;

    v1 = a3 * *(float_u *)&g_1476765f0;
    v2 = *(float_u *)&g_148fdc4f0;
    v3 = v1 * (float)(int64_t)(uint64_t)(uint32_t)sub_144dacfe0(a1) / (a2 * (v2 + v2));
    v4 = f32_max_x86(0.0f, as_f32((uint32_t)as_u128(log2f(v3))));
    return v4;
}
