#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_145079e50.h"

struct class_14667b510 *class_14667b510::ctor(uint64_t x1)
{
    ((struct class_14667b850 *)((struct class_14667b850 *)this))->ctor();
    this->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667b510));
    sub_145079e50(((char *)((void *)this)) + 264);
    this->f0x110_16 = 0;
    this->f0x10_8 = 4;
    this->f0x120_8 = 0;
    this->f0xd0_64 = 0;
    this->f0x84_16 = 0;
    this->f0x88_64 = 0;
    this->f0x82_8 = 0;
    this->f0x108_64 = 0;
    this->f0x118_64 = 0;
    this->f0x128_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_32 = 0;
    return this;
}
