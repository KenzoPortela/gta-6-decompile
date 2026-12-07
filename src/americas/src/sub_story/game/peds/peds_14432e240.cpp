#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432e240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145973ca0.h"

struct class_1465c4c30 *sub_14432e240(void)
{
    struct class_1465c4c30 *v1;

    v1 = (struct class_1465c4c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c4c30 *)(v1))->ctor();
    }
    return v1;
}
