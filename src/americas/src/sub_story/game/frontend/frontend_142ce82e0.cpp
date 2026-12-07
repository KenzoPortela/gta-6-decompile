#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ce82e0.h"
#include "americas/src/sub_story/game/network/network_141a56e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14594e070.h"

struct class_14634db00 *sub_142ce82e0(void)
{
    struct class_14634db00 *v1;

    v1 = (struct class_14634db00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14634db00 *)(v1))->ctor();
    }
    return v1;
}
