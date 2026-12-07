#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f9e680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141783f90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_146265ec0 *class_146265ec0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a5;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146265ec0_vtbl *)((void *)&g_146265ec0));
    this->f0x130_32 = 0;
    this->f0x134_32 = a4;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 312)), 0);
    this->f0x148_8 = v1;
    this->f0x10_32 = 181;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    this->f0x112_8 = this->f0x112_8 | 2;
    return this;
}
