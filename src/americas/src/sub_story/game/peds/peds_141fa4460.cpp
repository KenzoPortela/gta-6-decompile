#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa4460.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_141310470.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146255580 *class_146255580::ctor(void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v2 = 0;
    this->f0x10_32 = 515;
    this->vt = ((struct class_146255580_vtbl *)((void *)&g_146255580));
    v3 = ((char *)((void *)this)) + 192;
    *(uint128_u *)v3 = *(uint128_u *)a2;
    this->f0xd0_32 = a3;
    this->f0xd4_32 = a4;
    this->f0xd8_8 = v1;
    *(uint128_u *)v2 = *(uint128_u *)v3;
    this->f0xb0_32 = a3;
    this->f0xb4_32 = a4;
    this->f0xb8_8 = v1;
    return this;
}

struct class_146255580 *class_146255580::vf1()
{
    struct class_146255580 *v1;
    uint128_t v2, v5;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct class_146255580 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = *(uint128_u *)(((char *)((void *)this)) + 192);
        v3 = this->f0xd8_8;
        v4 = this->f0xd0_64;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146255580_vtbl *)((void *)&g_1462dca20));
        v5 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v5;
        v1->f0x10_32 = 515;
        v1->vt = ((struct class_146255580_vtbl *)((void *)&g_146255580));
        *(uint128_u *)(((char *)((void *)v1)) + 192) = v2;
        v1->f0xd0_64 = v4;
        v1->f0xd8_8 = v3;
    }
    return v1;
}
