#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430de70.h"
#include "americas/src/sub_story/game/frontend/frontend_1416152d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593c050.h"

struct class_1465c64b0 *sub_14430de70(void)
{
    struct class_1465c64b0 *v1;

    v1 = (struct class_1465c64b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c64b0 *)(v1))->ctor();
    }
    return v1;
}
