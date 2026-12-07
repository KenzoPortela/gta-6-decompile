#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd3bc0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463606e0 *sub_142cd3bc0(void)
{
    struct class_1463606e0 *v1;

    v1 = (struct class_1463606e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463606e0;
    }
    return v1;
}
