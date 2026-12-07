#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443496f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_141c170c0.h"

struct class_1465e8550 *class_1465e8550::ctor()
{
    ((struct class_1465e78a0 *)((struct class_1465e78a0 *)((uint64_t)this + 8)))->ctor();
    this->vt = ((struct class_1465e8550_vtbl *)((void *)&g_1465e8550));
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0;
    this->f0x48_32 = 0x8451f94f;
    return this;
}
