#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430d210.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c4ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145a366d0.h"

struct class_1465c6900 *sub_14430d210(void)
{
    struct class_1465c6900 *v1;

    v1 = (struct class_1465c6900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6900 *)(v1))->ctor();
    }
    return v1;
}
