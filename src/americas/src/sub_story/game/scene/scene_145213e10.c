#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145213e10.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

float sub_145213e10(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6;
    float v4;
    int8_t v5;
    uint32_t v7;

    v1 = a2;
    v3 = (uint64_t)a1 << 2;
    v2 = v1 * 9 + v1 * 18 + v1 + (uint64_t)&g_149e8e210;
    v4 = *(float_u *)((int64_t)*(int8_t *)&g_149ed8878 * 150736 + v2 + v3 + 0x128d8);
    v5 = *(uint8_t *)&g_149ed8879;
    if (__builtin_expect(!!(v5 != -1), 0)) {
        v6 = (int64_t)v5 * 150736;
        v7 = as_u32(f32_fma(*(float_u *)(v2 + v6 + v3 + 0x128d8) - v4, *(float_u *)(g_149eb2ed0 + v6), v4));
    } else {
        v7 = as_u32(v4);
    }
    return as_f32(v7);
}
