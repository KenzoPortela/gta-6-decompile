#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e1080.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/peds/peds_144629bb0.h"

struct class_146657060 *class_146657060::ctor_2(struct s_14001b020_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146657060_vtbl *)((void *)&g_146657060));
    this->f0x6a8_8 = 0;
    this->f0x6a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a9_8 = a3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x137;
    if (*(int8_t *)&g_14a955036 > -1) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x80000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x80000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x80000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
