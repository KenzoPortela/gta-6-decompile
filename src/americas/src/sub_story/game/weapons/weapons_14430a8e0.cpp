#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14430a8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145973b50.h"

struct class_1465c9160 *sub_14430a8e0(void)
{
    struct class_1465c9160 *v1;

    v1 = (struct class_1465c9160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c9160 *)(v1))->ctor();
    }
    return v1;
}
