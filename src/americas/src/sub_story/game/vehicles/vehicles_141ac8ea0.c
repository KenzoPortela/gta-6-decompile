#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_141ac8ea0(struct s_141ac8ea0_0 *a1, void *a2, struct s_141ac8ea0_2 *a3)
{
    struct s_141ac8ea0_32 *v1;
    uint128_t local_28;

    *(uint128_t *)a2 = 0;
    if (a3 != NULL) {
        v1 = (struct s_141ac8ea0_32 *)sub_144e63d10(a3->f0x9c_32);
        sub_144e40a00(v1, a2);
        if ((a1->f0x236_8 & 0x10) != 0 && (v1->f0x236_8 & 0x10) != 0) {
            sub_144e40a00(a1, &local_28);
            *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a2, local_28);
        }
    }
    return;
}
