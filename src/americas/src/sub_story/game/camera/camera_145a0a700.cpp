#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a700.h"
#include "americas/src/sub_story/game/scene/scene_14133dca0.h"
#include "americas/src/sub_story/game/network/network_141912220.h"

void sub_145a0a700(uint64_t a1, struct class_146542ad0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542ad0 *)(a2))->ctor(); return;
}

struct class_146542ad0 *class_146542ad0::ctor()
{
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->ctor();
    this->vt = ((struct class_146542ad0_vtbl *)((void *)&g_146542ad0));
    this->f0x28_32 = 0x12110fe4;
    return this;
}
