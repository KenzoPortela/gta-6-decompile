#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be24f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"

void sub_142be24f0(void)
{
    struct class_14633c280 *v1;

    v1 = *(ptr_u *)&g_149e482a0;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149e482a0 = 0;
    return;
}
