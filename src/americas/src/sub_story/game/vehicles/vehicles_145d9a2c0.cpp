#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9a2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d564a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146377940 *sub_145d9a2c0(void)
{
    struct class_146377940 *v1;

    v1 = (struct class_146377940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_146377940 *)(v1))->ctor();
    }
    return v1;
}
