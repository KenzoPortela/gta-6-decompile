#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142df0100.h"

float sub_142df0100(struct s_142df0100_0 *a1)
{
    uint32_t v1;
    float v2, v3, v4;

    if (a1 == NULL || a1->f0x14_8 != 1) {
        v1 = 0xbf800000;
    } else {
        v2 = a1->f0x0_f32;
        v3 = (a1->f0x8_f32 - v2) / (a1->f0x4_f32 - v2);
        v4 = as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v1 = as_u32(f32_max_x86(v4, v3));
    }
    return as_f32(v1);
}
