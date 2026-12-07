#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a52440.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/camera/camera_143e52b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a5aa0.h"

void sub_145a52440(uint64_t a1, struct class_14655c430 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c430 *)(a2))->ctor(); return;
}

struct class_14655c430 *class_14655c430::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c430_vtbl *)((void *)&g_14655c430));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_8 = 0;
    return this;
}
