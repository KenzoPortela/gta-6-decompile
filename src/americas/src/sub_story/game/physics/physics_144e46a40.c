#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e46a40.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46aa0.h"

void *class_1465ea650__vf17(struct class_1465ea650 *self, void *a2)
{
    struct s_144e46a40_32 *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144e46a40_32 *)self->f0x30_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v2 != (uint64_t)class_1465e67d0__vf3) {
        ((fn_t)v2)(v1, &local_38);
    } else {
        class_1465e67d0__vf3((struct class_1465e67d0 *)v1, &local_38);
    }
    local_28 = local_38;
    sub_144df3830(self->f0x20_64, a2, &local_28);
    return a2;
}
