#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7d40.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/scene/scene_141d2c210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e1730 *sub_1430c7d40(void)
{
    struct class_1466e1730 *v1;

    v1 = (struct class_1466e1730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466e1730;
        v1->f0x8_32 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
