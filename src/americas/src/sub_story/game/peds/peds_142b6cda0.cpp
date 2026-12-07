#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b6cda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60d60.h"

struct class_1463339b0 *class_1463339b0::ctor(struct s_142b6cda0_1 *a2, uint8_t a3)
{
    struct s_142b6cda0_35 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463339b0_vtbl *)((void *)&g_1463339b0));
    this->f0x230_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x238_32 = 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 576)));
    this->f0x280_64 = 3;
    this->f0x294_64 = 3;
    this->f0x2d8_64 = 16;
    this->f0x320_8 = a3;
    this->f0x324_32 = 0;
    v1 = (struct s_142b6cda0_35 *)a2->f0x8_64;
    *(uint128_u *)(((char *)((void *)this)) + 808) = *(uint128_u *)a2;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    this->f0x338_64 = 0x3f8000003f800000;
    this->f0x340_32 = 0;
    this->f0x368_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 840) = v256(0, 0, 0, 0);
    this->f0x368_32 = 2;
    this->f0x380_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 900) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 908) = 0x4170000000000000;
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 916)), 15.0f);
    this->f0x3ac_64 = 0;
    this->f0x3b4_8 = 0;
    this->f0x3b8_32 = 0xffffffff;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 960)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x11d;
    if ((*(uint8_t *)&g_14a955033 & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955030, 0x20000000);
    }
    if ((*(uint8_t *)&g_14a9550b3 & 0x20) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550b0, 0x20000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    sub_145a60d60(this, 0);
    return this;
}
