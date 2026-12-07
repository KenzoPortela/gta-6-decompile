#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b78d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int8_t sub_1443b78d0(struct s_1443b78d0_0 *a1)
{
    float v1;
    uint8_t v2;

    v1 = a1->f0x1d0_f32;
    if (!(1e-6f > as_f32(as_u32(v1 + -100000000.0f) & 0x7fffffff))) {
        if (!(1e-6f > as_f32(as_u32(v1 - a1->f0x1d8_f32) & 0x7fffffff))) {
            return 1e-6f > as_f32((uint32_t)((uint128_t)as_u32(v1 - a1->f0x1d4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
