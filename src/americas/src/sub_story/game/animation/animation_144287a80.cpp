#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144287a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145f062c0.h"

struct class_1465c32c0 *sub_144287a80(void)
{
    struct class_1465c32c0 *v1;

    v1 = (struct class_1465c32c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c32c0 *)(v1))->ctor();
    }
    return v1;
}
