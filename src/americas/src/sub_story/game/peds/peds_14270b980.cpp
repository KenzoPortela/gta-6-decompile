#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14270b980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14625a0f0 *class_14625a0f0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 559;
    this->vt = ((struct class_14625a0f0_vtbl *)((void *)&g_14625a0f0));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0xa8_32 = a4;
    this->f0xac_32 = v1;
    return this;
}

struct class_14625a0f0 *class_14625a0f0::vf1()
{
    struct class_14625a0f0 *v1;

    v1 = (struct class_14625a0f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14625a0f0_vtbl *)((void *)&g_1462e1590));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 559;
        v1->vt = ((struct class_14625a0f0_vtbl *)((void *)&g_14625a0f0));
    }
    return v1;
}

struct class_1462e1590 *class_1462e1590::vf1()
{
    struct class_1462e1590 *v1;

    v1 = (struct class_1462e1590 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462e1590_vtbl *)((void *)&g_1462e1590));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 559;
    }
    return v1;
}
