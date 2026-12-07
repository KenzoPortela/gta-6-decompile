#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

struct class_1466c1a00 *class_1466c1a00::ctor_2()
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466c1a00_vtbl *)((void *)&g_1466c1a00));
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    this->f0x128_32 = 0;
    this->f0x100_64 = (uint64_t)&g_146714218;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0x104083;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_32 = 0;
    this->f0x15c_64 = 0xbf800000;
    this->f0x164_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 385) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d4_64 = 0x42700000;
    this->f0x1dc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f4_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 529) = v256(0, 0, 0, 0);
    this->f0x15c_32 = 0x40800000;
    this->f0x1d4_32 = 0x42700000;
    this->f0x1f0_32 = 0x1ffff;
    v1 = this->f0x1f4_32;
    local_38 = 0;
    local_28 = v1;
    if ((uint8_t)sub_144fdb1a0(&local_28, &local_38) == 0) {
        this->f0x1f4_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x240_16 = 0;
    this->f0x242_8 = 0;
    return this;
}
