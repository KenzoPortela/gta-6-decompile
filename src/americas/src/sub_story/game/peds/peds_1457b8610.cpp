#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b8610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/animation/animation_141711b80.h"
#include "americas/src/sub_story/game/system/system_141e23040.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_14641c458 *class_14641c458::ctor_17(struct class_146661d60 *a2)
{
    struct s_1457b8610_32 *v1, *v2;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    v1 = (struct s_1457b8610_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 43) {
        this->f0x2f0_32 = 43;
    }
    v2 = (struct s_1457b8610_32 *)sub_141711af0();
    if (v2 != NULL) {
        ((struct class_146661d60 *)((struct class_146661d60 *)v2))->ctor_2(((struct s_141e23040_2 *)(a2)));
    }
    if (this->f0x48_64 != (uint64_t)v2) {
        this->f0x48_64 = (uint64_t)v2;
        this->f0x50_8 = 0;
    }
    return this;
}

struct class_146661d60 *class_146661d60::ctor_2(struct s_141e23040_2 *a2)
{
    struct class_146661d60 *self = this;
    uint32_t v1;
    struct s_1450caf90_0 *v2;

    ((struct class_1465c1168 *)((struct class_1465c1168 *)self))->ctor();
    self->vt = ((struct class_146661d60_vtbl *)((void *)&g_146661d60));
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0x30_64))->ctor();
    self->f0x30_64 = (uint64_t)&g_1466e4b68;
    *(uint128_t *)(((char *)((void *)self)) + 96) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
    self->f0x90_32 = a2->f0x90_32;
    self->f0x94_32 = a2->f0x94_32;
    *(uint128_u *)(((char *)((void *)self)) + 152) = 0;
    self->f0xa8_64 = 0;
    self->f0xb0_32 = 0xffffff;
    *(uint128_u *)&self->f0xa8_64 = *(uint128_u *)(((char *)((void *)a2)) + 168);
    v1 = a2->f0xc8_32;
    *(uint128_u *)(((char *)((void *)self)) + 184) = 0;
    self->f0xc8_32 = v1;
    *(uint128_t *)(((char *)((void *)self)) + 208) = 0;
    self->f0xe0_8 = a2->f0xe0_8;
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xf8_8 = a2->f0xf8_8;
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_32 = a2->f0x110_32;
    v2 = (struct s_1450caf90_0 *)a2->f0x120_64;
    self->f0x120_64 = (uint64_t)v2;
    if (v2 != NULL) {
        self->f0x118_16 = (uint16_t)sub_1450caf90(v2, ((char *)((void *)self)) + 288);
    }
    sub_141711b80(((struct s_1409cd730_32 *)(((char *)((void *)self)) + 296)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 296)));
    self->f0x138_64 = a2->f0x138_64;
    self->f0x140_8 = a2->f0x140_8;
    *(uint128_t *)(((char *)((void *)self)) + 336) = *(uint128_t *)(((char *)((void *)a2)) + 336);
    self->f0x160_8 = a2->f0x160_8;
    return self;
}
