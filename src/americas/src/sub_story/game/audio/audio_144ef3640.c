#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ef3640.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"

void sub_144ef3640(uint32_t a1, struct s_144ef3690_0 *a2, uint128_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 5) + (v1 << 8);
        do {
            sub_144ef3690(a2, a3);
            a2 = (void *)a2 + 288;
            v2 = v2 - 288;
        } while (v2 != 0);
    }
    return;
}

void sub_144ef3690(struct s_144ef3690_0 *a1, uint128_t a2)
{
    uint8_t v1;
    float v2;

    v1 = atomic_xchg8((uint64_t)&a1->f0xf4_8, 0);
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = as_f32((uint32_t)a2) + a1->f0xf8_f32;
    } else {
        v2 = 0.0f;
    }
    a1->f0xf8_f32 = v2;
    return;
}
