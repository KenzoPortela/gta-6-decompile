#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8190.h"
#include "americas/src/sub_story/game/task/ai_1406b90b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463adb20 *sub_141fe8190(void)
{
    struct class_1463adb20 *v1;

    v1 = (struct class_1463adb20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463adb20;
        v1->f0x10_32 = 0;
    }
    return v1;
}
