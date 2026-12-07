#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14493f820.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/animation/animation_140a61530.h"
#include "americas/src/sub_story/game/scene/scene_142130220.h"

struct class_14669b390 *class_14669b390::vf2()
{
    struct class_14669b390 *v1;

    v1 = (struct class_14669b390 *)sub_1407f2880(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_14669b390_vtbl *)((void *)&g_14669b390));
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    }
    return v1;
}
