#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bde920.h"
#include "americas/src/sub_story/game/animation/animation_140c8de70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/task/ai_1422390c0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/animation/animation_145bdea60.h"

struct class_14666d538 *class_14666d538::ctor_2()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14666d538_vtbl *)((void *)&g_14666d538));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x6c_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    this->f0x84_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 140) = 0;
    this->f0x9c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 321) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    this->f0x178_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    sub_140c8de70(((struct s_140c8de70_0 *)(((char *)((void *)this)) + 416)));
    sub_140c8de70(((struct s_140c8de70_0 *)(((char *)((void *)this)) + 576)));
    sub_145bdea30(this);
    sub_145bdea60(((struct s_140003c80_0 *)(this)));
    return this;
}

void sub_145bdea30(struct class_14666d538 *a1)
{
    sub_141bd6660(((struct s_140003340_34 *)(((char *)((void *)a1)) + 48)), 0);
    sub_141bd6660(((struct s_140003340_34 *)(((char *)((void *)a1)) + 72)), 0); return;
}
