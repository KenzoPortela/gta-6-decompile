#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b1e70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_1455b1e70(struct class_1462e68f0 *a1, int16_t a2)
{
    uint128_t v1;
    uint16_t v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        __unknown("unlifted vcvtps2ph",   insert128(0x38000080, as_u32(f32_fma(f32_min_x86(32767.0f, (float)(int32_t)a2), 3.0518044e-5f, 1.5258789e-5f)), 0, 32),   &v1);
        v2 = (uint32_t)v1;
    } else {
        v2 = 0;
    }
    a1->f0xc4_16 = v2;
    return;
}
