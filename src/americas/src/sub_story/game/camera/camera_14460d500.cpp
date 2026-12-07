#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14460d500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7900.h"

struct class_1466437f0 *sub_14460d500(void)
{
    struct class_1466437f0 *v1;

    v1 = (struct class_1466437f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466437f0 *)(v1))->ctor();
    }
    return v1;
}
