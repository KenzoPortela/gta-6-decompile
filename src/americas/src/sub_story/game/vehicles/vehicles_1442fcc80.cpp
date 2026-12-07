#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442fcc80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145973ac0.h"

struct class_1465c9ce0 *sub_1442fcc80(void)
{
    struct class_1465c9ce0 *v1;

    v1 = (struct class_1465c9ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c9ce0 *)(v1))->ctor();
    }
    return v1;
}
