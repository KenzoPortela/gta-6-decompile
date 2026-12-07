#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e46aa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/physics/physics_144e46b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

uint64_t class_1465e67d0__vf3(struct class_1465e67d0 *self, void *a2)
{
    return sub_144e46ac0(self->f0x28_64, (void *)self + 48, a2);
}

uint64_t sub_144e46ac0(struct s_144e46ac0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 296);
    if (v2 != (uint64_t)sub_144e89130 && v2 != (uint64_t)sub_140004380 && v2 != (uint64_t)sub_144e89130) {
        ((fn_t)v2)(a1, a2);
        v1 = (void *)a1->f0x0_64;
    }
    v3 = ((fn_t)*(uint64_u *)(v1 + 232))(a1, a2, &local_28);
    local_48 = local_28;
    sub_144e46b50(a1->f0x20_64, &local_38, &local_48);
    *(uint128_t *)a3 = local_38;
    return v3;
}
