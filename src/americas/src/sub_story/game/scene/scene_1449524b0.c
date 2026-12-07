#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1449524b0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/control/control_141a1ce80.h"

void sub_1449524b0(uint64_t a1, struct class_14669b968 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14669b968;
        a2->f0x30_64 = 0;
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        a2->f0x38_32 = 0x3f800000;
    }
    return;
}
