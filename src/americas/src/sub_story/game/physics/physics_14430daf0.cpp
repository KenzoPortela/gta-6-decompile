#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14430daf0.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1459fc550.h"

struct class_1465c6780 *sub_14430daf0(void)
{
    struct class_1465c6780 *v1;

    v1 = (struct class_1465c6780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6780 *)(v1))->ctor();
    }
    return v1;
}
