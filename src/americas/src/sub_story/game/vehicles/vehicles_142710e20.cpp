#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_14629c4d0 *class_14629c4d0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a6;
    v2 = a5;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629c4d0_vtbl *)((void *)&g_14629c4d0));
    this->f0x10_32 = 396;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_48);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_48, a2, a3);
    this->f0x130_32 = a4;
    this->f0x134_8 = v2;
    this->f0x135_8 = v1;
    return this;
}
