#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11ec0.h"

struct class_1463e4750 *sub_1432c7ad0(void)
{
    struct class_1463e4750 *v1;

    v1 = (struct class_1463e4750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463e4750 *)(v1))->ctor();
    }
    return v1;
}
