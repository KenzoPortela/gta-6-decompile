#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400465c0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

void sub_1400465c0(void *a1, struct s_1400465c0_1 *a2)
{
    float v1, v2;
    uint128_t v3, v4;

    v2 = 1.0f / a2->f0x8_f32;
    v1 = a2->f0x0_f32;
    v3 = (uint128_t)as_u32(v1 + v2);
    v4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, insert128(0x3f800000, as_u32(v2 + a2->f0x4_f32), 0, 32), 0, 4, 2, 3), 0x42c80000, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)a2, 0xc1200000, 0, 1, 4, 3), (uint128_t)as_u32(v1), 0, 1, 2, 4);
    *(uint128_t *)(a1 + 16) = v4;
    return;
}
