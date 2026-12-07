#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141289ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

void sub_141289ac0(struct s_1452b35c0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)sub_1452b35c0(a1, a2);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a3;
        VCALL(v1, 4)(v1, &local_18);
    }
    return;
}
