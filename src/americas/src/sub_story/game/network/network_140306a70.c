#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140306a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

void sub_140306a70(void *a1, struct s_145033f10_0 *a2)
{
    sub_140306a80(*(uint64_u *)a1, a2); return;
}

void sub_140306a80(struct s_140306a80_0 *a1, struct s_145033f10_0 *a2)
{
    uint8_t local_9;

    if (a2 != NULL) {
        local_9 = (uint8_t)sub_1402648b0(sub_144e6e9f0(sub_144e6ea40(a1->f0x9c_32)), 0xad432bc2);
        sub_145033f10(a2, &local_9);
    }
    return;
}
