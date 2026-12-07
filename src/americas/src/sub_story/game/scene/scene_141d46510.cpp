#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d46510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146656b30 *class_146656b30::ctor(uint8_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_146656b30_vtbl *)((void *)&g_146656b30));
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 584) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 632)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 728)))->ctor();
    this->f0x318_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 800)))->ctor_5();
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 944)));
    *(v256_u *)(((char *)((void *)this)) + 1008) = v256(0, 0, 0, 0);
    this->f0x410_32 = 3;
    this->f0x414_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1048) = v256(0, 0, 0, 0);
    this->f0x438_32 = 3;
    this->f0x43c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1088) = v256(0, 0, 0, 0);
    this->f0x460_32 = 3;
    this->f0x464_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v256(0, 0, 0, 0);
    this->f0x488_32 = 3;
    this->f0x48c_8 = 0;
    this->f0x490_32 = 0x1ffff;
    this->f0x4b0_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4a8_32 = 0;
    this->f0x4b8_16 = 0;
    this->f0x4bc_32 = 0xee717723;
    this->f0x4c0_64 = 0x3e80000000000000;
    this->f0x4d8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1224) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x4dc_32 = 0;
    }
    this->f0x4e0_64 = 0x3f8000003f800000;
    this->f0x4e8_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x132;
    if ((*(uint8_t *)&g_14a955036 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x4000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x4000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x4000000000000);
    }
    v3 = this->f0x4dc_32;
    this->f0x4dc_32 = ((uint32_t)(a2 ^ (uint8_t)v3) & 1) ^ v3;
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
