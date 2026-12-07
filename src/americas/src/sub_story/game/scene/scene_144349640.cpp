#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144349640.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_141c170c0.h"

struct class_1465e8570 *class_1465e8570::ctor()
{
    ((struct class_1465e78a0 *)((struct class_1465e78a0 *)((uint64_t)this + 8)))->ctor();
    this->vt = ((struct class_1465e8570_vtbl *)((void *)&g_1465e8570));
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x48_32 = 0x8451f94f;
    return this;
}
