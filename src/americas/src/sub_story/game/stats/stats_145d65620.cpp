#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d65620.h"
#include "americas/src/sub_story/game/stats/stats_141cc64d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143606df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479ec0 *sub_145d65620(void)
{
    struct class_146479ec0 *v1;

    v1 = (struct class_146479ec0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_146485380 *)((struct class_146485380 *)v1))->ctor();
        v1->vt = ((struct class_146479ec0_vtbl *)((void *)&g_146479ec0));
    }
    return v1;
}
