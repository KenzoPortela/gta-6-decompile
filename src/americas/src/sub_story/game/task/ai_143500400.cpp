#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143500400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146417fb0 *class_146417fb0::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2, v3, v4;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146417fb0_vtbl *)((void *)&g_146417fb0));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 528) = v256(0, 0, 0, 0);
    this->f0x230_32 = 0xc350;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x248_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 605) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0x400000003f800000;
    this->f0x280_64 = 0x41a0000000000000;
    this->f0x288_32 = 0x41200000;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x28c_64 = 0;
    this->f0x294_16 = 0;
    this->f0x2a0_16 = 0;
    this->f0x298_64 = 0;
    this->f0x2c0_8 = 1;
    this->f0x2c4_16 = 1026;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_8 = 1;
    this->f0x330_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    this->f0x328_64 = (uint64_t)&g_14666d4a8;
    this->f0x3b8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x3bc_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x3c4_64 = 0;
    }
    this->f0x3cc_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xcb;
    if ((*(uint8_t *)&g_14a955029 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955028, 2048);
    }
    if ((*(uint8_t *)&g_14a9550a9 & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550a8, 2048);
    }
    return this;
}

struct class_146417fb0 *class_146417fb0::vf4()
{
    struct s_143500620_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146417fb0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146417fb0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146417fb0 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
