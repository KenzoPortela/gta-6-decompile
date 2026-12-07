#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cc3140.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146366c40 *sub_142cc3140(void)
{
    struct class_146366c40 *v1;

    v1 = (struct class_146366c40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_146366c40_vtbl *)((void *)&g_146366c40));
        v1->f0x24_32 = 0;
    }
    return v1;
}
