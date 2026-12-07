#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427faed0.h"
#include "americas/src/sub_story/game/peds/peds_1427fadf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c24070.h"

struct class_1462f94c0 *sub_1427faed0(void)
{
    struct class_1462f94c0 *v1;

    v1 = (struct class_1462f94c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(432, 16);
    if (v1 != NULL) {
        ((struct class_1462f94c0 *)(v1))->ctor();
    }
    return v1;
}
