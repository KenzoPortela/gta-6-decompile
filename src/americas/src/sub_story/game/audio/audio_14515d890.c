#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"

uint128_t sub_14515d890(uint128_t a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a1 ^ 0x80000000);
    if (!(v1 > as_f32((uint32_t)a1))) {
        v1 = as_f32((uint32_t)a1);
    }
    if (__builtin_expect(!!(!(1e-6f >= v1)), 0)) {
        a2 = a1;
    }
    return a2;
}
