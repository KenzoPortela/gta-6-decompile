#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc910.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146363100 *sub_142ccc910(void)
{
    struct class_146363100 *v1;

    v1 = (struct class_146363100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_146363100_vtbl *)((void *)&g_146363100));
    }
    return v1;
}
