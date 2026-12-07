#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a62450.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/physics/physics_1412e2bc0.h"

struct class_146209280 *class_146209280::ctor()
{
    ((struct class_14667be80 *)((struct class_14667be80 *)this))->ctor_2();
    this->vt = ((struct class_146209280_vtbl *)((void *)&g_146209280));
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x29e_64 = 0;
    this->f0x2a8_32 = 0x3f800000;
    this->f0x80_64 = (uint64_t)sub_141080050;
    this->f0x88_64 = (uint64_t)sub_14107fff0;
    return this;
}

struct class_14667be80 *class_14667be80::ctor_2()
{
    this->vt = ((struct class_14667be80_vtbl *)((void *)&g_14667be80));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x70_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    this->f0x96_32 = 0xffffffff;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    this->f0xec_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_16 = 0;
    memset(((char *)((void *)this)) + 264, 0, 272);
    this->f0x218_64 = 0xffff;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 560) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 568) = 0xff7fffffff7fffff;
    this->f0x25a_8 = 0;
    this->f0x258_16 = 0;
    this->f0x280_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    return this;
}
