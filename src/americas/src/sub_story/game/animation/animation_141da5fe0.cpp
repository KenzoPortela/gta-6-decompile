#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141da5fe0.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

struct class_1466400d8 *class_1466400d8::ctor()
{
    v256_t v1, v2, v3;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    v1 = *(v256_t *)&g_14617f9c0;
    v2 = *(v256_t *)&g_14617fa00;
    this->vt = ((struct class_1466400d8_vtbl *)((void *)&g_1466400d8));
    this->f0x30_32 = 1;
    *(v256_u *)(((char *)((void *)this)) + 52) = v1;
    this->f0x54_64 = 0x3fc8f5c3bfc8f5c3;
    v3 = *(v256_t *)&g_14617fa20;
    this->f0x5c_64 = 0x8133de193db2b884;
    *(v256_u *)(((char *)((void *)this)) + 100) = v2;
    this->f0x84_64 = 0x3e83d99999a;
    this->f0x8c_32 = 6500;
    this->f0x90_64 = 0x3f4000003e800000;
    this->f0x98_32 = 3;
    *(v256_u *)(((char *)((void *)this)) + 156) = v3;
    this->f0xbc_16 = 1;
    this->f0xbe_8 = 0;
    return this;
}
