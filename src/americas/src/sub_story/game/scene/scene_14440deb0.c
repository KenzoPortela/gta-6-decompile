#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14440deb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1426a9300.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660f1d0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144e6ea00(a2, 0);
    v2 = sub_144e6ea20(a2, 1);
    if (((v2 == 0) | (v1 == 0)) != 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(v2 + 112);
        local_38 = *(uint128_t *)(v1 + 112);
        local_28 = v4;
        v3 = sub_1426a9300(&local_28, &local_38);
    }
    return v3;
}
