#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442b3130.h"
#include "americas/src/sub_story/game/stats/stats_1418be2e0.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d00e0 *sub_1442b3130(void)
{
    struct class_1465d00e0 *v1;

    v1 = (struct class_1465d00e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1465d00e0 *)(v1))->ctor();
    }
    return v1;
}
