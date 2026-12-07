#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc1e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146215c90 *sub_145cc1e20(void)
{
    struct class_146215c90 *v1;

    v1 = (struct class_146215c90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146215c90 *)(v1))->ctor();
    }
    return v1;
}
