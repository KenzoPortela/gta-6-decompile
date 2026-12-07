#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456da990.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_14190de10.h"
#include "americas/src/sub_story/game/audio/audio_1442f35a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1456aba80.h"

struct class_1465ca580 *class_1465d56d0::vf3()
{
    struct class_1465ca580 *v1;

    v1 = (struct class_1465ca580 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_1465ca580 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ca6a0 *class_1465ca7c0::vf3()
{
    struct class_1465ca6a0 *v1;

    v1 = (struct class_1465ca6a0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465ca6a0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ca6a0 *class_1465ca6a0::ctor(struct class_1465ca7c0 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ca6a0_vtbl *)((void *)&g_1465ca6a0));
    this->f0x18_64 = 0x7f7fffff;
    return this;
}

struct class_146480670 *class_1464805c0::vf3(uint64_t a2, uint64_t a3)
{
    struct class_146480670 *v1;

    v1 = (struct class_146480670 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_146480670 *)(v1))->ctor(this, a2, a3);
    }
    return v1;
}

struct class_146480670 *class_146480670::ctor(struct class_1464805c0 *a2, uint64_t a3, uint64_t a4)
{
    ((struct class_146480560 *)((struct class_146480560 *)this))->ctor(a3, a4);
    this->vt = ((struct class_146480670_vtbl *)((void *)&g_146480670));
    this->f0x18_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

struct class_1465ca580 *class_1465ca580::ctor(struct class_1465d56d0 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ca580_vtbl *)((void *)&g_1465ca580));
    this->f0x18_64 = 0;
    this->f0x20_64 = 0xbf800000bf800000;
    sub_1407cc710(((char *)((void *)this)) + 40);
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    return this;
}
