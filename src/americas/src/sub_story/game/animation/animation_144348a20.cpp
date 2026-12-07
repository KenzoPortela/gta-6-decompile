#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144348a20.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/physics/physics_1443553c0.h"

uint64_t sub_144348a20(void)
{
    struct class_1465e8e30 *v1;

    v1 = (struct class_1465e8e30 *)sub_1407f2880(2048);
    if (v1 != NULL) {
        ((struct class_1465e8eb0 *)((struct class_1465e8eb0 *)v1))->ctor();
        v1->vt = ((struct class_1465e8e30_vtbl *)((void *)&g_1465e8e30));
    }
    return (uint64_t)v1;
}
