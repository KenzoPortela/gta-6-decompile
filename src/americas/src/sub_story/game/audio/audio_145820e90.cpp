#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820e90.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_141f9c7e0.h"

struct class_14626fc80 *class_14626fc80::vf140()
{
    struct s_145820e90_16 *v1;

    v1 = (struct s_145820e90_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626fc80 *)((struct class_14626fc80 *)v1))->ctor();
        sub_140872380(this, v1, 1);
        v1->f0x130_8 = this->f0x130_8;
    }
    return v1;
}

struct class_14626fc80 *class_14626fc80::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_14626fc80;
    this->f0x130_8 = 0;
    this->f0x10_32 = 173;
    return this;
}
