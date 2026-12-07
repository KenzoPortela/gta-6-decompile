#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14270c890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/scene/scene_1426b88e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_146261810 *class_146261810::ctor_2(struct s_1400016d0_33 *a2, uint32_t a3, struct s_1400016d0_33 *a4)
{
    uint128_t local_48;
    uint8_t local_38[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146261810_vtbl *)((void *)&g_146261810));
    this->f0x10_32 = 372;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a4);
    this->f0x130_32 = a3;
    this->f0x112_8 = this->f0x112_8 & 0xfd;
    return this;
}
