#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144313fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459938a0.h"

struct class_1465c5ed0 *sub_144313fa0(void)
{
    struct class_1465c5ed0 *v1;

    v1 = (struct class_1465c5ed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c5ed0 *)(v1))->ctor();
    }
    return v1;
}
