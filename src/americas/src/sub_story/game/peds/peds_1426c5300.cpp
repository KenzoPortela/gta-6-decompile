#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426c5300.h"
#include "americas/src/sub_story/game/peds/peds_1426c51f0.h"

float class_14626f1a0::vf120()
{
    uint32_t v1;

    if (__builtin_expect(!!(this->f0x135_8 != 0), 0)) {
        return 2.0f;
    }
    v1 = this->f0x130_32 - 2;
    if (v1 > 6) {
        return 7.0f;
    }
    return *(float_u *)(g_1462e3f28 + ((uint64_t)v1 << 2));
}
