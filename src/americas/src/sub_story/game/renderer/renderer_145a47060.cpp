#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47060.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/camera/camera_143e52f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a5b00.h"

void sub_145a47060(uint64_t a1, struct class_14655c3b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c3b0 *)(a2))->ctor(); return;
}

struct class_14655c3b0 *class_14655c3b0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c3b0_vtbl *)((void *)&g_14655c3b0));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    return this;
}
