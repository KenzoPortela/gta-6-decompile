#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150a800.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14015cff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401612d0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc900.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_1430264b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1440b5c80.h"
#include "americas/src/sub_story/game/weapons/weapons_1440b5c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"

uint64_t sub_14150a800(struct s_14150a800_0 *a1, uint64_t a2, struct s_14150a800_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465a3cc0 *)((struct class_1465a3cc0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_14150a850(struct s_14150a850_0 *a1, uint64_t a2)
{
    struct s_14150a850_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14150a850_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 32) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 248)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaed8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_1465a3cc0::vf1()
{
    void *v1;
    float v2;

    this->sub_14150a930();
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 4) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_140233a50(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 96));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = *(float_u *)(((char *)(v1)) + 284);
    if (v2 != -1.0f) {
        if (v2 > 0.0f) {
            sub_1440b5c80(((struct s_140161050_32 *)(this->f0x10_64)), v2);
            return sub_1440b5c90(((struct s_140161050_32 *)(this->f0x10_64)), v2);
        }
    }
    return (uint64_t)v1;
}

void class_1465a3cc0::sub_14150a930()
{
    struct s_14150a930_32 *v1, *v2, *v3;

    v1 = (struct s_14150a930_32 *)sub_144f97130(72);
    if (v1 != NULL) {
        sub_1407bc5d0(((struct s_1407bc5d0_0 *)(v1)));
    }
    this->f0x10_64 = (uint64_t)v1;
    this->sub_14150a9c0();
    v2 = (struct s_14150a930_32 *)this->f0x10_64;
    v2->f0x18_64 = 0;
    this->sub_14150a9b0(((char *)((void *)v2)) + 24);
    v2->f0x10_64 = (uint64_t)this;
    v3 = (struct s_14150a930_32 *)this->f0x10_64;
    v3->f0x28_64 = 0;
    sub_14150a9a0(this, ((char *)((void *)v3)) + 40);
    v3->f0x20_64 = (uint64_t)this;
    return;
}

void *sub_14150a9a0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140004380;
    return a1;
}

struct class_1465a3cc0 *class_1465a3cc0::sub_14150a9b0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1408dc900;
    return this;
}

void class_1465a3cc0::sub_14150a9c0()
{
    uint128_t v1;
    struct s_14150a9c0_32 *v2;

    ((void (*)(FD_ANYARGS))sub_1402ba570)(this->f0x8_64 & 0xfffffffffffffff0,   &v1);
    v2 = (struct s_14150a9c0_32 *)this->f0x10_64;
    if (sub_1453e9f20(v2->f0x4_32, ((void *)(v2->f0x8_64)), 3) != 0) {
        return;
    }
    sub_14150aa30(v2, 3, v1, 1); return;
}

void sub_14150aa30(struct s_14150aa30_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5, v8, v9;
    uint64_t v3, v6, v7, v11, v12, v16, v18;
    void *v10, *v13, *v14, *v17;
    v256_t v15;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = ((uint64_t)(sub_1408dc480(a1)));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(uint32_u *)v3;
    } else {
        v4 = 0xffffffff;
    }
    v5 = a1->f0x4_32;
    if (__builtin_expect(!!(sub_1453e9f20(v5, ((void *)(a1->f0x8_64)), a2) != 0), 0)) {
        sub_1430264b0(a1, a2);
        v6 = a1->f0x4_32;
    } else {
        v6 = v5;
    }
    if ((uint32_t)v6 != a1->f0x0_32) {
        v7 = a1->f0x8_64;
    } else {
        v8 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
        v7 = sub_144d9c140(4, ((uint64_t)v8 << 6) + ((uint64_t)v8 << 2));
        v9 = a1->f0x4_32;
        v10 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v11 = ((uint64_t)v9 << 6) + ((uint64_t)v9 << 2);
            v12 = 0;
            do {
                v13 = (void *)(v7 + v12);
                if (v13 != NULL) {
                    v14 = ((char *)(v10)) + v12;
                    *(uint32_u *)(((char *)(v13)) + 64) = *(uint32_u *)(((char *)(v14)) + 64);
                    v15 = *(v256_u *)v14;
                    *(v256_u *)(((char *)(v13)) + 32) = *(v256_u *)(((char *)(v14)) + 32);
                    *(v256_u *)v13 = v15;
                }
                v12 = v12 + 68;
            } while (v11 != v12);
            v10 = (void *)a1->f0x8_64;
        }
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        a1->f0x8_64 = v7;
        a1->f0x0_32 = v8;
        v6 = a1->f0x4_32;
    }
    a1->f0x4_32 = v6 + 1;
    v16 = (uint32_t)v6;
    v17 = (void *)((v16 << 6) + (v16 << 2) + v7);
    if (__builtin_expect(!!(v7 != 0), 1)) {
        sub_140d5de80(((struct s_1407cb3a0_0 *)(v17)), a2, a3);
    }
    if (a4 != 0) {
        sub_140d5dd60(((struct s_1407cb3a0_0 *)(v17)));
    }
    sub_140d5dcc0(a1->f0x4_32, ((void *)(a1->f0x8_64)));
    if (v4 != -1) {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v18);
    } else {
        v18 = 0;
    }
    sub_1408dc4a0(a1, v2, v1, v18); return;
}
