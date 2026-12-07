#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14432ef20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145973cd0.h"

struct class_1465c49e0 *sub_14432ef20(void)
{
    struct class_1465c49e0 *v1;

    v1 = (struct class_1465c49e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c49e0 *)(v1))->ctor();
    }
    return v1;
}
