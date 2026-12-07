#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144309b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141565290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a85c30.h"

struct class_1465c9330 *sub_144309b80(void)
{
    struct class_1465c9330 *v1;

    v1 = (struct class_1465c9330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9330 *)(v1))->ctor();
    }
    return v1;
}
