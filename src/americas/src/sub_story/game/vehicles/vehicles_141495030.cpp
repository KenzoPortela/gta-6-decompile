#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_14015cb60.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_14078d040.h"
#include "americas/src/sub_story/game/network/network_1414955a0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

int32_t class_14666aed0::vf29()
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3, v4;
    struct s_141495030_32 *v5;
    struct s_1414950d0_0 *v8;

    sub_141495180(this);
    v1 = this->f0x128_32;
    v2 = this->f0x158_32;
    v3 = this->f0x10_64;
    v4 = (uint64_t)v1 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (struct s_1414950d0_0 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            sub_1414950d0(v8, v3, v2);
            return 0;
        }
    }
    v8 = NULL;
    sub_1414950d0(v8, v3, v2);
    return 0;
}

void sub_1414950d0(struct s_1414950d0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_1414950d0_32 *v3;

    if (__builtin_expect(!!(a1 == NULL || a2 == 0), 0)) {
        return;
    }
    v1 = ((uint64_t)(sub_1400f7490(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 64);
    if (((uint64_t)(sub_144db6390(v2, a3))) == a2) {
        return;
    }
    v3 = (struct s_1414950d0_32 *)sub_14528e880(((struct class_1465a9410 *)(v1 + 280)), a3);
    if (__builtin_expect(!!(v3 == NULL || v3->f0x10_64 != a2), 0)) {
        if (sub_14506c510(v2, a3) != 0) {
            sub_1414955a0(((struct s_141495450_0 *)(v2)), ((void *)(a2))); return;
        }
    } else if (sub_14506c510(v2, a3) == 0) {
        sub_141495450(((struct s_141495450_0 *)(v2)), a2, a3); return;
    }
    return;
}

void sub_141495180(struct class_14666aed0 *a1)
{
    uint64_t v1, v11;
    uint32_t v2, v4, v5, v6, v9;
    struct s_141495180_32 *v3;
    void *v7, *v8;
    struct s_141a6fd30_1 *v10;
    struct s_141495290_1 *v12;
    struct s_141495290_1 *v13;

    v1 = a1->f0x10_64;
    v2 = a1->f0x128_32;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    v4 = v2 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = (void *)sub_1400f7490(*(uint32_u *)(((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0) + 156));
    v8 = ((char *)(v7)) + 280;
    if (__builtin_expect(!!((uint8_t)sub_141495390(((struct class_1463fa7c0 *)(a1))) != 0), 0)) {
        v9 = a1->f0x164_32;
        if (a1->f0x158_32 != v9) {
            v10 = (struct s_141a6fd30_1 *)sub_14528e880(((struct class_1465a9410 *)(v8)), v9);
            sub_141a6fd20(((void *)(a1->f0x10_64)), v10);
        }
    } else {
        v11 = sub_1450e1d70(v7, ((void *)(v1)));
        v12 = (struct s_141495290_1 *)sub_14528e880(((struct class_1465a9410 *)(v8)), (uint32_t)v11);
        sub_141495290(a1->f0x10_64, v12);
    }
    if (__builtin_expect(!!(((uint32_t)a1->f0xd2_16 & 0x1fc) == 0), 0)) {
        return;
    }
    v13 = (struct s_141495290_1 *)sub_14528e880(((struct class_1465a9410 *)(v8)), a1->f0x158_32);
    sub_141495290(a1->f0x10_64, v13); return;
}

uint64_t sub_141495290(uint64_t a1, struct s_141495290_1 *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = a2->f0x10_64;
    if (v1 == a1) {
        v2 = (VCALL(a2, 5)(a2, a1)   & 0xffffffffffffff00) | 1;
        return v2;
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return sub_141593ea0(((void *)(a1)), a2);
    }
    return 0;
}

void class_1465113e0::vf5(struct s_1400016d0_33 *a2)
{
    ((struct class_14634d450 *)((struct class_14634d450 *)this))->vf5(a2); return;
}

void class_14634d450::vf5(struct s_1400016d0_33 *a2)
{
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 24)), a2);
    sub_141495310(((void *)(this->f0x28_64)), ((struct s_140001440_32 *)(this->f0x30_64))); return;
}

void sub_141495310(void *a1, struct s_141495310_1 *a2)
{
    struct s_141495310_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_141495310_32 *)sub_1400f7490(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint64_t)v1 + 280 == (uint64_t)a1) {
                sub_141495370(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 384))), v1);
                v1->f0xf72_8 = v1->f0xf72_8 | 1;
            }
        }
    }
    return;
}

int32_t sub_141495370(struct s_140054d50_0 *a1, void *a2)
{
    struct s_141495370_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab7b0));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

int8_t sub_141495390(struct class_1463fa7c0 *a1)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v8, v9;
    struct s_141495390_32 *v4;
    void *v7;

    v1 = a1->f0x160_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x128_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = sub_144eb3780(*(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 156));
    if (v8 != 0) {
        v9 = sub_1450e1d80(((struct s_1404e0980_0 *)(v8 + 64)), ((void *)(a1->f0x10_64)));
        return (uint32_t)v9 == v1;
    }
    return 0;
}

void sub_141495450(struct s_141495450_0 *a1, uint64_t a2, int32_t a3)
{
    uint32_t v1, v5;
    struct s_141495450_33 *v2;
    uint64_t v3;
    struct s_141495450_34 *v4;

    v1 = (uint32_t)sub_141495500(a1, a2);
    if (__builtin_expect(!!(((v1 == (uint32_t)a3) | (v1 == -1)) == 0), 0)) {
        sub_1414955a0(a1, ((void *)(a2)));
    }
    v2 = (struct s_141495450_33 *)sub_144eb3780(*(uint32_u *)(a1->f0xd0_64 + 156));
    if (v2 != NULL) {
        if ((int32_t)sub_144db6280(v2->f0x8_64) <= a3) {
            return;
        }
    }
    v3 = ((uint64_t)(sub_14506c510(a1, (uint32_t)a3)));
    if (((v3 != 0) & (v3 != a2)) != 0) {
        return;
    }
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = (uint32_t)((a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a3 << 2) + 4) = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    return;
}

int32_t sub_141495500(struct s_141495500_0 *a1, uint64_t a2)
{
    struct s_141495500_33 *v1;
    uint64_t v2, v3, v9;
    uint32_t v4, v5, v7, v8;
    struct s_141495500_34 *v6;

    v1 = (struct s_141495500_33 *)sub_144eb3780(*(uint32_u *)(a1->f0xd0_64 + 156));
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (uint32_t)sub_144db6280(v1->f0x8_64);
    v3 = 0;
    for (;;) {
        if (v2 == v3) {
            v4 = 0xffffffff;
            break;
        }
        v5 = *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 4);
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v9 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v9 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        } else {
            v9 = 0;
        }
        if (__builtin_expect(!!(v9 == a2), 0)) {
            v4 = v3;
            break;
        }
        v3 = v3 + 1;
    }
    return v4;
}
