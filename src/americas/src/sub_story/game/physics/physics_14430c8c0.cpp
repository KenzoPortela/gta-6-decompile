#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14430c8c0.h"
#include "americas/src/sub_story/game/physics/physics_1420c4a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145a023c0.h"

struct class_1465c6e40 *sub_14430c8c0(void)
{
    struct class_1465c6e40 *v1;

    v1 = (struct class_1465c6e40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6e40 *)(v1))->ctor();
    }
    return v1;
}
