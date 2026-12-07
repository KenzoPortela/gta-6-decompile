#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccae70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b410.h"

struct class_146350120 *sub_142ccae70(void)
{
    struct class_146350120 *v1;

    v1 = (struct class_146350120 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146350120 *)(v1))->ctor();
    }
    return v1;
}
