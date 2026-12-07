#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c9fa0.h"
#include "americas/src/sub_story/game/network/network_141a484c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145a72b20.h"

struct class_1463e40a0 *sub_1432c9fa0(void)
{
    struct class_1463e40a0 *v1;

    v1 = (struct class_1463e40a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_1463e40a0 *)(v1))->ctor();
    }
    return v1;
}
