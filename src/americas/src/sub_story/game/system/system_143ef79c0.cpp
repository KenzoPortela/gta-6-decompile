#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef79c0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"

struct class_14655e4e0 *class_14655e4e0::ctor_2(struct class_14655e4e0 *a2)
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_14655e4e0_vtbl *)((void *)&g_14655e4e0));
    this->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    this->f0x28_32 = a2->f0x28_32;
    return this;
}
