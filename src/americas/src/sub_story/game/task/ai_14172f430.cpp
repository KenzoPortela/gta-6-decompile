#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172f430.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_146288ee0 *class_146288ee0::vf140()
{
    struct s_14172f430_16 *v1;

    v1 = (struct s_14172f430_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146288ee0 *)((struct class_146288ee0 *)v1))->ctor();
        v1->f0x130_32 = this->f0x130_32;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_146288ee0 *class_146288ee0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146288ee0_vtbl *)((void *)&g_146288ee0));
    this->f0x10_32 = 547;
    return this;
}
