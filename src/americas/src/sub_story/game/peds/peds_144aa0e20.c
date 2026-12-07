#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa0e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/streaming/streaming_141756590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dc81d0.h"

void sub_144aa0e20(struct s_14166aa10_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_142dc81d0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142dc81d0_0 *)sub_14166aa10(a1);
        if (v1 != NULL) {
            sub_142dc81d0(v1, a2, a3); return;
        }
    }
    return;
}
