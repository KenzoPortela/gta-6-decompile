#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cca3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e0e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_14627aff0 *class_14627aff0::ctor_4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_145cca3d0_32 *v3;
    uint128_t local_48;
    uint8_t local_38[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627aff0_vtbl *)((void *)&g_14627aff0));
    this->f0x130_32 = 0x1ffff;
    this->f0x135_16 = 1;
    this->f0x10_32 = 212;
    this->f0x6e_16 = 0;
    local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    if (a4 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a4->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0x130_32 = v1;
    this->f0x134_8 = 0;
    sub_14197e0e0(this);
    return this;
}
