#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ce7170.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146359f50 *sub_142ce7170(void)
{
    struct class_146359f50 *v1;

    v1 = (struct class_146359f50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_146359f50_vtbl *)((void *)&g_146359f50));
        v1->f0x20_32 = 0;
    }
    return v1;
}
