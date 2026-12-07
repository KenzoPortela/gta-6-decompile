#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611c40.h"
#include "americas/src/sub_story/game/frontend/frontend_142104c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7ce0.h"

struct class_146642840 *sub_144611c40(void)
{
    struct class_146642840 *v1;

    v1 = (struct class_146642840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642840 *)(v1))->ctor();
    }
    return v1;
}
