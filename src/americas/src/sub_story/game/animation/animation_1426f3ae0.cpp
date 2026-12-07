#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_141492a40.h"
#include "americas/src/sub_story/game/animation/animation_1418e4b10.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462242f0 *class_1462242f0::ctor(struct s_1400016d0_33 *a2, struct s_14007c4d0_32 *a3, uint32_t a4)
{
    struct class_1462242f0 *self = this;
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 180;
    *(uint128_u *)&self->f0xa0_32 = 0;
    *(uint128_u *)v1 = 0;
    self->f0x10_32 = 0xfd5137a4;
    self->vt = ((struct class_1462242f0_vtbl *)((void *)&g_1462242f0));
    self->f0xa0_32 = a3->f0x0_32;
    self->f0xa4_32 = a3->f0x4_32;
    self->f0xa8_32 = a3->f0x8_32;
    self->f0xac_32 = a3->f0xc_32;
    self->f0xb0_32 = a4;
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    return self;
}

struct s_1426f3b80_16 *class_1462242f0::vf1()
{
    struct s_1426f3b80_16 *v1;

    v1 = (struct s_1426f3b80_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0x0_64 = (uint64_t)&g_1462b6a50;
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 0xfd5137a4;
        v1->f0x0_64 = (uint64_t)&g_1462242f0;
    }
    return v1;
}

int8_t sub_1426f3bf0(struct s_1426f3bf0_0 *a1, struct s_1426f3bf0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    if (a2->f0x10_32 != a1->f0x10_32) {
        v1 = 0;
    } else {
        v2 = a1->f0xc0_32;
        v3 = a2->f0xc0_32;
        v4 = v3 & 0xff;
        v1 = eq1_256(or256(xor256(*(v256_u *)(((char *)((void *)a2)) + 160), *(v256_u *)(((char *)((void *)a1)) + 160)), xor256(zext256_128(insert128(insert128(insert128((uint128_t)v4, (uint8_t)(v3 >> 8), 8, 8), (uint8_t)(v3 >> 16), 16, 8), (uint8_t)(v3 >> 24), 24, 8)), zext256_128(insert128(insert128(insert128((uint128_t)(v2 & 0xff), (uint8_t)(v2 >> 8), 8, 8), (uint8_t)(v2 >> 16), 16, 8), (uint8_t)(v2 >> 24), 24, 8)))), v256(0, 0, 0, 0));
    }
    return v1;
}

float sub_1426f3ca0(void)
{
    return 0.1f;
}

int32_t sub_1426f3cb0(struct s_1426f3cb0_0 *a1, struct s_1426f3cb0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 36) {
        v1 = 2;
    } else {
        a2->f0x20_32 = a1->f0xc0_32;
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)a1)) + 160);
        v1 = 0;
    }
    return v1;
}

struct class_146224750 *class_146224750::ctor(struct s_1400016d0_33 *a2, struct s_14007c4d0_32 *a3, uint32_t a4)
{
    struct class_146224750 *self = this;
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 180;
    *(uint128_u *)&self->f0xa0_32 = 0;
    *(uint128_u *)v1 = 0;
    self->f0x10_32 = 0xe4c3e578;
    self->vt = ((struct class_146224750_vtbl *)((void *)&g_146224750));
    self->f0xa0_32 = a3->f0x0_32;
    self->f0xa4_32 = a3->f0x4_32;
    self->f0xa8_32 = a3->f0x8_32;
    self->f0xac_32 = a3->f0xc_32;
    self->f0xb0_32 = a4;
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    return self;
}

struct s_1426f3b80_16 *class_146224750::vf1()
{
    struct s_1426f3d90_16 *v1;

    v1 = (struct s_1426f3d90_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0x0_64 = (uint64_t)&g_1462b6a50;
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 0xe4c3e578;
        v1->f0x0_64 = (uint64_t)&g_146224750;
    }
    return v1;
}

struct class_146224bb0 *class_146224bb0::ctor(struct s_1400016d0_33 *a2, struct s_14007c4d0_32 *a3, uint32_t a4)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 0x359f66b2;
    this->vt = ((struct class_146224bb0_vtbl *)((void *)&g_146224bb0));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    this->f0xb0_32 = a3->f0x0_32;
    this->f0xb4_32 = a3->f0x4_32;
    this->f0xb8_32 = a3->f0x8_32;
    this->f0xbc_32 = a3->f0xc_32;
    this->f0xc0_32 = a4;
    return this;
}

struct class_146224bb0 *class_146224bb0::vf1()
{
    struct class_146224bb0 *v1;

    v1 = (struct class_146224bb0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146224bb0 *)(v1))->ctor_2(((struct s_14003aff0_32 *)(((char *)((void *)this)) + 160)));
    }
    return v1;
}

struct class_146224bb0 *class_146224bb0::ctor_2(struct s_14003aff0_32 *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146224bb0_vtbl *)((void *)&g_1462b6a50));
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    this->f0xc0_32 = a2->f0x20_32;
    this->f0x10_32 = 0x359f66b2;
    this->vt = ((struct class_146224bb0_vtbl *)((void *)&g_146224bb0));
    return this;
}
