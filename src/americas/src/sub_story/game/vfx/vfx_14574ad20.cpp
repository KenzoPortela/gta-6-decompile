#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574ad20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141a56da0.h"

struct class_146260250 *class_146260250::ctor_2(struct class_146398d60 *a2, float a3, float a4)
{
    struct s_14574ad20_32 *v1;
    uint32_t v2;
    uint128_t local_48;

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146260250_vtbl *)((void *)&g_146260250));
    this->f0x130_32 = 0x1ffff;
    this->f0x10_32 = 146;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 0x2ad0);
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_48, 0, 0);
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x130_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0xf8_32 = as_u32(a3);
    this->f0x134_32 = as_u32(a4);
    this->f0x138_8 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf56)(a2, 0, 1);
    return this;
}
