#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432d56c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c7b620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0a00.h"

struct class_1463e2ce0 *sub_1432d56c0(void)
{
    struct class_1463e2ce0 *v1;

    v1 = (struct class_1463e2ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e2ce0 *)(v1))->ctor();
    }
    return v1;
}
