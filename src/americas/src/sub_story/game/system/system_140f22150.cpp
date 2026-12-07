#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f22150.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"

struct class_1466e14f0 *class_1466e14f0::ctor()
{
    ((struct class_1466e1470 *)((struct class_1466e1470 *)this))->ctor();
    this->vt = ((struct class_1466e14f0_vtbl *)((void *)&g_1466e14f0));
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0xbf800000;
    return this;
}

struct class_1466e1470 *class_1466e1470::ctor()
{
    this->vt = ((struct class_1466e1470_vtbl *)((void *)&g_1466e1470));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0xbf80000000000000;
    return this;
}
