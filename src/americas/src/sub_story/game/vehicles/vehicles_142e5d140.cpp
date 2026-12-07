#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e5d140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffe10.h"

struct class_14638af30 *sub_142e5d140(void)
{
    struct class_14638af30 *v1;

    v1 = (struct class_14638af30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_14638af30 *)(v1))->ctor();
    }
    return v1;
}
