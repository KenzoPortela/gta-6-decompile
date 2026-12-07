#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414b2670.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_146262dd0 *class_146262dd0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146262dd0_vtbl *)((void *)&g_146262dd0));
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 320)), 0);
    this->f0x150_64 = 0;
    this->f0x158_32 = 0xffffffff;
    this->f0x10_32 = 160;
    return this;
}
