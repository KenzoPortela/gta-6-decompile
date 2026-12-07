#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc2dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710170.h"

struct class_146289f30 *class_146289f30::ctor_3(struct s_1400016d0_33 *a2, void *a3, struct s_1400016d0_33 *a4)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_145cc2dd0_32 *v3;
    uint128_t local_38;

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146289f30_vtbl *)((void *)&g_146289f30));
    this->f0x130_32 = 0x1ffff;
    this->f0x10_32 = 235;
    local_38 = *(uint128_t *)a3;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_38, a2, a4);
    this->f0x112_8 = this->f0x112_8 | 2;
    if (a4 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a4->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0x130_32 = v1;
    return this;
}
