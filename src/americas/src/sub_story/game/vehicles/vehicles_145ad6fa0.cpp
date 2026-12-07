#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146654ce0 *sub_145ad6fa0(void)
{
    struct class_146654ce0 *v1;

    v1 = (struct class_146654ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146654ce0 *)(v1))->ctor();
    }
    return v1;
}
