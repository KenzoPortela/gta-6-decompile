#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420c7d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"

struct class_1465e3840 *class_1465e3840::ctor()
{
    ((struct class_1465e2320 *)((struct class_1465e2320 *)this))->ctor(12);
    this->vt = ((struct class_1465e3840_vtbl *)((void *)&g_1465e3840));
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0xd0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xe0_8 = 0;
    return this;
}
