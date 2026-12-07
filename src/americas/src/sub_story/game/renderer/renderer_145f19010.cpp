#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f19010.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

struct class_146633c20 *class_146633c20::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 96;
    this->f0x8_32 = 1;
    this->f0x10_64 = (uint64_t)v1;
    sub_144debac0(((char *)((void *)this)) + 24, v1);
    this->f0x20_32 = 0x3f800000;
    this->f0x28_64 = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146633c20_vtbl *)((void *)&g_146633c20));
    *(uint128_t *)v1 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 108) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    return this;
}
