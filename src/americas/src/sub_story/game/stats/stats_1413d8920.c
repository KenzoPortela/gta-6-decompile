#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413d8920.h"

float sub_1413d8920(float a1, uint32_t a2)
{
    float v1;

    v1 = 50.0f - a1;
    return as_f32((uint32_t)(~insert128(0x42480000, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v1) * 100.0f), 0, 32))) + (float)(int64_t)(uint64_t)a2;
}
