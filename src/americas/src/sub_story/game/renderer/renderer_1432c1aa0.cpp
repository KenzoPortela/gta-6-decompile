#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1aa0.h"
#include "americas/src/sub_story/game/stats/stats_1418aef80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145a639e0.h"

struct class_1463e5b30 *sub_1432c1aa0(void)
{
    struct class_1463e5b30 *v1;

    v1 = (struct class_1463e5b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e5b30 *)(v1))->ctor();
    }
    return v1;
}
