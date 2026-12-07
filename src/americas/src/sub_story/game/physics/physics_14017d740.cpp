#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1447b67f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_1453f5cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14667b360 *class_14667b360::ctor()
{
    void *v1;
    uint128_t v2;
    uint32_t v3;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667af70));
    this->f0x10_32 = 511;
    this->f0x14_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3d23d70a00000000;
    this->f0x3c_32 = 1;
    this->vt = ((struct class_14667b360_vtbl *)((void *)&g_14667b360));
    sub_1447b67f0(((char *)((void *)this)) + 144);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x9c_8 = 0;
    }
    sub_1453f5cd0(((char *)((void *)this)) + 160);
    this->f0x10_8 = 6;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x9c_8 = this->f0x9c_8 | 4;
    v2 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    *(uint128_t *)v1 = v2;
    this->f0xa0_64 = 0;
    if (v_eq32x4(v2, v2) != 0) {
        v3 = 0;
    } else {
        v3 = 0x3d23d70a;
    }
    this->f0x2c_32 = v3;
    this->f0x98_32 = 0;
    this->f0x90_64 = 0;
    this->f0x9f_8 = 0;
    this->f0x9d_16 = 0;
    return this;
}
