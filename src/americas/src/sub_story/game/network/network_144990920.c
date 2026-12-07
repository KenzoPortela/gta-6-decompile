#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_144990960.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_144990920(void *a1, struct s_144990920_1 *a2)
{
    struct s_144990920_32 *v1;

    v1 = (struct s_144990920_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_144990960(a1, a2, v1->f0x14_32); return;
}
