#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14270b370.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462581e0 *class_1462581e0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 535;
    this->vt = ((struct class_1462581e0_vtbl *)((void *)&g_1462581e0));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0xa8_32 = a4;
    this->f0xac_32 = v1;
    this->f0xb0_32 = v2;
    this->f0xb4_8 = v3;
    return this;
}

struct class_1462581e0 *class_1462581e0::vf1()
{
    struct class_1462581e0 *v1;

    v1 = (struct class_1462581e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462581e0_vtbl *)((void *)&g_1462df680));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 535;
        v1->vt = ((struct class_1462581e0_vtbl *)((void *)&g_1462581e0));
    }
    return v1;
}

struct class_1462df680 *class_1462df680::vf1()
{
    struct class_1462df680 *v1;

    v1 = (struct class_1462df680 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462df680_vtbl *)((void *)&g_1462df680));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 535;
    }
    return v1;
}
