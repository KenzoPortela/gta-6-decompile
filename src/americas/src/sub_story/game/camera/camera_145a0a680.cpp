#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a680.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"
#include "americas/src/sub_story/game/script/script_14089e330.h"
#include "americas/src/sub_story/game/camera/camera_14203e8a0.h"

void sub_145a0a680(uint64_t a1, struct class_14647b8b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b8b0 *)(a2))->ctor(); return;
}

struct class_14647b8b0 *class_14647b8b0::ctor()
{
    ((struct class_1465fcb70 *)((struct class_1465fcb70 *)this))->ctor();
    this->vt = ((struct class_14647b8b0_vtbl *)((void *)&g_14647b8b0));
    this->f0x20_32 = 0;
    return this;
}
