#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14270c910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1426b9140.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_1462638b0 *class_1462638b0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_14003d350_38 *a4)
{
    uint8_t v1;
    struct s_14270c910_32 *v2;
    uint32_t v3;
    uint128_t local_48;
    uint8_t local_38[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462638b0_vtbl *)((void *)&g_1462638b0));
    this->f0x130_32 = 0x1ffff;
    this->f0x10_32 = 175;
    local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    v1 = a4->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a4 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    this->f0x130_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    return this;
}
