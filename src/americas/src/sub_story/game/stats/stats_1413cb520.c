#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cb520.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1407c9130.h"
#include "americas/src/sub_story/game/scene/scene_14132dab0.h"
#include "americas/src/sub_story/game/stats/stats_1413cb560.h"

void sub_1413cb520(struct s_1413cb560_0 *a1, struct s_1413cb520_1 *a2)
{
    if ((a2->f0x28_8 & 1) != 0) {
        sub_1413cb560(a1, a2->f0x24_32);
        if ((a2->f0x28_8 & 2) != 0) {
            sub_1407c9130((void *)a1 + 24, a2->f0x20_32); return;
        }
    }
    return;
}
