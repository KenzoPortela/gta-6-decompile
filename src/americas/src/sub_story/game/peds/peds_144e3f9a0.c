#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1e90.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

int32_t sub_144e3f9a0(uint32_t a1)
{
    struct s_144e3f9a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144e3f9a0_32 *)sub_144dd11e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x305_8 & 8) >> 3;
    }
    return v2;
}
