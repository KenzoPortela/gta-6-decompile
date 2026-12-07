#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142130290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2560 *sub_142130290(void)
{
    struct class_1466a2560 *v1;

    v1 = (struct class_1466a2560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2560;
    }
    return v1;
}
