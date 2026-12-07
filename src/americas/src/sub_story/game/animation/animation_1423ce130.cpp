#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423ce130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145aab6a0.h"

struct class_1461ce4e0 *sub_1423ce130(void)
{
    struct class_1461ce4e0 *v1;

    v1 = (struct class_1461ce4e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461ce4e0 *)(v1))->ctor();
    }
    return v1;
}
