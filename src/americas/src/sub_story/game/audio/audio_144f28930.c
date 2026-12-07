#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f28930.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/audio/audio_144f28a50.h"

void sub_144f28930(struct s_144f28930_0 *a1, struct s_144f28930_1 *a2, float a3)
{
    uint128_t v1;
    uint32_t v2;
    float v3, v4;
    uint64_t v5, v6, v7;

    if (a1->f0x39_8 != 0 || (a1->f0x38_8 & 1) != 0) {
        return;
    }
    v1 = sub_144f28a20(a1);
    v2 = a2->f0x0_32;
    v3 = a2->f0x8_f32;
    v4 = f32_fma(f32_max_x86(0.0f, a3 / as_f32((uint32_t)v1) + -1.0f), 1.3333334f, 1.0f - v3) * 0.5f;
    if (a2->f0x4_32 == v2 * v2 && !(v4 / v3 > 0.05f)) {
        return;
    }
    a2->f0x8_f32 = f32_min_x86(v4 + v3, 3.0f);
    if (a1->f0x0_32 != 0) {
        v5 = 0;
        do {
            sub_1400955c0(a2->f0x0_32, a2->f0x8_32, *(uint64_u *)(a1->f0x20_64 + (v5 << 3)));
            v5 = v5 + 1;
        } while (v5 < a1->f0x0_32);
    }
    if (a1->f0x8_32 != 0) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            sub_1400955c0(a2->f0x0_32, a2->f0x8_32, a1->f0x40_64 + v6);
            v7 = v7 + 1;
            v6 = v6 + 96;
            if (v7 >= a1->f0x8_32) break;
        }
    }
    return;
}

float sub_144f28a20(struct s_144f28a50_0 *a1)
{
    float v1, v2;

    v1 = *(float_u *)&g_14a95de6c;
    v2 = as_f32((uint32_t)sub_144f28a50(a1, 1)) * v1;
    return v2;
}
