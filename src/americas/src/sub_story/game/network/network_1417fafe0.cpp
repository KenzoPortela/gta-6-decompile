#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fafe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_146281cb0 *class_146281cb0::vf140()
{
    struct s_1417fafe0_16 *v1;

    v1 = (struct s_1417fafe0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146281cb0 *)((struct class_146281cb0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x148_8 = this->f0x148_8;
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_64 = this->f0x140_64;
    }
    return v1;
}

struct class_146281cb0 *class_146281cb0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146281cb0_vtbl *)((void *)&g_146281cb0));
    this->f0x130_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 312)), 0);
    this->f0x148_8 = 0;
    this->f0x10_32 = 226;
    return this;
}
