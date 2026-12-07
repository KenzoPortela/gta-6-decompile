#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141513c90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462495d0 *class_1462495d0::vf1()
{
    struct class_1462495d0 *v1;

    v1 = (struct class_1462495d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462495d0 *)(v1))->ctor_2(((struct s_1402150f0_33 *)(((char *)((void *)this)) + 160)));
    }
    return v1;
}

struct class_1462495d0 *class_1462495d0::ctor_2(struct s_1402150f0_33 *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xa0_32 = 0;
    this->f0x10_32 = 668;
    this->vt = ((struct class_1462495d0_vtbl *)((void *)&g_1462495d0));
    this->f0xa0_32 = a2->f0x0_32;
    this->f0xa4_64 = a2->f0x4_64;
    return this;
}
