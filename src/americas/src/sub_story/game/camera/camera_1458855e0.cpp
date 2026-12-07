#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1458855e0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/camera/camera_14430cad0.h"
#include "americas/src/sub_story/game/camera/camera_145885620.h"

void sub_1458855e0(uint64_t a1, struct class_1465c6d10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6d10 *)(a2))->ctor(); return;
}

struct class_1465c6d10 *class_1465c6d10::ctor()
{
    ((struct class_1465c6ae0 *)((struct class_1465c6ae0 *)this))->ctor();
    this->vt = ((struct class_1465c6d10_vtbl *)((void *)&g_1465c6d10));
    this->f0x20_32 = 0x3a6a384f;
    return this;
}
