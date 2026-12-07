#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142712970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7610.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_1462a67f0 *class_1462a67f0::ctor_2(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a67f0_vtbl *)((void *)&g_1462a67f0));
    this->f0x10_32 = 677;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}
