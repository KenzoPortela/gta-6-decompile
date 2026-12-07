#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88e20.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "americas/src/sub_story/game/scene/scene_141d98860.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_145b88e20(void)
{
    struct class_1463dc000 *v1;

    if (*(uint64_u *)&g_14856c778 == 0) {
        v1 = (struct class_1463dc000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
        if (v1 != NULL) {
            ((struct class_1463dc000 *)(v1))->ctor();
            v1->vt = ((struct class_1463dc000_vtbl *)((void *)&g_1463dc000));
        }
        *(ptr_u *)&g_14856c778 = v1;
    }
    return;
}

struct class_1463dc000 *class_1463dc000::ctor()
{
    struct class_1463dc000 *self = this;
    v256_t v1;
    struct s_145b88f60_0 *v2;
    struct class_1463dc760 *v3;
    uint16_t v4;
    uint64_t v5;
    void *v6;
    struct class_1463dc0e0 *v7;

    ((struct class_1463948f0 *)((struct class_1463948f0 *)self))->ctor();
    v1 = *(v256_t *)&g_14616caa0;
    self->vt = ((struct class_1463dc000_vtbl *)((void *)&g_1463dc000));
    *(v256_u *)(((char *)((void *)self)) + 8) = v1;
    self->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    *(uint128_u *)&self->f0x40_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 76) = 0;
    if (*(uint64_u *)&g_149a36c00 == 0) {
        v2 = (struct s_145b88f60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
        if (v2 != NULL) {
            sub_145b88f60(v2);
        }
        *(ptr_u *)&g_149a36c00 = v2;
    }
    v3 = (struct class_1463dc760 *)sub_144f97130(0x13978);
    if (v3 != NULL) {
        ((struct class_1463dc760 *)(v3))->ctor();
    }
    v4 = self->f0x38_16;
    if (v4 != self->f0x3a_16) {
        v5 = v4;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)self)) + 48)), (uint64_t)v4 + 16, v4);
        v5 = self->f0x38_16;
    }
    v6 = (void *)self->f0x30_64;
    self->f0x38_16 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v3;
    v7 = (struct class_1463dc0e0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(312, __noarg);
    if (v7 != NULL) {
        ((struct class_1463dc0e0 *)(v7))->ctor();
    }
    self->f0x40_64 = (uint64_t)v7;
    return self;
}

struct s_145b88f60_0 *sub_145b88f60(struct s_145b88f60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x67_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_32 = 0;
    return a1;
}

struct class_1463dc0e0 *class_1463dc0e0::ctor()
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463dc0e0_vtbl *)((void *)&g_1463dc0e0));
    this->f0x10_8 = this->f0x10_8 & 0xf8;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->f0x24_64 = 0;
    this->f0x30_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0;
    this->f0x50_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0;
    this->f0x70_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_32 = 0;
    this->f0x90_32 = 0xffffffff;
    this->f0xa8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xb0_32 = 0xffffffff;
    this->f0xc8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xd0_32 = 0xffffffff;
    this->f0xe8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xf0_32 = 0xffffffff;
    this->f0x108_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x110_32 = 0xffffffff;
    this->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x130_32 = 0xffffffff;
    return this;
}
