#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5af60.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_1419d00b0.h"
#include "americas/src/sub_story/game/physics/physics_14300df50.h"
#include "americas/src/sub_story/game/task/ai_14300fac0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1463b73a0 *class_1463b73a0::ctor()
{
    sub_144fc2180(0, ((void *)("Game Logic")));
    this->vt = ((struct class_1463b73a0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xf2135709;
    sub_141279100(this, ((void *)("Crime Tuning")), 1);
    this->vt = ((struct class_1463b73a0_vtbl *)((void *)&g_1463b73a0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    sub_1419d00b0(((struct s_14001b020_1 *)(((char *)((void *)this)) + 40)));
    return this;
}
