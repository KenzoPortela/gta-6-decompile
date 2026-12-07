#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442879d0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145f06290.h"

struct class_1465c32e0 *sub_1442879d0(void)
{
    struct class_1465c32e0 *v1;

    v1 = (struct class_1465c32e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c32e0 *)(v1))->ctor();
    }
    return v1;
}
