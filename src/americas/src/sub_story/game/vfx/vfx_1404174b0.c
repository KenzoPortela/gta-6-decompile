#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404174b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

struct s_1404174b0_1 *class_1461d8dd0__vf46(struct class_1461d8dd0 *self, struct s_1404174b0_1 *a2)
{
    struct s_1404174b0_32 *v1;

    if (self->f0x294_32 == 0) {
        sub_14502d170(a2);
    } else {
        v1 = (struct s_1404174b0_32 *)self->f0x298_64;
        a2->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    }
    return a2;
}
