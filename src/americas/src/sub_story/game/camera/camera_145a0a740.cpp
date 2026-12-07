#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a740.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/scene/scene_143ced2b0.h"

void sub_145a0a740(uint64_t a1, struct class_146542a80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542a80 *)(a2))->ctor(); return;
}

struct class_146542a80 *class_146542a80::ctor()
{
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->ctor();
    this->vt = ((struct class_146542a80_vtbl *)((void *)&g_146542a80));
    this->f0x28_32 = 1;
    return this;
}
