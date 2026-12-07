#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9600.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13b0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607680.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3dca0.h"
#include "americas/src/sub_story/game/animation/animation_1446a4730.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456edd90.h"
#include "americas/src/sub_story/game/peds/peds_145baf5e0.h"

struct class_146661150 *class_146661150::ctor()
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->ctor();
    this->f0x18_32 = 29;
    this->f0x1c_8 = 0;
    this->vt = ((struct class_146661150_vtbl *)((void *)&g_146661150));
    ((struct class_146205310 *)((struct class_146205310 *)((uint64_t)this + 32)))->deleting_dtor_2();
    sub_140a45050(((char *)((void *)this)) + 1680);
    *(v256_u *)(((char *)((void *)this)) + 1808) = v256(0, 0, 0, 0);
    this->f0x708_64 = (uint64_t)&g_146663070;
    this->f0x750_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1856) = 0;
    this->f0x760_64 = (uint64_t)this + 1904;
    this->f0x750_32 = 8;
    this->f0x870_64 = 0x2000000000;
    ((struct class_146205370 *)((struct class_146205370 *)((uint64_t)this + 2176)))->deleting_dtor_2();
    this->f0x1190_32 = 0;
    this->f0x11ec_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4536) = 0;
    this->f0x11c8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4568) = 0;
    this->f0x11f4_32 = 4;
    this->f0x11fc_32 = 0;
    this->f0x1204_32 = 0;
    this->f0x1218_16 = 0;
    this->f0x121a_8 = 0;
    this->f0x121c_16 = 0;
    this->f0x120c_64 = 0;
    this->f0x1214_16 = 0;
    this->f0x1220_32 = 0x1ffff;
    this->f0x11b4_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4500) = v256(0, 0, 0, 0);
    return this;
}

struct class_146205370 *class_146205370::deleting_dtor_2()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_146205370_vtbl *)((void *)&g_146205370));
    this->f0x28_64 = (uint64_t)this + 48;
    this->f0x20_64 = 8;
    this->f0x100_64 = (uint64_t)this + 272;
    this->f0xf0_64 = 64;
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return this;
}
