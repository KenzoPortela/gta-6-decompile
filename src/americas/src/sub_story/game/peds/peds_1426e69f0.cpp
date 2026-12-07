#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426e69f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14620db80 *class_14620db80::ctor(uint64_t a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14620db80_vtbl *)((void *)&g_14620db80));
    this->f0xa0_64 = a2;
    this->f0x10_32 = 530;
    return this;
}

struct class_14620db80 *class_14620db80::vf1()
{
    struct class_14620db80 *v1;

    v1 = (struct class_14620db80 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14620db80 *)(v1))->ctor(this->f0xa0_64);
    }
    return v1;
}
