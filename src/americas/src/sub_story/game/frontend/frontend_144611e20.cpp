#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7d40.h"

struct class_1466426c0 *sub_144611e20(void)
{
    struct class_1466426c0 *v1;

    v1 = (struct class_1466426c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466426c0 *)(v1))->ctor();
    }
    return v1;
}
