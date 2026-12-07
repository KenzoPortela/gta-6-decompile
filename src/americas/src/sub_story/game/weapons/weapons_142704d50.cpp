#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142704d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462476c0 *class_1462476c0::ctor(struct s_14007c4d0_32 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct class_1462476c0 *self = this;
    uint32_t v1;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    self->f0xb8_32 = 0;
    *(uint128_u *)&self->f0xa0_32 = 0;
    self->f0x10_32 = 430;
    self->vt = ((struct class_1462476c0_vtbl *)((void *)&g_1462476c0));
    self->f0xa0_32 = a2->f0x0_32;
    self->f0xa4_32 = a2->f0x4_32;
    self->f0xa8_32 = a2->f0x8_32;
    self->f0xac_32 = a2->f0xc_32;
    self->f0xb0_32 = a3;
    self->f0xb4_32 = a4;
    self->f0xb8_32 = v1;
    return self;
}

struct class_1462476c0 *class_1462476c0::vf1()
{
    struct class_1462476c0 *v1;
    uint128_t v2;

    v1 = (struct class_1462476c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462476c0_vtbl *)((void *)&g_1462b31e0));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 430;
        v1->vt = ((struct class_1462476c0_vtbl *)((void *)&g_1462476c0));
    }
    return v1;
}

struct class_1462b31e0 *class_1462b31e0::vf1()
{
    struct class_1462b31e0 *v1;
    uint128_t v2;

    v1 = (struct class_1462b31e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b31e0_vtbl *)((void *)&g_1462b31e0));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 430;
    }
    return v1;
}
