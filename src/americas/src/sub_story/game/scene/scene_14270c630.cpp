#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14270c630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8f20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14625cbb0 *class_14625cbb0::ctor_2(struct s_1400016d0_33 *a2, uint32_t a3, struct s_1400016d0_33 *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a5;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14625cbb0_vtbl *)((void *)&g_14625cbb0));
    this->f0x130_32 = v1;
    this->f0x134_32 = a3;
    this->f0x138_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x13c_64 = 0;
        this->f0x144_32 = 0;
    }
    this->f0x10_32 = 130;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_48);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_48, a2, a4);
    return this;
}
