#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435499a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"

struct class_1466e1790 *class_1466e1790::ctor()
{
    uint128_t local_18;

    local_18 = 0;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(((struct s_140007b80_0 *)(&g_14a954e40)), &local_18);
    this->vt = ((struct class_1466e1790_vtbl *)((void *)&g_1466e1790));
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0x1ffff0001ffff;
    this->f0x320_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 804) = 0x3db851ec3c23d70b;
    *(uint64_u *)(((char *)((void *)this)) + 812) = 0xbf800000;
    this->f0x334_64 = 0x3f80000000000000;
    this->f0x33c_32 = 0xbf800000;
    return this;
}
