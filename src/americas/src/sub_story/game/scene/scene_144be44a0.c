#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be44a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_144be44a0(struct s_144be44a0_0 *a1)
{
    struct s_140a7c530_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140a7c530_0 *)sub_144eda700(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_140d5d560(v1);
            sub_140a7c530(v1, 6, 0); return;
        }
    }
    return;
}
