#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452984a0.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/audio/audio_144ea2d70.h"
#include "americas/src/sub_story/game/peds/peds_145298520.h"

uint64_t sub_1452984a0(struct s_1452984a0_0 *a1, float a2)
{
    uint128_t v1;
    float v2, v3, v4;
    uint64_t v5, v10;
    int32_t v6, v7, v8, v9;

    v1 = sub_144ea2e50(a1);
    v2 = 1.0f - a2;
    if ((a1->f0xb8_8 & 1) == 0) {
        v3 = as_f32((uint32_t)v1) * v2;
    } else {
        v3 = f32_fma(-as_f32((uint32_t)v1), v2, -0.0f);
    }
    v4 = as_f32((uint32_t)v1) + v3;
    v5 = sub_145298520(a1);
    v6 = a1->f0x120_16;
    v7 = (uint32_t)f32_to_i64_trunc(f32_fma(v4, (float)v6, 0.5f)) - (uint32_t)v5;
    v8 = -(uint32_t)v5;
    v9 = v7 < v6 ? v7 : v6;
    if (v7 < v8) {
        v10 = (uint32_t)v8;
    } else {
        v10 = (uint32_t)v9;
    }
    return v10;
}
