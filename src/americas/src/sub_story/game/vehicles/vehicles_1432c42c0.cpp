#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432c42c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe070.h"

struct class_1463ea250 *sub_1432c42c0(void)
{
    struct class_1463ea250 *v1;

    v1 = (struct class_1463ea250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463ea250_vtbl *)((void *)&g_1463ea250));
        ((struct class_1463e56b0 *)((struct class_1463e56b0 *)((uint64_t)v1 + 16)))->ctor();
        ((struct class_1463e56b0 *)((struct class_1463e56b0 *)((uint64_t)v1 + 64)))->ctor();
    }
    return v1;
}
