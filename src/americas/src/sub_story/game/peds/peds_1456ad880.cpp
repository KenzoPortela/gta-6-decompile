#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ad880.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/peds/peds_142bc4220.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"

struct class_14633a4d0 *class_14633a4d0::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = (void *)&g_14633a4d0;
    *(uint128_u *)((void *)this + 16) = 0;
    this->f0x20_8 = 0;
    return this;
}
