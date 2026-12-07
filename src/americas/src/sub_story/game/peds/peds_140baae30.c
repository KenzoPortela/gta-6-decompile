#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140baae30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/vfx/vfx_140196a10.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/vfx/vfx_14528a840.h"

void sub_140baae30(struct s_140baae30_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    uint128_t v3;

    if (a1->f0x40_64 == 0) {
        return;
    }
    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = sub_140196a10(a1->f0x10_64, v1);
        if ((uint32_t)v2 != -1) {
            v3 = sub_14254fab0(a1->f0x40_64, __noarg, __noarg, __noarg);
            if (f32_lessgreater(as_f32((uint32_t)v3), 0.0f) || f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
                sub_14528a840(a1->f0x10_64, (uint32_t)v2, 4, v3, 1, 0, 0);
            }
        }
    }
    v4 = a1->f0x54_32;
    if (v4 != 0) {
        if (a1->f0xc4_f32 > 0.0f) {
            v5 = sub_140196a10(a1->f0x10_64, v4);
            if ((uint32_t)v5 != -1) {
                sub_14528a840(a1->f0x10_64, (uint32_t)v5, 4, a1->f0xc4_f32 + -0.12083049f, 1, 0, 0);
                a1->f0xc4_f32 = f32_max_x86(0.0f, f32_fma(*(float_u *)&g_14abbef4c, -1.2f, a1->f0xc4_f32));
            }
        }
    }
    return;
}
