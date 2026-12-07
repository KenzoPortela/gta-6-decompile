#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14430dda0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ad00d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a4b0.h"

struct class_1465c64e0 *sub_14430dda0(void)
{
    struct class_1465c64e0 *v1;

    v1 = (struct class_1465c64e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c64e0 *)(v1))->ctor();
    }
    return v1;
}
