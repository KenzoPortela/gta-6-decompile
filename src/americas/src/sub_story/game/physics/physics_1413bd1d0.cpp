#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413bd1d0.h"
#include "americas/src/sub_story/game/physics/physics_1413bd160.h"

struct class_1466e1458 *class_1466e1458::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1466e1458_vtbl *)((void *)&g_1466e1458));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}
