#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144349780.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_141946680.h"
#include "americas/src/sub_story/game/scene/scene_141c170c0.h"
#include "americas/src/sub_story/game/system/system_141c7e340.h"

struct class_1465e8530 *class_1465e8530::ctor()
{
    ((struct class_1465e78a0 *)((struct class_1465e78a0 *)((uint64_t)this + 8)))->ctor();
    this->vt = ((struct class_1465e8530_vtbl *)((void *)&g_1465e8530));
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0;
    this->f0x48_64 = 0x8cc5dc4d8451f94f;
    return this;
}
