#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b07030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d495b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d9680 *sub_145b07030(void)
{
    struct class_1466d9680 *v1;

    v1 = (struct class_1466d9680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        ((struct class_1466d9680 *)(v1))->ctor();
    }
    return v1;
}
