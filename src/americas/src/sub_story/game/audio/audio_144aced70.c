#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aced70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_144aced70(uint128_t a1, float a2, struct s_144aced70_2 *a3)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a3->f0x4_32;
    v2 = v_shuffle32x4(*(uint128_t *)a3, 0x3f800000, 0, 4, 2, 3);
    *(uint128_t *)a3 = v2;
    if (__builtin_expect(!!(a2 >= 1.0f || v1 == 0), 0)) {
        *(uint128_t *)a3 = v_shuffle32x4(v2, a1, 4, 1, 2, 3);
        return;
    }
    return;
}
