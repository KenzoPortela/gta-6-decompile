#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a9630.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"

void sub_1431a9630(struct s_1431a9630_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = a1->f0x20_32;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = a1->f0x24_32;
    *(uint128_t *)a3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return;
}
