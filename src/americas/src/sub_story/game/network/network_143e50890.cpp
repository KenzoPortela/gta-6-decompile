#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50890.h"
#include "americas/src/sub_story/game/animation/animation_1423ce130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145aab6a0.h"

struct class_14655ce10 *sub_143e50890(void)
{
    struct class_14655ce10 *v1;

    v1 = (struct class_14655ce10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461ce4e0 *)((struct class_1461ce4e0 *)v1))->ctor();
        v1->vt = ((struct class_14655ce10_vtbl *)((void *)&g_14655ce10));
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return v1;
}
