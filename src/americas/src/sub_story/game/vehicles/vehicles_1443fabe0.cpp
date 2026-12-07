#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fabe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a0ab50.h"

struct class_1465fd4b0 *sub_1443fabe0(void)
{
    struct class_1465fd4b0 *v1;

    v1 = (struct class_1465fd4b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465fd4b0 *)(v1))->ctor();
    }
    return v1;
}
