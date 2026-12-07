#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1410ff4a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aab20.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/audio/audio_140be7580.h"

uint64_t class_1465d8670::vf1(struct s_140212470_32 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_1410ff4a0_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)))));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465cf120 *)((struct class_1465cf120 *)v11))->ctor(v1, a2, this);
            return (uint64_t)v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_1465cf120 *class_1465cf120::ctor(uint64_t a2, void *a3, struct class_1465d8670 *a4)
{
    uint32_t v1;
    uint64_t v2;

    ((struct class_1465cf230 *)((struct class_1465cf230 *)this))->ctor_2(((uint64_t)(a4)), ((uint64_t)(a3)));
    this->vt = ((struct class_1465cf120_vtbl *)((void *)&g_1465cf120));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x28_32 = 18;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 120)), 0.0f, 0.0f, 0.0f);
    sub_1410ff630(((struct s_1403aab20_0 *)(((char *)((void *)this)) + 144)), a2);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0xc0_64 = 0x7f7fffff7f7fffff;
    this->f0xc8_64 = 0;
    this->f0xd0_16 = 0;
    v1 = this->f0x2c_32;
    if (v1 <= 17) {
        v2 = (uint64_t)v1 << 2;
        memset(((char *)((void *)this)) + v2 + 48, 0, 72 - v2);
    }
    this->f0x2c_32 = 18;
    return this;
}

struct s_1410ff630_0 *sub_1410ff630(struct s_1410ff630_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = 0x7f7fffff;
    return a1;
}
