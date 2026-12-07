#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145727100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140fac220.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_1462a00a0 *class_1462a00a0::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a00a0_vtbl *)((void *)&g_1462a00a0));
    this->f0x10_32 = 556;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}
