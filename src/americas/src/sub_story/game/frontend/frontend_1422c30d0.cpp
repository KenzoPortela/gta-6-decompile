#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c30d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c5dfb0.h"

struct class_1461a0f50 *sub_1422c30d0(void)
{
    struct class_1461a0f50 *v1;

    v1 = (struct class_1461a0f50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461a0f50 *)(v1))->ctor();
    }
    return v1;
}
