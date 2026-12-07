#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc9fe0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_14270b920.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146259c80 *class_146259c80::ctor(uint32_t a2, float a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 558;
    this->vt = ((struct class_146259c80_vtbl *)((void *)&g_146259c80));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = as_u32(a3);
    this->f0xa8_32 = a4;
    this->f0xac_32 = v1;
    this->f0xb0_32 = v2;
    this->f0xb4_32 = v3;
    return this;
}

struct class_146259c80 *class_146259c80::vf1()
{
    struct class_146259c80 *v1;

    v1 = (struct class_146259c80 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146259c80_vtbl *)((void *)&g_1462e1120));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 558;
        v1->vt = ((struct class_146259c80_vtbl *)((void *)&g_146259c80));
    }
    return v1;
}
