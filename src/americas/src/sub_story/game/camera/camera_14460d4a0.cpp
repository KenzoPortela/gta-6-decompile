#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14460d4a0.h"
#include "americas/src/sub_story/game/network/network_142104320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b78d0.h"

struct class_146643850 *sub_14460d4a0(void)
{
    struct class_146643850 *v1;

    v1 = (struct class_146643850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146643850 *)(v1))->ctor();
    }
    return v1;
}
