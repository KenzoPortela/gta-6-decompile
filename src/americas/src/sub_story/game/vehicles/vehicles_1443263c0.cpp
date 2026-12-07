#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443263c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"

struct class_1465c5350 *class_1465d2e10__vf4(uint64_t a1, uint64_t a2)
{
    struct s_1443263c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465c5350 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
            v10 = ((struct class_1465c5350 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c5350 *)(v10))->ctor(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465c5350 *class_1465c5350::ctor(uint64_t a2)
{
    v256_t v1;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    v1 = *(v256_t *)&g_14617b7e0;
    this->vt = ((struct class_1465c5350_vtbl *)((void *)&g_1465c5350));
    this->f0x20_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v1;
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 96)), 0.0f);
    this->f0x78_64 = 0;
    this->f0x80_32 = 0xffffffff;
    return this;
}

int8_t class_1465c5350__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb8d0a564) | (a2 == 0x9515e90a);
}

void *class_1465c5350__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9515e90a;
    return a2;
}

struct class_1465c5350 *class_1465c5350::vf3(uint32_t a2)
{
    struct s_1443264f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465c5350::ctor_2()
{
    void *v1;
    struct s_1443265c0_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_1465c5350_vtbl *)((void *)&g_1465c5350));
    if ((this->f0x20_8 & 0x20) != 0) {
        sub_144326640(((struct s_1400016d0_33 *)(sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64))))), 1);
        this->f0x20_8 = this->f0x20_8 & 0xdf;
    }
    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        this->f0x40_64 = 0;
        return;
    }
    v2 = ((struct s_1400189b0_35 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    this->f0x40_64 = 0;
    return;
}
