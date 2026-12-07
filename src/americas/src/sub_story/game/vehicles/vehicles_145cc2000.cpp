#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc2000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146218920 *sub_145cc2000(void)
{
    struct class_146218920 *v1;

    v1 = (struct class_146218920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146218920 *)(v1))->ctor();
    }
    return v1;
}
