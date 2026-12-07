#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b85ab0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"

void sub_144b85ab0(struct s_144b85ab0_0 *a1, struct s_1409983c0_0 *a2)
{
    void *v1;
    uint128_t local_18;

    if (a1->f0x3c0_64 != 0) {
        v1 = (void *)a1 + 952;
        local_18 = *(uint128_u *)v1;
        sub_1409983c0(a2, &local_18);
        *(uint128_u *)v1 = 0;
    }
    return;
}
