#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144952470.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/control/control_141a1ce80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14669b968 *sub_144952470(void)
{
    struct class_14669b968 *v1;

    v1 = (struct class_14669b968 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669b968;
        v1->f0x30_64 = 0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        v1->f0x38_32 = 0x3f800000;
    }
    return v1;
}
