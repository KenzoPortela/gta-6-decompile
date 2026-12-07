#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1446113e0.h"
#include "americas/src/sub_story/game/task/ai_142104b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7c50.h"

struct class_146642b40 *sub_1446113e0(void)
{
    struct class_146642b40 *v1;

    v1 = (struct class_146642b40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642b40 *)(v1))->ctor();
    }
    return v1;
}
