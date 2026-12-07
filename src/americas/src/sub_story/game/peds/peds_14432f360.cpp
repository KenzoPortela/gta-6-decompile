#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432f360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145973d00.h"

struct class_1465c4920 *sub_14432f360(void)
{
    struct class_1465c4920 *v1;

    v1 = (struct class_1465c4920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c4920 *)(v1))->ctor();
    }
    return v1;
}
