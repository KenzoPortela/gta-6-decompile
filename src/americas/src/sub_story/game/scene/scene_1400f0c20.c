#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0c20.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/scene/scene_144f7ca10.h"

int32_t sub_1400f0c20(struct s_144f7fa50_0 *a1, struct s_1400f0c20_1 *a2, struct s_1400f0c20_2 *a3)
{
    uint32_t v1;

    if ((uint32_t)sub_144f7fa50(a1, a2->f0x0_64) == 0) {
        v1 = 0;
    } else {
        a2->f0x20_32 = 0;
        a2->f0x0_64 = (uint64_t)a3;
        a3->f0x30_64 = (uint64_t)a2;
        v1 = 1;
    }
    return v1;
}
