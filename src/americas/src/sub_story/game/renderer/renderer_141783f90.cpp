#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141783f90.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_146265ec0 *class_146265ec0::vf140()
{
    struct s_141783f90_16 *v1;

    v1 = (struct s_141783f90_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146265ec0 *)((struct class_146265ec0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x140_64 = this->f0x140_64;
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x148_8 = this->f0x148_8;
    }
    return v1;
}

struct class_146265ec0 *class_146265ec0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146265ec0_vtbl *)((void *)&g_146265ec0));
    this->f0x130_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 312)), 0);
    this->f0x148_8 = 0;
    this->f0x10_32 = 181;
    return this;
}
