#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143482410.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14347ca50.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

struct class_1464106a0 *class_1464106a0::ctor(void *a2)
{
    v256_t v1, v3;
    void *v2, *v4;
    uint64_t v5, v6;
    uint128_t local_38;

    local_38 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_38)));
    this->vt = ((struct class_1464106a0_vtbl *)((void *)&g_1464106a0));
    v1 = *(v256_u *)a2;
    v2 = ((char *)(a2)) + 32;
    v3 = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)(((char *)((void *)this)) + 496) = *(v256_u *)v2;
    *(v256_u *)(((char *)((void *)this)) + 464) = v1;
    *(v256_u *)(((char *)((void *)this)) + 512) = v3;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = *(uint128_t *)(((char *)(a2)) + 16);
    *(uint128_t *)(((char *)((void *)this)) + 576) = *(uint128_t *)v2;
    *(v256_u *)(((char *)((void *)this)) + 644) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    this->f0x2a4_32 = 0x3f000000;
    this->f0x2a8_8 = 2;
    sub_144e2d0f0(((char *)((void *)this)) + 656, 0.0f);
    v4 = ((char *)((void *)this)) + 688;
    *(uint128_t *)v4 = 0;
    this->f0x2c0_64 = 0x3f00000000000000;
    this->f0x2c8_8 = 2;
    sub_144e2d0f0(v4, 0.0f);
    this->f0x2d0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1b;
    if ((*(uint8_t *)&g_14a955013 & 8) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955010, 0x8000000);
    }
    if ((*(uint8_t *)&g_14a955093 & 8) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955090, 0x8000000);
    }
    return this;
}

struct class_1464106a0 *class_1464106a0::vf4()
{
    struct s_143482560_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1464106a0 *v10;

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
            v10 = ((struct class_1464106a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1464106a0 *)(v10))->ctor(((char *)((void *)this)) + 464);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
