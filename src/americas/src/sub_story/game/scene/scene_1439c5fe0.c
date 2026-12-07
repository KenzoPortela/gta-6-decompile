#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c5fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

uint64_t sub_1439c5fe0(void *a1, struct s_1450a0e20_0 *a2)
{
    uint64_t v1;

    v1 = sub_1450a0e20(a2, 0);
    if ((uint8_t)v1 != 0) {
        v1 = *(uint64_u *)a1;
        *(uint8_t *)v1 = 1;
    }
    return v1;
}
