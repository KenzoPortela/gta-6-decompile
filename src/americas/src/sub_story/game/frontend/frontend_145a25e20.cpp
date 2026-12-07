#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25e20.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a37b0.h"

void sub_145a25e20(uint64_t a1, struct class_1463d3810 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d3810 *)(a2))->ctor(); return;
}

struct class_1463d3810 *class_1463d3810::ctor()
{
    ((struct class_1463d3710 *)((struct class_1463d3710 *)this))->ctor();
    this->vt = ((struct class_1463d3810_vtbl *)((void *)&g_1463d3810));
    this->f0x18_8 = 1;
    this->f0x1c_32 = 0;
    return this;
}
