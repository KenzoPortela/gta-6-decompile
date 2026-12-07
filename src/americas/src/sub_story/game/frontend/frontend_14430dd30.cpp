#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14430dd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c56e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e160.h"

struct class_1465c6540 *sub_14430dd30(void)
{
    struct class_1465c6540 *v1;

    v1 = (struct class_1465c6540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6540 *)(v1))->ctor();
    }
    return v1;
}
