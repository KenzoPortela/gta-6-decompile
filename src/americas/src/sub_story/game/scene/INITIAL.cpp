#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/INITIAL.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_14625c0a0 *class_14625c0a0::ctor(void *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5;
    uint128_t local_68;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    v4 = ((char *)((void *)this)) + 304;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)v4))->ctor_5();
    this->vt = ((struct class_14625c0a0_vtbl *)((void *)&g_14625c0a0));
    *(ptr_u *)v4 = (void *)&g_14625c610;
    this->f0x150_32 = a3;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "INITIAL",   &v5);
    this->f0x154_32 = v5;
    this->f0x158_32 = as_u32(a4);
    this->f0x15c_32 = v3;
    this->f0x160_32 = v2;
    this->f0x164_32 = v1;
    local_68 = *(uint128_t *)a2;
    sub_140872830(this, &local_68, 0, 0);
    this->f0x50_32 = as_u32(a4);
    this->f0x4c_32 = as_u32(a4);
    this->f0x10_32 = 8;
    return this;
}
