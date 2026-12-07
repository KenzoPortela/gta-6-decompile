#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428113e0.h"
#include "americas/src/sub_story/game/peds/peds_142811370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c24070.h"

struct class_1462f8c80 *sub_1428113e0(void)
{
    struct class_1462f8c80 *v1;

    v1 = (struct class_1462f8c80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1462f8c80 *)(v1))->ctor();
    }
    return v1;
}
