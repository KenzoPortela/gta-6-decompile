#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144bdff30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144bac770.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_144bdff30(struct s_144bdff30_0 *a1, float a2, float a3)
{
    struct s_144bdff30_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bdff30_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x38c_32 = as_u32(a3);
            v1->f0x388_32 = as_u32(a2);
        }
    }
    return;
}
