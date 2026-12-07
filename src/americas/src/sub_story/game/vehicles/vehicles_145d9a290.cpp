#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9a290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d562a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146377dc0 *sub_145d9a290(void)
{
    struct class_146377dc0 *v1;

    v1 = (struct class_146377dc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        ((struct class_146377dc0 *)(v1))->ctor();
    }
    return v1;
}
