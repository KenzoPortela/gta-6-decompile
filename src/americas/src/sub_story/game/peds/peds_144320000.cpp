#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144320000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901360.h"

struct class_1465c5ce0 *sub_144320000(void)
{
    struct class_1465c5ce0 *v1;

    v1 = (struct class_1465c5ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1465c5ce0 *)(v1))->ctor();
    }
    return v1;
}
