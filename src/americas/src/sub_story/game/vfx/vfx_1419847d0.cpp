#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1419847d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_14629bf60 *class_14629bf60::vf140()
{
    struct class_14629bf60 *v1;

    v1 = (struct class_14629bf60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629bf60 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

struct class_14629bf60 *class_14629bf60::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_14629bf60;
    this->f0x10_32 = 437;
    return this;
}
