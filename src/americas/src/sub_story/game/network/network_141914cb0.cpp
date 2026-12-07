#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141914cb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624ac00 *class_14624ac00::vf1()
{
    struct class_14624ac00 *v1;

    v1 = (struct class_14624ac00 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14624ac00 *)(v1))->ctor_2(((struct s_1402150f0_33 *)(((char *)((void *)this)) + 160)));
    }
    return v1;
}

struct class_14624ac00 *class_14624ac00::ctor_2(struct s_1402150f0_33 *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xa0_32 = 0;
    this->f0x10_32 = 673;
    this->vt = ((struct class_14624ac00_vtbl *)((void *)&g_14624ac00));
    this->f0xa0_32 = a2->f0x0_32;
    this->f0xa4_64 = a2->f0x4_64;
    return this;
}
