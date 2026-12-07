#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0aad0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/scene/scene_14430cca0.h"
#include "americas/src/sub_story/game/camera/camera_145885620.h"

void sub_145a0aad0(uint64_t a1, struct class_1465c6b50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6b50 *)(a2))->ctor(); return;
}

struct class_1465c6b50 *class_1465c6b50::ctor()
{
    ((struct class_1465c6ae0 *)((struct class_1465c6ae0 *)this))->ctor();
    this->vt = ((struct class_1465c6b50_vtbl *)((void *)&g_1465c6b50));
    this->f0x20_32 = 0x173a2e80;
    return this;
}
