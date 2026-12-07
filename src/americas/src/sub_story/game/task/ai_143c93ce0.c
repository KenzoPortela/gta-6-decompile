#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c93ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"

float sub_143c93ce0(uint128_t a1)
{
    uint64_t v1, v4, v7;
    float v2, v3, v5, v6, v8;
    uint8_t local_40[8];

    v1 = sub_140a422f0(a1);
    sub_1457c9680(local_40, (uint8_t)v1);
    v2 = *(float_u *)local_40;
    v3 = *(float_u *)&local_40[4];
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = as_f32((uint32_t)a1) - v2;
    v6 = v3 - as_f32((uint32_t)a1);
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = f32_max_x86(v2, as_f32((uint32_t)a1) - f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 <= 0.0f), 0x3e800000, 0x3e000000)), v5));
    return f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f, f32_min_x86(v3, f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v5 <= 0.0f), 0, 32), 0x3e800000, 0x3e000000)), v6) + as_f32((uint32_t)a1)) - v8, v8);
}
