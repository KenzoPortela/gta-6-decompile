#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b89010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_142b7ced0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_145046880.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

void sub_142b89010(struct s_142b89010_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1450468b0_0 *v2;
    uint8_t local_48[32];

    v1 = sub_144e258f0(a1);
    if (v1 != 0) {
        *(v256_u *)local_48 = *(v256_u *)a2;
        v2 = (struct s_1450468b0_0 *)sub_144db7b80(a1->f0x9c_32);
        sub_142b7ced0(v1, sub_145046910(a1), v2, local_48);
    }
    return;
}
