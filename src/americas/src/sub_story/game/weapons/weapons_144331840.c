#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144331840.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"

void sub_144331840(struct s_144331840_0 *a1, float a2)
{
    float v1, v2, v5, v6, v7, v8;
    uint64_t v3, v4;

    v1 = a2 * 3.051851e-5f;
    v2 = a1->f0x5c_f32;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = 0;
    for (;;) {
        v3 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v5 = v1 * (float)(int32_t)((uint32_t)v3 & 0x7fff);
        v6 = v5 - v2;
        v7 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
        if (v7 >= 0.03f || (v8 = v7 + -0.03f, 1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8))) break;
        if ((uint32_t)v4 < 3) {
            v4 = (uint32_t)(v4 + 1);
        } else {
            break;
        }
    }
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x5c_f32 = v5;
    return;
}
