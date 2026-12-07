#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404173f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

struct s_1404173f0_1 *class_1461d8dd0__vf48(struct class_1461d8dd0 *self, struct s_1404173f0_1 *a2)
{
    struct s_1404173f0_32 *v1;

    if (self->f0x2b4_32 == 0) {
        sub_14502d540(a2);
    } else {
        v1 = (struct s_1404173f0_32 *)self->f0x2b8_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    }
    return a2;
}
