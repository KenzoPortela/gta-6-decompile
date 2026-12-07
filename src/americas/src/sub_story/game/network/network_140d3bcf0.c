#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3bcf0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"

uint64_t sub_140d3bcf0(int32_t a1)
{
    return sub_140d3bd00((uint32_t)a1);
}

uint64_t sub_140d3bd00(int32_t a1)
{
    uint64_t v1, v2, v3, v4, v5;

    if (__builtin_expect(!!(a1 > -1), 0)) {
        v1 = *(uint64_u *)&g_14ab7ef38;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v3 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fffff), 4.768372e-8f, 0.8f) * (float)a1);
    } else {
        v4 = *(uint64_u *)&g_14ab7ef38;
        v2 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v5 = (uint32_t)v2 & 0x7fffffff;
        v3 = (uint32_t)(v5 + (uint32_t)((v5 * 0x2fa764c1) >> 42) * 0xffffea83 + 9500);
    }
    *(uint64_u *)&g_14ab7ef38 = v2;
    return v3;
}
