#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144853f90.h"

float sub_144853f90(uint64_t a1, float a2, float a3)
{
    if (__builtin_expect(!!((uint32_t)(a1 - 3) <= 5), 1)) {
        return a3 * a2;
    }
    if (__builtin_expect(!!((uint32_t)a1 == 2), 1)) {
        return f32_max_x86(a2, a3);
    }
    if ((uint32_t)a1 == 1) {
        return f32_min_x86(a2, a3);
    }
    return a3 * a2;
}
