#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554ca50.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_142115880.h"

struct class_14667a2e0 *class_14667a2e0::ctor_2(uint32_t a2)
{
    this->vt = ((struct class_14667a2e0_vtbl *)((void *)&g_14667a2e0));
    this->f0x8_64 = 1;
    this->f0x10_32 = a2;
    this->f0x14_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    return this;
}
