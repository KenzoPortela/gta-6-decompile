#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_142104d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7d70.h"

struct class_146642660 *sub_144611ec0(void)
{
    struct class_146642660 *v1;

    v1 = (struct class_146642660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642660 *)(v1))->ctor();
    }
    return v1;
}
