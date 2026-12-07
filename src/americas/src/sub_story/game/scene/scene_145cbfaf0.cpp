#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cbfaf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/peds/peds_140e44300.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"

void sub_145cbfaf0(struct class_1462e6510 *a1, void *a2, uint64_t a3)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    ((struct class_1462e6510 *)(a1))->vf47(&local_28, (a3 & 0xffffffffffffff00) | 1, 1, 0);
    sub_140e44300(((struct s_1400016d0_33 *)(a1)), 0);
    sub_14509c0f0(((struct s_1400016d0_33 *)(a1)), *(uint32_u *)&g_14ab45df0, 0, 0, 0, 0, 0xffff, 0, 0, 0);
    return;
}
