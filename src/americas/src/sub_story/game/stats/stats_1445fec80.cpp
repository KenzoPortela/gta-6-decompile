#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1445fec80.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1457d2be0.h"

struct class_146650230 *sub_1445fec80(void)
{
    struct class_146650230 *v1;

    v1 = (struct class_146650230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146647ba0 *)((struct class_146647ba0 *)v1))->ctor();
        v1->vt = ((struct class_146650230_vtbl *)((void *)&g_146650230));
    }
    return v1;
}
