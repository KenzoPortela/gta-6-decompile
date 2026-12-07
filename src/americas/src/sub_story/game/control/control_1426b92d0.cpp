#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426b92d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_145eb97b0.h"

struct class_146266f10 *class_146266f10::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146266f10_vtbl *)((void *)&g_146266f10));
    this->f0x130_8 = 0;
    sub_145eb97b0(((struct class_14625c0a0 *)(this)), 1);
    this->f0x10_32 = 184;
    return this;
}
