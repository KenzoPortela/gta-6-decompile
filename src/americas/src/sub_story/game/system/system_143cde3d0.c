#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cde3d0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/scene/scene_142c13020.h"
#include "americas/src/sub_story/game/peds/peds_1457bc810.h"

void sub_143cde3d0(uint64_t a1, uint128_t a2)
{
    struct s_143cde3d0_32 *v1;

    v1 = (struct s_143cde3d0_32 *)sub_142c13020(a1);
    if (v1 != NULL) {
        sub_1457bc870(v1->f0x40_64, a2); return;
    }
    return;
}
