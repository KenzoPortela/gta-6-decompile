#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430f460.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145947120.h"

struct class_1465c6230 *sub_14430f460(void)
{
    struct class_1465c6230 *v1;

    v1 = (struct class_1465c6230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6230 *)(v1))->ctor();
    }
    return v1;
}
