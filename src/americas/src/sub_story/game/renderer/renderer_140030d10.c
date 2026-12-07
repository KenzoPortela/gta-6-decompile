#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_140030d10(struct s_140030d10_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1404b8950_0 *v2;
    uint32_t local_c;

    if (a2 != 0x8451f94f) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(v1);
            local_c = a2;
            sub_1404b8950(v2, 0x6d7d619c, &local_c, 15);
        }
    }
    return;
}
