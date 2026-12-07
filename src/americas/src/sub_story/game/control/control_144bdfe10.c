#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144bdfe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_144bdfe10(struct s_144bdfe10_0 *a1, float a2)
{
    struct s_144bdfe10_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bdfe10_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x3a4_32 = as_u32(a2);
        }
    }
    return;
}
