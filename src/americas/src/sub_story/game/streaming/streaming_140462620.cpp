#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140462620.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc070.h"

struct class_14650f240 *class_14650f240::ctor()
{
    struct class_14650f240 *self = this;
    uint32_t v1;

    ((struct class_1465a6f70 *)((struct class_1465a6f70 *)self))->ctor();
    self->vt = ((struct class_14650f240_vtbl *)((void *)&g_14650f240));
    sub_140438820(((char *)((void *)self)) + 80);
    sub_140438820(((char *)((void *)self)) + 96);
    self->f0x70_64 = 0;
    ((struct class_14633ab30 *)((struct class_14633ab30 *)((uint64_t)self + 120)))->ctor();
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 248)));
    self->f0x150_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 304) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 343) = 0;
    self->f0x164_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 367) = 0;
    self->f0x17c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 391) = 0;
    self->f0x197_16 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 416) = 0;
    self->f0x1b0_64 = 0;
    v1 = atomic_add32((uint64_t)&self->f0x80_32, 1);
    return self;
}

struct class_14633ab30 *class_14633ab30::ctor()
{
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)this))->ctor();
    this->vt = ((struct class_14633ab30_vtbl *)((void *)&g_14633ab30));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 44) = v256(0, 0, 0, 0);
    this->f0x4c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 92) = v256(0, 0, 0, 0);
    this->f0x7c_32 = 0;
    return this;
}

struct class_1465a6f70 *class_1465a6f70::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a6f70_vtbl *)((void *)&g_1465a6f70));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}
