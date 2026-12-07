#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dbcc80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14183bf00.h"
#include "americas/src/sub_story/game/peds/peds_142dbcb20.h"

struct class_1462fe9e8 *class_1462fe9e8::ctor_3()
{
    this->vt = ((struct class_1462fe9e8_vtbl *)((void *)&g_1462fe9e8));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0xffffffff;
    this->f0x18_32 = *(uint32_u *)&g_149aa40e0;
    return this;
}
