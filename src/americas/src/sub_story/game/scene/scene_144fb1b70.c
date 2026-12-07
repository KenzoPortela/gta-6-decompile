#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb1b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_144fb1bb0.h"

void sub_144fb1b70(struct s_144fb1b70_0 *a1, struct s_144fb1b70_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else if ((uint8_t)sub_144fb1bb0(a2->f0x9c_32) != 0) {
        v1 = 0x3e000000;
    } else {
        v1 = 0;
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = 0;
    return;
}
