#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426e6ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_141332150.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1426e6fc0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_14620e130 *class_14620e130::ctor(struct s_1400016d0_33 *a2, struct s_14003d350_38 *a3)
{
    uint32_t v1, v4, v5, v8;
    uint8_t v2, v6;
    struct s_1426e6ff0_32 *v3;
    struct s_1426e6ff0_33 *v7;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x10_32 = 0xc931881d;
    this->vt = ((struct class_14620e130_vtbl *)((void *)&g_14620e130));
    this->f0x48_64 = 0x1ffff0001ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0x48_32 = v1;
    if (a3 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a3->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    this->f0x4c_32 = v5;
    return this;
}

int8_t class_14620e130::vf2(struct s_1426e70f0_1 *a2)
{
    uint32_t v1;

    if (a2->f0x10_32 == this->f0x10_32) {
        if (eq1_256(*(v256_u *)(((char *)((void *)a2)) + 40), *(v256_u *)(((char *)((void *)this)) + 40))) {
            v1 = a2->f0x48_32;
            if (v1 == this->f0x48_32) {
                if (a2->f0x4c_32 == this->f0x4c_32) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

struct class_1466c7160 *class_14620e130::vf13()
{
    struct s_1426e7130_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12, *v13, *v14;
    struct class_1466c7160 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c7160 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c7160 *)(v10))->ctor();
            v11 = ((char *)((void *)v10)) + 16;
            *(uint32_u *)v11 = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 20) = 0xbf80000000000000;
            v12 = ((char *)((void *)v10)) + 28;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xe0;
            v13 = ((char *)((void *)v10)) + 32;
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xf0;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_1462b6970));
            *(v256_u *)(((char *)((void *)v10)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
            *(uint32_u *)v11 = 0xc931881d;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_14620e130));
            v14 = ((char *)((void *)v10)) + 72;
            *(uint64_u *)v14 = 0x1ffff0001ffff;
            *(uint32_u *)v14 = this->f0x48_32;
            *(uint32_u *)(((char *)((void *)v10)) + 76) = this->f0x4c_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1462b6970::vf2(struct s_140003340_34 *a2)
{
    if (a2->f0x10_32 == this->f0x10_32) {
        if (eq1_256(*(v256_u *)(((char *)((void *)a2)) + 40), *(v256_u *)(((char *)((void *)this)) + 40))) {
            return 1;
        }
    }
    return 0;
}

struct class_1466c7160 *class_1462b6970::vf13()
{
    struct s_1426e7260_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12, *v13;
    struct class_1466c7160 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c7160 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c7160 *)(v10))->ctor();
            v11 = ((char *)((void *)v10)) + 16;
            *(uint32_u *)v11 = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 20) = 0xbf80000000000000;
            v12 = ((char *)((void *)v10)) + 28;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xe0;
            v13 = ((char *)((void *)v10)) + 32;
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xf0;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_1462b6970));
            *(v256_u *)(((char *)((void *)v10)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
            *(uint32_u *)v11 = 0xc931881d;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_14620e130));
            *(uint64_u *)(((char *)((void *)v10)) + 72) = 0x1ffff0001ffff;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
