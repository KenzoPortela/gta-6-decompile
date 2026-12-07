#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed13a0.h"
#include "americas/src/sub_story/game/stats/stats_1414eaee0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655f3e0 *sub_143ed13a0(void)
{
    struct class_14655f3e0 *v1;

    v1 = (struct class_14655f3e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655f3e0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
