#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b11ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

struct class_1466d6180 *class_1466d6180::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1466d6180_vtbl *)((void *)&g_1466d6180));
    this->f0x248_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    this->f0x220_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 565) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 605) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_32 = 0;
    this->f0x284_64 = 0x3f800000;
    this->f0x28c_8 = 0;
    this->f0x2b0_8 = 0;
    this->f0x2d0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 669) = 0;
    this->f0x2c8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe1;
    if ((*(uint8_t *)&g_14a95502c & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x200000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x200000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x200000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

struct class_1466d6180 *class_1466d6180::vf4()
{
    struct s_144b11df0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d6180 *v10;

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
            v10 = ((struct class_1466d6180 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d6180 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
