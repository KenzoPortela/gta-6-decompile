#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cee280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_145cee280(struct s_145cee280_0 *a1)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(v1);
            sub_1402191e0(v2, 0x118a2324);
            sub_1402191e0(v2, 0xbdb3d2e4);
            sub_1402191e0(v2, 0x4530935a);
            sub_1402191e0(v2, 0x8c0d83a0); return;
        }
    }
    return;
}
