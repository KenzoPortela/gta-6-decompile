#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6770.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8a30.h"

struct class_1463df050 *class_1463df050::ctor()
{
    this->vt = ((struct class_1463df050_vtbl *)((void *)&g_1463df050));
    this->f0x8_64 = (uint64_t)this;
    ((struct class_1463df048 *)((struct class_1463df048 *)((uint64_t)this + 16)))->ctor(((char *)((void *)this)) + 8);
    this->f0x30_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x80_64 = 127;
    this->f0x78_64 = 0xffffffff00000000;
    this->f0x88_32 = 0;
    this->f0x94_32 = 1000;
    return this;
}
