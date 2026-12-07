#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4d10.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_1401294f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa7e0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1466d14e0 *class_1466d14e0::ctor()
{
    v256_t v1;

    this->f0x8_32 = 2;
    this->vt = ((struct class_1466d14e0_vtbl *)((void *)&g_1466d14e0));
    ((struct class_1466236e8 *)((struct class_1466236e8 *)((uint64_t)this + 3088)))->ctor_2();
    v1 = *(v256_t *)&g_146183e00;
    this->f0xcd0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3264) = 0;
    *(v256_u *)(((char *)((void *)this)) + 3284) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 3316) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 3324) = 0x8000000000000000;
    this->f0xd04_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 3336) = 0;
    this->f0xd18_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 3356) = 0;
    this->f0xd2c_64 = 0x3f800000;
    this->f0xd34_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 3384) = 0;
    this->f0xd48_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 3404) = 0;
    this->f0xd5c_64 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 3432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3462) = v256(0, 0, 0, 0);
    return this;
}

struct class_1466236e8 *class_1466236e8::ctor_2()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->vt = ((struct class_1466236e8_vtbl *)((void *)&g_1466236e8));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0xff7fffffff7fffff;
    this->f0xa0_16 = 0;
    this->f0xa2_8 = 1;
    this->f0xac_32 = 0;
    return this;
}
