#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cdf4a0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635ca20 *sub_142cdf4a0(void)
{
    struct class_14635ca20 *v1;

    v1 = (struct class_14635ca20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_14635ca20_vtbl *)((void *)&g_14635ca20));
    }
    return v1;
}
