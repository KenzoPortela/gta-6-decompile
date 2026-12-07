#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f21700.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

float sub_142f21700(struct s_142f21700_0 *a1, uint8_t a2)
{
    uint32_t v1;
    float v2, v3;
    uint64_t v4, v5;

    v1 = a1->f0x1c_32;
    v2 = a1->f0x20_f32;
    if (a2 != 0) {
        v3 = a1->f0x24_f32;
        if (v3 >= 0.0f) {
            v2 = a1->f0x28_f32;
            v1 = as_u32(v3);
        }
    }
    if (v2 > as_f32(v1)) {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v1 = as_u32(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v2 - as_f32(v1)) * 3.051851e-5f, as_f32(v1)));
    }
    return as_f32(v1);
}
