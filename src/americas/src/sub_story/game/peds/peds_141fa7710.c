#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa7710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1409ad580.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

uint64_t sub_141fa7710(struct s_141fa7710_0 *a1)
{
    struct s_141fa7710_32 *v1;

    if (a1->f0x30_8 == 4) {
        v1 = (struct s_141fa7710_32 *)sub_144dd11e0(a1->f0x9c_32);
        if (v1 != NULL && (v1->f0x307_8 & 8) != 0) {
            return sub_1409ad830(a1, 19);
        }
    }
    return 0;
}
