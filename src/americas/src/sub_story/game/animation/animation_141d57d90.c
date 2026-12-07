#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57d90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141d57d90(uint32_t a1)
{
    struct s_140369730_0 *v1;
    uint32_t v2;

    sub_140004b40(&g_147895ab8);
    v1 = (struct s_140369730_0 *)sub_142772490(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_140369730(v1);
    }
    sub_144d9dab0(&g_147895ab8);
    return v2;
}
