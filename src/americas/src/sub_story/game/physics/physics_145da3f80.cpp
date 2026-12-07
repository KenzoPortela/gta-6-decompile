#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145da3f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113e660.h"
#include "americas/src/sub_story/game/audio/audio_141d0f8a0.h"
#include "americas/src/sub_story/game/network/network_141de67f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_14652dd80 *class_14652dd80::ctor(struct class_146399310 *a2)
{
    struct s_145da3f80_32 *v1;
    uint32_t v2;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14652dd80_vtbl *)((void *)&g_14652dd80));
    this->f0x10_32 = 0x1ffff;
    this->f0x20_64 = 16;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 592) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 600) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1136) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1144) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1408) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1416) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1680) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1688) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1952) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1960) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2224) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2232) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2496) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2504) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2768) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 2776) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 3040) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 3048) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 3312) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 3320) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 3584) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 3592) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 3856) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 3864) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 4128) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 4136) = 0x8080808080808080;
    this->f0x1130_64 = 0x4000000040;
    this->f0x133c_32 = 0;
    this->f0x1338_32 = 64;
    this->f0x1440_64 = 64;
    *(uint128_u *)(((char *)((void *)this)) + 5448) = 0;
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)this + 5472)))->ctor();
    this->f0x1640_64 = 0x1ffffffffffff;
    this->f0x1648_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 5712) = 0;
    this->f0x1670_32 = 0;
    this->f0x1674_8 = 0;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x10_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    memset(((char *)((void *)this)) + 4408, 0, 512);
    sub_14113e660(this, *(uint32_u *)&g_1492977e0);
    return this;
}
