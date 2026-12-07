#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d7eb0.h"
#include "americas/src/sub_story/game/peds/peds_14187e1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459180e0.h"

struct class_1463e28d0 *sub_1432d7eb0(void)
{
    struct class_1463e28d0 *v1;

    v1 = (struct class_1463e28d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463e28d0 *)(v1))->ctor();
    }
    return v1;
}
