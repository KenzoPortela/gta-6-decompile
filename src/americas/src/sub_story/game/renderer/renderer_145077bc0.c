#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145077bc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c30.h"
#include "americas/src/sub_story/game/physics/physics_145077c60.h"

void sub_145077bc0(struct s_144da64b0_0 *a1, struct s_145077bc0_1 *a2)
{
    sub_145077c60(a2);
    sub_145077c30(a1, a2);
    if (a2->f0x0_32 != 4) {
        sub_1401b3cf0(a1, (void *)a2 + 4);
        if (a2->f0x4_32 == 1) {
            sub_1401b3db0(a1, (void *)a2 + 8);
            sub_1401b3d50(a1, (void *)a2 + 12);
            sub_1401b3d80(a1, (void *)a2 + 16); return;
        }
    }
    return;
}
