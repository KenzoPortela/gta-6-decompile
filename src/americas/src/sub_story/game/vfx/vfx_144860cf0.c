#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144860cf0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

void sub_144860cf0(void)
{
    uint32_t v1, v2;
    float v3, v4, v5;

    v1 = *(uint32_u *)&g_14aa4bbb8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14aa4bbb4;
    if (v2 == 0) {
        return;
    }
    v3 = *(float_u *)&g_14aa4bba8;
    v4 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14aa31a7c - *(uint32_u *)&g_14aa4bbb0) / (float)(int64_t)(uint64_t)v2;
    v5 = f32_fma(v4, *(float_u *)&g_14aa4bbac - v3, v3);
    *(uint32_u *)&g_14aa4bba4 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5));
    if (v4 >= 1.0f) {
        if (v1 == 2) {
            *(uint8_t *)&g_14aa4bbbc = 0;
        }
        *(uint32_u *)&g_14aa4bbb8 = 0;
    }
    return;
}
