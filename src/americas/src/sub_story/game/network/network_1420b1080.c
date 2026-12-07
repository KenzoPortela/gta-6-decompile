#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b1080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

int32_t sub_1420b1080(struct s_1420b1080_0 *a1)
{
    struct s_1420b1080_32 *v1;

    v1 = (struct s_1420b1080_32 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140688e20(v1->f0x18_32);
}
