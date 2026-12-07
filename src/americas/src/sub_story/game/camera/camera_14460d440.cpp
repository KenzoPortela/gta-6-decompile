#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14460d440.h"
#include "americas/src/sub_story/game/network/network_142104300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b78a0.h"

struct class_1466438b0 *sub_14460d440(void)
{
    struct class_1466438b0 *v1;

    v1 = (struct class_1466438b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466438b0 *)(v1))->ctor();
    }
    return v1;
}
