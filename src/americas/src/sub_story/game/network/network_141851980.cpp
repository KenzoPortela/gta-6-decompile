#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141851980.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146249160 *class_146249160::vf1()
{
    struct class_146249160 *v1;

    v1 = (struct class_146249160 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146249160 *)(v1))->ctor(((struct s_140005030_32 *)(((char *)((void *)this)) + 160)));
    }
    return v1;
}

struct class_146249160 *class_146249160::ctor(struct s_140005030_32 *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xa0_32 = 0;
    this->f0x10_32 = 438;
    this->vt = ((struct class_146249160_vtbl *)((void *)&g_146249160));
    this->f0xa0_32 = a2->f0x0_32;
    this->f0xa4_32 = a2->f0x4_32;
    return this;
}
