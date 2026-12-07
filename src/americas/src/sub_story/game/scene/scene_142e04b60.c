#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e04b60.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"

int8_t sub_142e04b60(struct s_142e04b60_0 *a1)
{
    if (a1->f0x8_64 != 0) {
        if ((uint8_t)sub_144fc59d0((void *)a1 + 8) != 0) {
            a1->f0x18_8 = 0;
        }
    }
    return a1->f0x18_8 ^ 1;
}
