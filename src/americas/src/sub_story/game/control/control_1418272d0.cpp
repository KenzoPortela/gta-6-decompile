#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1418272d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c3b0.h"
#include "americas/src/sub_story/game/audio/audio_14027a040.h"
#include "americas/src/sub_story/game/control/control_141827630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146205ec0 *class_146501ed0__vf6(uint64_t a1, uint8_t a2)
{
    struct s_1418272d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146205ec0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58198));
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
            v10 = ((struct class_146205ec0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146205ec0 *)(v10))->ctor(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146205ec0 *class_146205ec0::ctor(uint32_t a2)
{
    ((struct class_1462e3fe0 *)((struct class_1462e3fe0 *)this))->ctor(6, a2);
    this->vt = ((struct class_146205ec0_vtbl *)((void *)&g_146205ec0));
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0xff7fffffff7fffff;
    this->f0x180_32 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a4_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 348) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x196_64 = 0;
    this->f0x1a8_64 = 0x4220000000000000;
    this->f0x1b0_32 = 0x447a0000;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 452) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 471) = 0;
    this->f0x1e7_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x200_32 = 0;
    }
    this->f0x230_64 = 0;
    this->f0x238_32 = 0;
    this->f0x240_64 = 0;
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    this->f0x268_32 = 0;
    this->f0x270_64 = 0;
    this->f0x278_32 = 0;
    this->f0x280_64 = 0;
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    this->f0x298_32 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_32 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_32 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_32 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f0_32 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_32 = 0;
    this->f0x308_64 = 0;
    this->f0x310_32 = 0;
    this->f0x318_64 = 0;
    this->f0x320_32 = 0;
    this->f0x328_64 = 0;
    this->f0x330_32 = 0;
    this->f0x338_64 = 0;
    this->f0x340_32 = 0;
    this->f0x348_64 = 0;
    this->f0x350_32 = 0;
    this->f0x358_64 = 0;
    this->f0x360_32 = 0;
    this->f0x368_64 = 0;
    this->f0x370_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 540) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x2b0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x378_64 = 0xaffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    this->f0x390_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 970) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 952) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 920) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1004) = 0xfffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 1012) = 0xfffffff0fffffff;
    this->f0x3fc_16 = 0;
    this->f0x3fe_8 = this->f0x3fe_8 & 0xf8;
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf40(0, 0, 0);
    return this;
}
