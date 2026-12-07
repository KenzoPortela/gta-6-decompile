#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b72910.h"
#include "americas/src/sub_story/game/scene/scene_1418fa220.h"
#include "americas/src/sub_story/game/scene/scene_1418fa290.h"

struct class_146380130 *class_146380130::ctor()
{
    ((struct class_146380100 *)((struct class_146380100 *)this))->ctor();
    this->vt = ((struct class_146380130_vtbl *)((void *)&g_146380130));
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x58_16 = 1;
    this->f0x5a_8 = 0;
    this->f0x3c_32 = 0xcf1e51de;
    return this;
}
