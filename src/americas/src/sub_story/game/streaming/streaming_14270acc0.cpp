#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14270acc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1426fe4f0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462562d0 *class_1462562d0::ctor(uint32_t a2, uint32_t a3, uint8_t a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 532;
    this->vt = ((struct class_1462562d0_vtbl *)((void *)&g_1462562d0));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0xa8_8 = a4;
    return this;
}

struct class_1462562d0 *class_1462562d0::vf1()
{
    struct class_1462562d0 *v1;

    v1 = (struct class_1462562d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462562d0_vtbl *)((void *)&g_1462dd770));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 532;
        v1->vt = ((struct class_1462562d0_vtbl *)((void *)&g_1462562d0));
    }
    return v1;
}

int8_t sub_14270ad70(struct s_14270ad70_0 *a1, struct s_14270ad70_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return ((a2->f0xa8_32 ^ a1->f0xa8_32) | (a2->f0xa0_64 ^ a1->f0xa0_64)) == 0;
}

struct class_1462dd770 *class_1462dd770::vf1()
{
    struct class_1462dd770 *v1;

    v1 = (struct class_1462dd770 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462dd770_vtbl *)((void *)&g_1462dd770));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 532;
        v1->f0xa8_32 = this->f0xa8_32;
    }
    return v1;
}
