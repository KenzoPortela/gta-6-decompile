#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a440.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/script/script_1458e3c20.h"

void sub_145a0a440(uint64_t a1, struct class_146385480 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146385480 *)(a2))->ctor(); return;
}

struct class_146385480 *class_146385480::ctor()
{
    ((struct class_146385460 *)((struct class_146385460 *)this))->ctor();
    this->vt = ((struct class_146385480_vtbl *)((void *)&g_146385480));
    this->f0x70_32 = 0;
    return this;
}
