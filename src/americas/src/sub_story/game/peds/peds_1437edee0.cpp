#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437edee0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"

void sub_1437edee0(struct s_1437edee0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t v1;
    struct class_1462e6510 *v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = (struct class_1462e6510 *)a1->f0x0_64;
    local_18 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a1->f0x20_32, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    ((struct class_1462e6510 *)(v2))->class_14633e180__vf47_off1(&local_18, (a3 & 0xffffffffffffff00) | 1, 1, 0);
    return;
}
