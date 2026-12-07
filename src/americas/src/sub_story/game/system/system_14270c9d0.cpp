#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14270c9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759740.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

struct class_146263e20 *class_146263e20::ctor_3(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_14270c9d0_1 *v1;
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146263e20_vtbl *)((void *)&g_146263e20));
    this->f0x10_32 = 176;
    if (a2->f0x30_8 == 2) {
        v1 = (struct s_14270c9d0_1 *)sub_144eb3750(a2->f0x9c_32);
        a2 = v1 != NULL ? v1 : a2;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}
