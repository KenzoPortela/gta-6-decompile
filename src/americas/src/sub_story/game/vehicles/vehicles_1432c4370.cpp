#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432c4370.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe070.h"

struct class_1463e56b0 *sub_1432c4370(void)
{
    struct class_1463e56b0 *v1;

    v1 = (struct class_1463e56b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1463e56b0 *)(v1))->ctor();
    }
    return v1;
}
