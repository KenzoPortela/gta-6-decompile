#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a0e0.h"

struct class_146325500 *sub_142ad7c80(void)
{
    struct class_146325500 *v1;

    v1 = (struct class_146325500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146325500 *)(v1))->ctor();
    }
    return v1;
}
