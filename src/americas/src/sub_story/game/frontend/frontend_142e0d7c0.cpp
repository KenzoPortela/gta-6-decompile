#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e0d7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb850.h"

struct class_146384cb8 *sub_142e0d7c0(void)
{
    struct class_146384cb8 *v1;

    v1 = (struct class_146384cb8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146384cb8 *)(v1))->ctor();
    }
    return v1;
}
