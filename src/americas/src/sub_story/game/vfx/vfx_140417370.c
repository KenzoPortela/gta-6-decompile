#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140417370.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

struct s_140417370_1 *class_1461d8dd0__vf53(struct class_1461d8dd0 *self, struct s_140417370_1 *a2)
{
    struct s_140417370_32 *v1;

    if (self->f0x304_32 != 0) {
        v1 = (struct s_140417370_32 *)self->f0x308_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502e4a0(a2);
    }
    return a2;
}
