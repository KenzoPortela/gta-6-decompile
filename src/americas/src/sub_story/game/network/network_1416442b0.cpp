#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416442b0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"

struct class_146273850 *class_146273850::vf140()
{
    struct class_146273850 *v1;

    v1 = (struct class_146273850 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146273850 *)(v1))->ctor_2();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

struct class_146273850 *class_146273850::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_146273850;
    this->f0x10_32 = 199;
    return this;
}
