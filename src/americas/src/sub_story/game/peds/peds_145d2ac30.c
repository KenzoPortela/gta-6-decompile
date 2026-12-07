#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d2ac30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140df7970.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

uint64_t sub_145d2ac30(struct s_145d2ac30_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145033ea0_0 *v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        sub_140df7970(a1, a1->f0x10_32, a1->f0x0_64);
        v2 = a1->f0x14_32;
    } else {
        v2 = v1;
    }
    if ((uint32_t)v2 == 1) {
        v3 = (struct s_145033ea0_0 *)a1->f0x8_64;
        if (v3 != NULL) {
            return sub_145033ea0(v3, a2);
        }
    }
    return v2;
}
