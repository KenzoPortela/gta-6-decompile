#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14270aee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146256bb0 *class_146256bb0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 651;
    this->vt = ((struct class_146256bb0_vtbl *)((void *)&g_146256bb0));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0xa8_32 = a4;
    this->f0xac_32 = v1;
    this->f0xb0_8 = v2;
    return this;
}

struct class_146256bb0 *class_146256bb0::vf1()
{
    struct class_146256bb0 *v1;

    v1 = (struct class_146256bb0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146256bb0_vtbl *)((void *)&g_1462de050));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 651;
        v1->vt = ((struct class_146256bb0_vtbl *)((void *)&g_146256bb0));
    }
    return v1;
}

struct class_1462de050 *class_1462de050::vf1()
{
    struct class_1462de050 *v1;

    v1 = (struct class_1462de050 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462de050_vtbl *)((void *)&g_1462de050));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 651;
    }
    return v1;
}
