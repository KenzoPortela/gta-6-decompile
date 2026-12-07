#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fede50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"

void sub_141fede50(struct s_144e8f3d0_0 *a1, struct s_144e8f3d0_0 *a2)
{
    if ((uint8_t)sub_144e8f2f0(a1, &g_1490904a0) == 0) {
        if (a2 != NULL) {
            if ((uint8_t)sub_144e8f2f0(a2, &g_1490904c0) != 0) {
                sub_14509ce30(a1, 1, 0, 1); return;
            }
        }
        return;
    }
    sub_14509ce30(a1, 1, 0, 1); return;
}
