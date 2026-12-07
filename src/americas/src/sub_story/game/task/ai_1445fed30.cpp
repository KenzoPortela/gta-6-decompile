#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445fed30.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1457d2ba0.h"

struct class_1466501f0 *sub_1445fed30(void)
{
    struct class_1466501f0 *v1;

    v1 = (struct class_1466501f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_146647f40 *)((struct class_146647f40 *)v1))->ctor();
        v1->vt = ((struct class_1466501f0_vtbl *)((void *)&g_1466501f0));
        sub_141885ad0(((char *)((void *)v1)) + 160);
    }
    return v1;
}
