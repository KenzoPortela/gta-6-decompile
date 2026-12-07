#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b12220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ab10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146650f00 *sub_145b12220(void)
{
    struct class_146650f00 *v1;

    v1 = (struct class_146650f00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146650f00 *)(v1))->ctor();
    }
    return v1;
}
