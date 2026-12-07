#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14430c140.h"
#include "americas/src/sub_story/game/physics/physics_1420c4820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145a02380.h"

struct class_1465c6fc0 *sub_14430c140(void)
{
    struct class_1465c6fc0 *v1;

    v1 = (struct class_1465c6fc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6fc0 *)(v1))->ctor();
    }
    return v1;
}
