#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144be1990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_144be1990(struct s_144be1990_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_143cafe30_0 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143cafe30_0 *)sub_144e63d10(a1->f0x9c_32);
    sub_143cafe30(v1, a2, a3); return;
}
