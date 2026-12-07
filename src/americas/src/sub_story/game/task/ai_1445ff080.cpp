#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445ff080.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1457d2be0.h"

struct class_1466501d0 *sub_1445ff080(void)
{
    struct class_1466501d0 *v1;

    v1 = (struct class_1466501d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146647ba0 *)((struct class_146647ba0 *)v1))->ctor();
        v1->vt = ((struct class_1466501d0_vtbl *)((void *)&g_1466501d0));
        sub_141885ad0(((char *)((void *)v1)) + 64);
    }
    return v1;
}
