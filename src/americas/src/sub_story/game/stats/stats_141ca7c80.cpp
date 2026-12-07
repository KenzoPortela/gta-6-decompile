#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca7c80.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/physics/physics_145ed1720.h"

struct class_1463aefc0 *class_1463aefc0::ctor(void *a2)
{
    ((struct class_1463aef00 *)((struct class_1463aef00 *)this))->ctor();
    this->vt = ((struct class_1463aefc0_vtbl *)((void *)&g_1463aefc0));
    this->f0x20_32 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 40)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 64)));
    this->f0x58_64 = 0xa920759700000000;
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0x1ffff0001ffff;
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0xffffffff;
    this->f0xa4_16 = 32;
    this->f0xa6_16 = 0;
    this->f0xa8_32 = 0;
    this->f0xac_8 = 0;
    this->f0xc0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc8_64 = 0x20ffffffff;
    this->f0xd0_32 = 0;
    this->f0xd4_8 = 0;
    this->f0xe8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xf0_64 = 0x20ffffffff;
    this->f0xf8_32 = 0;
    this->f0xfc_8 = 0;
    this->f0x110_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x118_64 = 0x20ffffffff;
    this->f0x120_32 = 0;
    this->f0x124_8 = 0;
    this->f0x128_32 = 0x1ffff;
    this->f0x12c_8 = 0;
    this->f0x12d_8 = this->f0x12d_8 & 0xc0;
    sub_140c04490(this, 0);
    return this;
}
