#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ed1720.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"

struct class_1463aef00 *class_1463aef00::ctor()
{
    this->vt = ((struct class_1463aef00_vtbl *)((void *)&g_1463aef00));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xffffffff0001ffff;
    this->f0x18_32 = 0x1ffff;
    return this;
}
