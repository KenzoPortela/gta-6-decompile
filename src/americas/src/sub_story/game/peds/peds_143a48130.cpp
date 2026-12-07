#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a48130.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_143a3fe30.h"
#include "americas/src/sub_story/game/peds/peds_143a480a0.h"
#include "americas/src/sub_story/game/peds/peds_1458d70a0.h"

struct class_146522550 *class_146522550::ctor_2(void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = *(uint32_u *)a2;
    *(uint32_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_38)), v1);
    v2 = *(uint64_u *)&local_38[8];
    *(uint32_u *)local_28 = *(uint32_u *)local_38;
    *(uint32_u *)&local_28[4] = 0x3f000000;
    *(uint64_u *)&local_28[8] = v2;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(local_28)));
    this->vt = ((struct class_146522550_vtbl *)((void *)&g_146522550));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x258_16 = 0xffff;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_32 = 0;
    this->f0x278_32 = 0x8451f94f;
    this->f0x27c_64 = 0;
    this->f0x284_16 = 0;
    memcpy(((char *)((void *)this)) + 656, a2, 224);
    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0;
    this->f0x3a0_32 = 0x1000101;
    this->f0x3b0_32 = 0;
    this->f0x3b4_8 = 0;
    this->f0x3b8_32 = 0;
    this->f0x3a4_64 = 0;
    this->f0x3ac_16 = 0;
    sub_1458d70a0(((struct s_14586e5e0_0 *)(((char *)((void *)this)) + 960)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1024)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x43;
    if ((*(uint8_t *)&g_14a955018 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955018, 8);
    }
    if ((*(uint8_t *)&g_14a955098 & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955098, 8);
    }
    sub_143a480a0(this);
    return this;
}

struct class_146522550 *class_146522550::ctor_3(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146522550_vtbl *)((void *)&g_146522550));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x258_16 = 0xffff;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_32 = 0;
    this->f0x278_32 = 0x8451f94f;
    this->f0x27c_64 = 0;
    this->f0x284_16 = 0;
    sub_140c8c270(((struct class_1461bf888 *)(((char *)((void *)this)) + 720)));
    this->f0x290_64 = 0;
    this->f0x298_64 = 0xeee0a2b6;
    this->f0x2a0_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_8 = 0;
    this->f0x2d0_64 = 0xffffffff0001ffff;
    this->f0x2d8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0;
    this->f0x3a0_32 = 0x1000101;
    this->f0x3b0_32 = 0;
    this->f0x3b4_8 = 0;
    this->f0x3b8_32 = 0;
    this->f0x3a4_64 = 0;
    this->f0x3ac_16 = 0;
    sub_1458d70a0(((struct s_14586e5e0_0 *)(((char *)((void *)this)) + 960)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1024)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x43;
    if ((*(uint8_t *)&g_14a955018 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 8);
    }
    if ((*(uint8_t *)&g_14a955098 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 8);
    }
    return this;
}

struct class_146522550 *sub_143a48420(void *a1)
{
    struct s_143a48420_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146522550 *v10;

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
            v10 = ((struct class_146522550 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146522550 *)(v10))->ctor_2(a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146522550 *sub_143a484c0(struct s_1408b2e90_1 *a1)
{
    struct s_143a484c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146522550 *v10;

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
            v10 = ((struct class_146522550 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146522550 *)(v10))->ctor_3(a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
