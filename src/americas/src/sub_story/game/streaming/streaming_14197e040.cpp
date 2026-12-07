#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e0e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_14627aff0 *class_14627aff0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    uint128_t local_48;
    uint8_t local_38[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627aff0_vtbl *)((void *)&g_14627aff0));
    this->f0x130_32 = 0x1ffff;
    this->f0x135_8 = a4;
    this->f0x136_8 = 0;
    this->f0x10_32 = 212;
    this->f0x6e_16 = 0;
    local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    this->f0x130_32 = 0x1ffff;
    this->f0x134_8 = 1;
    sub_14197e0e0(this);
    return this;
}
