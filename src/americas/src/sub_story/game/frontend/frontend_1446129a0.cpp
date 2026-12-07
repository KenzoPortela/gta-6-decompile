#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1446129a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142104dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec120.h"

struct class_146642480 *sub_1446129a0(void)
{
    struct class_146642480 *v1;

    v1 = (struct class_146642480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642480 *)(v1))->ctor();
    }
    return v1;
}
