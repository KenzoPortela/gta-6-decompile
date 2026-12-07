#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0aa10.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/camera/camera_14430cb70.h"
#include "americas/src/sub_story/game/camera/camera_145885620.h"

void sub_145a0aa10(uint64_t a1, struct class_1465c6ca0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6ca0 *)(a2))->ctor(); return;
}

struct class_1465c6ca0 *class_1465c6ca0::ctor()
{
    ((struct class_1465c6ae0 *)((struct class_1465c6ae0 *)this))->ctor();
    this->vt = ((struct class_1465c6ca0_vtbl *)((void *)&g_1465c6ca0));
    this->f0x20_32 = 0xfb50bb14;
    return this;
}
