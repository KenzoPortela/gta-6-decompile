#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142104ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7d10.h"

struct class_146642720 *sub_144611dc0(void)
{
    struct class_146642720 *v1;

    v1 = (struct class_146642720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642720 *)(v1))->ctor();
    }
    return v1;
}
