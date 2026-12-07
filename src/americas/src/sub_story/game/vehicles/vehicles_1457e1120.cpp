#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e1120.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/peds/peds_144629bb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

struct class_1466582e0 *class_1466582e0::ctor_2(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_1466582e0_vtbl *)((void *)&g_1466582e0));
    this->f0x6a8_8 = 0;
    this->f0x6ac_64 = 0;
    this->f0x6b4_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1728) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1736) = 0xc4d48000;
    this->f0x6d0_32 = 0;
    sub_1451f5530(((struct s_1404610f0_1 *)(((char *)((void *)this)) + 1760)));
    this->f0x810_32 = 0;
    this->f0x814_8 = this->f0x814_8 & 0xf8;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x130;
    if ((*(uint8_t *)&g_14a955036 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x1000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x1000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x1000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
