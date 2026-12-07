#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d65660.h"
#include "americas/src/sub_story/game/stats/stats_141cc6510.h"
#include "americas/src/sub_story/game/streaming/streaming_143606df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479e90 *sub_145d65660(void)
{
    struct class_146479e90 *v1;

    v1 = (struct class_146479e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_146485600 *)((struct class_146485600 *)v1))->ctor();
        v1->vt = ((struct class_146479e90_vtbl *)((void *)&g_146479e90));
    }
    return v1;
}
