#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ce70e0.h"

float sub_144ce70e0(struct s_144ce70e0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0xa58_32;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 1) {
            return a1->f0x704_f32;
        }
        v2 = 0;
    } else {
        v2 = as_u32(1.0f - a1->f0x704_f32);
    }
    return as_f32(v2);
}
