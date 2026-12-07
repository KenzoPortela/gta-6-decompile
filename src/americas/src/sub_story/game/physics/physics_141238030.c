#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141238030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146613430__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_10[4];
    uint8_t local_c[4];

    v1 = sub_144e6ea00(a2, 0);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_141238070(v1, local_c, local_10);
    }
    return v2;
}
