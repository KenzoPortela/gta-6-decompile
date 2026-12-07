#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143ba1540.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145c3ea20.h"

struct class_1465313f0 *sub_143ba1540(void)
{
    struct class_1465313f0 *v1;

    v1 = (struct class_1465313f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465608e0 *)((struct class_1465608e0 *)v1))->ctor();
        v1->vt = ((struct class_1465313f0_vtbl *)((void *)&g_1465313f0));
    }
    return v1;
}
