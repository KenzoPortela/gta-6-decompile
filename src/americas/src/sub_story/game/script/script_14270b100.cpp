#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14270b100.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146257490 *class_146257490::ctor(uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 533;
    this->vt = ((struct class_146257490_vtbl *)((void *)&g_146257490));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0xa8_8 = a4;
    this->f0xac_32 = v1;
    return this;
}

struct class_146257490 *class_146257490::vf1()
{
    struct class_146257490 *v1;

    v1 = (struct class_146257490 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146257490_vtbl *)((void *)&g_1462de930));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 533;
        v1->vt = ((struct class_146257490_vtbl *)((void *)&g_146257490));
    }
    return v1;
}

struct class_1462de930 *class_1462de930::vf1()
{
    struct class_1462de930 *v1;

    v1 = (struct class_1462de930 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462de930_vtbl *)((void *)&g_1462de930));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 533;
    }
    return v1;
}
