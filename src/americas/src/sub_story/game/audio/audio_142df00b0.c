#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142df00b0.h"

float sub_142df00b0(struct s_142df00b0_0 *a1)
{
    float v1, v2;

    if (a1->f0x3a4_8 != 1) {
        return -1.0f;
    }
    v1 = a1->f0x390_f32;
    v2 = (a1->f0x398_f32 - v1) / (a1->f0x394_f32 - v1);
    return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2);
}
