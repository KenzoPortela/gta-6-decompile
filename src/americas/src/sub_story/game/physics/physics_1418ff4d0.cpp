#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418ff4d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/physics/physics_1416c4070.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"

struct class_1465cec70 *class_1465d83d0__vf4(uint64_t a1, uint64_t a2)
{
    struct s_1418ff4d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465cec70 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465cec70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465cec70 *)(v10))->ctor_2(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465cec70 *class_1465cec70::ctor_2(uint64_t a2)
{
    v256_t v1;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    v1 = *(v256_t *)&g_14617b260;
    this->vt = ((struct class_1465cec70_vtbl *)((void *)&g_1465cec70));
    this->f0x20_32 = 0x12110fe4;
    *(uint128_u *)(((char *)((void *)this)) + 40) = *(uint128_t *)&g_14abb6900;
    *(uint128_u *)(((char *)((void *)this)) + 56) = *(uint128_t *)&g_14abb6900;
    this->f0x48_64 = 0xffffffff0001ffff;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0x700000007;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v1;
    this->f0xb0_64 = 0xbf800000bf800000;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 108) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_16 = 0;
    return this;
}
