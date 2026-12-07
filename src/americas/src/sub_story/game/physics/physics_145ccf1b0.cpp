#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ccf1b0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/stats/stats_1427e2470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f4810 *sub_145ccf1b0(void)
{
    struct class_1462f4810 *v1;

    v1 = (struct class_1462f4810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f4810_vtbl *)((void *)&g_1462f4810));
    }
    return v1;
}
