#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403ada20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_1450cb5f0.h"
#include "americas/src/sub_story/game/stats/stats_14523a860.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

uint64_t sub_1403ada20(void *a1, uint64_t a2, uint32_t a3, struct class_1465a93d0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_1403ada20_32 *v5;
    bool v10;
    void *v13;
    struct s_1403ada20_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf42b + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f7248));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_1465a93d0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465a93d0 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf42b + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499f7248));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1403adb90(struct s_1403adb90_0 *a1, uint64_t a2, struct s_1403adb90_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465a93d0 *)((struct class_1465a93d0 *)a3))->vf1();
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

void sub_1403adbe0(struct s_1403adbe0_0 *a1, uint64_t a2)
{
    struct s_1403adbe0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1403adbe0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 68) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 536)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499f7248));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int8_t class_1465a93d0::vf1()
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4, v5;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    this->f0xd0_64 = v1;
    v2 = *(ptr_u *)(v1 + 32);
    if (v2 != NULL) {
        v3 = sub_1403adcc0(v2);
        this->f0x10_8 = (this->f0x10_8 & 0xbf) | ((uint8_t)v3 << 6);
    }
    sub_14523a860(this);
    sub_1403adcb0(((struct s_1403adcb0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x141_8 = 0;
    sub_14523a860(this);
    sub_1453f8460(((struct s_14061b410_0 *)(this)));
    v4 = this->f0x10_8;
    v5 = (v4 & 0xfd) | ((v4 & 1) << 1);
    this->f0x10_8 = v5;
    return v5;
}

void sub_1403adcb0(struct s_1403adcb0_0 *a1)
{
    a1->f0x20_32 = *(uint32_u *)&g_14abbef44;
    return;
}

uint64_t sub_1403adcc0(void *a1)
{
    return VCALL(a1, 16)(a1, &g_148fdceb0);
}

struct class_1465a93d0 *class_1465a93d0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a93d0_vtbl *)((void *)&g_1465a93d0));
    sub_1403add60(((struct s_1403adcb0_0 *)(((char *)((void *)this)) + 16)));
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 284) = v256(0, 0, 0, 0);
    this->f0x13c_32 = 0xffffffff;
    this->f0x140_16 = 0;
    this->f0x154_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 324) = 0;
    this->f0x150_32 = 3;
    return this;
}

struct s_1403add60_0 *sub_1403add60(struct s_1403add60_0 *a1)
{
    uint32_t v1;

    a1->f0x0_8 = a1->f0x0_8 & 0x80;
    a1->f0x4_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xccbebc20ccbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0xccbebc204cbebc20;
    a1->f0x18_64 = 0x4000000000000000;
    a1->f0x20_32 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x24_32 = v1;
    a1->f0x28_32 = 0xffffd8f0;
    a1->f0x2c_32 = v1;
    a1->f0x30_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x3f800000;
    a1->f0xb8_32 = 0;
    a1->f0xb0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0xbc_16 = 0xffff;
    a1->f0xbe_16 = 0xffff;
    a1->f0xc0_64 = 0;
    a1->f0xc8_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0x2ffffffff;
    a1->f0xf0_32 = 0;
    a1->f0xf4_8 = 0;
    a1->f0xf8_32 = v1 - 0xea60;
    ((void (*)(FD_ANYARGS))sub_1450cc1c0)(a1, __noarg);
    return a1;
}
