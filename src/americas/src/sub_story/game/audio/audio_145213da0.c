#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145213da0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

float sub_145213da0(int32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    float v3;
    uint8_t v4;
    uint32_t v6;

    v1 = ((uint64_t)a2 << 6) + (uint64_t)g_149e8e210;
    v2 = (int64_t)a1 << 2;
    v3 = *(float_u *)((int64_t)*(int8_t *)&g_149ed8878 * 150736 + v1 + v2 + 0x12658);
    v4 = *(uint8_t *)&g_149ed8879;
    if (v4 != -1) {
        v5 = (int64_t)v4 * 150736;
        v6 = as_u32(f32_fma(*(float_u *)(v1 + v5 + v2 + 0x12658) - v3, *(float_u *)(g_149eb2ed0 + v5), v3));
    } else {
        v6 = as_u32(v3);
    }
    return as_f32(v6);
}
