#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c90ab0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

struct class_1463b81e0 *class_1463b81e0::ctor(void *a2)
{
    ((struct class_1463b8160 *)((struct class_1463b8160 *)this))->ctor();
    this->vt = ((struct class_1463b81e0_vtbl *)((void *)&g_1463b81e0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_32 = 0xffffffff;
    this->f0x40_8 = 255;
    this->f0x38_64 = (uint64_t)this + 80;
    this->f0x30_64 = 5;
    *(uint128_t *)(((char *)((void *)this)) + 2000) = 0;
    this->f0x7e0_8 = 0;
    return this;
}

struct class_1463b8160 *class_1463b8160::ctor()
{
    this->vt = ((struct class_1463b8160_vtbl *)((void *)&g_1463b8160));
    this->f0x8_64 = 0;
    return this;
}
