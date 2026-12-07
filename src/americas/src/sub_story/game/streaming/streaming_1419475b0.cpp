#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419475b0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/control/control_140bbe0e0.h"

struct class_146263340 *class_146263340::vf140()
{
    struct s_1419475b0_16 *v1;

    v1 = (struct s_1419475b0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146263340 *)((struct class_146263340 *)v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_8 = this->f0x130_8;
    }
    return v1;
}

struct class_146263340 *class_146263340::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146263340_vtbl *)((void *)&g_146263340));
    this->f0x10_32 = 161;
    this->f0x130_8 = 0;
    return this;
}
