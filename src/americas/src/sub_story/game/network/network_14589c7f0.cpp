#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589c7f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401eeea0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_1462794c0 *class_1462794c0::vf140()
{
    struct s_14589c7f0_16 *v1;

    v1 = (struct s_14589c7f0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462794c0 *)((struct class_1462794c0 *)v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_8 = this->f0x130_8;
    }
    return v1;
}

struct class_1462794c0 *class_1462794c0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462794c0_vtbl *)((void *)&g_1462794c0));
    this->f0x130_8 = 0;
    this->f0x10_32 = 450;
    return this;
}
