#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144348960.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_144356f40.h"

uint64_t sub_144348960(void)
{
    struct class_1465e8a10 *v1;

    v1 = (struct class_1465e8a10 *)sub_1407f2880(1760);
    if (v1 != NULL) {
        ((struct class_1465e8a90 *)((struct class_1465e8a90 *)v1))->ctor();
        v1->vt = ((struct class_1465e8a10_vtbl *)((void *)&g_1465e8a10));
    }
    return (uint64_t)v1;
}
