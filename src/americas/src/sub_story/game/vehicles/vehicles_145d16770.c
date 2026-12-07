#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16770.h"
#include "americas/src/sub_story/game/scene/scene_142e7f250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393ad0 *sub_145d16770(void)
{
    struct class_146393ad0 *v1;

    v1 = (struct class_146393ad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146393ad0;
    }
    return v1;
}
