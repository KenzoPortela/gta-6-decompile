#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426b8970.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_145eb97b0.h"

struct class_146283d50 *class_146283d50::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146283d50_vtbl *)((void *)&g_146283d50));
    this->f0x130_32 = 0x1ffff;
    this->f0x13c_32 = 0xfffcffff;
    sub_145eb97b0(((struct class_14625c0a0 *)(this)), 1);
    this->f0x10_32 = 591;
    return this;
}
