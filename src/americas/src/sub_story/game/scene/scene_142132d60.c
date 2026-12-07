#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142132d60.h"
#include "americas/src/sub_story/game/network/network_140c90ca0.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"

int32_t sub_142132d60(struct s_142132d60_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v1 = sub_144fdddd0(a1->f0x14_32, a1->f0x18_32) == 0;
    }
    return v1;
}
