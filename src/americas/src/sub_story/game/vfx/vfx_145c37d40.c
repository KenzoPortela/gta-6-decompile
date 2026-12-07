#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"

int8_t sub_145c37d40(struct s_14530f020_1 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 != NULL) {
        v1 = sub_14530eff0(a1, 36);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
