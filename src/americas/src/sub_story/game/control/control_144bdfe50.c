#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144bdfe50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/physics/physics_1429693f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_144bdfe50(struct s_144bdfe50_0 *a1, uint128_t a2)
{
    struct s_144bdfe50_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bdfe50_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x3a0_32 = a2;
            sub_1429693f0(v1, a2);
            v1->f0x3ac_32 = a2;
            v1->f0x3a4_32 = a2;
        }
    }
    return;
}
