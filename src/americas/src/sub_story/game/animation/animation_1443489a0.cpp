#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443489a0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/vfx/vfx_144356630.h"

uint64_t sub_1443489a0(void)
{
    struct class_1465e8b30 *v1;

    v1 = (struct class_1465e8b30 *)sub_1407f2880(1760);
    if (v1 != NULL) {
        ((struct class_1465e8bb0 *)((struct class_1465e8bb0 *)v1))->ctor();
        v1->vt = ((struct class_1465e8b30_vtbl *)((void *)&g_1465e8b30));
    }
    return (uint64_t)v1;
}
