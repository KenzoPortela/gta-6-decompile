#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14270ab80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146255e60 *class_146255e60::ctor(uint32_t a2, uint32_t a3, struct s_1400016d0_33 *a4)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 168;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 525;
    this->vt = ((struct class_146255e60_vtbl *)((void *)&g_146255e60));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    if (a4 != NULL) {
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    return this;
}

struct class_146255e60 *class_146255e60::vf1()
{
    struct class_146255e60 *v1;

    v1 = (struct class_146255e60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146255e60_vtbl *)((void *)&g_1462dd300));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 525;
        v1->vt = ((struct class_146255e60_vtbl *)((void *)&g_146255e60));
    }
    return v1;
}

struct class_1462dd300 *class_1462dd300::vf1()
{
    struct class_1462dd300 *v1;

    v1 = (struct class_1462dd300 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462dd300_vtbl *)((void *)&g_1462dd300));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 525;
    }
    return v1;
}
