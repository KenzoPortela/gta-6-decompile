#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9c0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e5b10 *sub_1417ac9c0(void)
{
    struct class_1465e5b10 *v1;

    v1 = (struct class_1465e5b10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_1465e5b10 *)(v1))->ctor_3();
    }
    return v1;
}
