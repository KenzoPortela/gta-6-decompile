#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab50b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_141ab50b0(struct s_141ab50b0_0 *a1)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
            sub_1402191e0(v2, 0x4c95c4fe);
            sub_1400b25e0(v2, 0x540df69a); return;
        }
    }
    return;
}
