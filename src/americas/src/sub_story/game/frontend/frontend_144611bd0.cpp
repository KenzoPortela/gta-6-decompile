#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142104bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7cb0.h"

struct class_1466428a0 *sub_144611bd0(void)
{
    struct class_1466428a0 *v1;

    v1 = (struct class_1466428a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466428a0 *)(v1))->ctor();
    }
    return v1;
}
