#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f2110.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a5e380.h"

struct class_1465fdda0 *sub_1443f2110(void)
{
    struct class_1465fdda0 *v1;

    v1 = (struct class_1465fdda0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465fdda0 *)(v1))->ctor();
    }
    return v1;
}
