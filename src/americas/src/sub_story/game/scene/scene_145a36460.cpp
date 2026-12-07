#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a36460.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14363d1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac980.h"

void sub_145a36460(uint64_t a1, struct class_14647ed30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647ed30 *)(a2))->ctor(); return;
}

struct class_14647ed30 *class_14647ed30::ctor()
{
    ((struct class_14647eca0 *)((struct class_14647eca0 *)this))->ctor();
    this->vt = ((struct class_14647ed30_vtbl *)((void *)&g_14647ed30));
    this->f0x18_64 = 0x100000000;
    return this;
}
