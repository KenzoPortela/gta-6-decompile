#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144321980.h"
#include "americas/src/sub_story/game/peds/peds_144320030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459013a0.h"

struct class_1465c5c90 *sub_144321980(void)
{
    struct class_1465c5c90 *v1;

    v1 = (struct class_1465c5c90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c5c90 *)(v1))->ctor();
    }
    return v1;
}
