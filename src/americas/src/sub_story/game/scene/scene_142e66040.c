#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e66040.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/renderer/renderer_142e65d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638d8d0 *sub_142e66040(void)
{
    struct class_14638d8d0 *v1;

    v1 = (struct class_14638d8d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_14638d8d0;
    }
    return v1;
}
