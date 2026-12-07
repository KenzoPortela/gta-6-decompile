#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b51140.h"
#include "americas/src/sub_story/game/system/system_142ae9a80.h"

struct class_146323150 *class_146323150::ctor()
{
    this->vt = ((struct class_146323150_vtbl *)((void *)&g_146323150));
    this->f0x8_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_16 = 0;
    return this;
}
