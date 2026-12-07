#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a7230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/system/system_1413a7780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_142081e40.h"
#include "americas/src/sub_story/game/network/network_142081e70.h"
#include "americas/src/sub_story/game/network/network_142081e90.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf3e10.h"
#include "americas/src/sub_story/game/renderer/renderer_143bfade0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1413a7230(void *a1, uint64_t a2, uint32_t a3, struct class_146535860 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_1413a7230_32 *v5;
    bool v10;
    void *v13;
    struct s_1413a7230_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf41b + v1);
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
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14aad4598));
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
                a4 = ((struct class_146535860 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_146535860 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf41b + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14aad4598));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1413a73a0(struct s_1413a73a0_0 *a1, uint64_t a2, struct s_1413a73a0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146535860 *)((struct class_146535860 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_1413a73f0(struct s_1413a73f0_0 *a1, uint64_t a2)
{
    struct s_1413a73f0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1413a73f0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 52) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 408)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14aad4598));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_146535860::vf1()
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v8, v9;
    struct s_1413a7440_32 *v6;
    struct s_1413a7440_33 *v7;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        this->f0x2b8_8 = this->f0x2b8_8 | 4;
    } else {
        this->sub_142081e40();
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x291dd2f1)   == 0) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        sub_142081e70(this, (uint32_t)v3 & 0x7fff);
    } else {
        sub_142081e70(this, *(uint16_u *)(((char *)(v1)) + 248));
        sub_140ac0c40(this->f0x8_64);
    }
    v4 = this->f0xb0_64;
    if (v4 != 0) {
        ((fn_t)v4)(((char *)((void *)this)) + 80);
    }
    this->f0x50_64 = (uint64_t)this;
    this->f0xa0_64 = (uint64_t)sub_143bfb690;
    this->f0xa8_64 = (uint64_t)sub_1401167b0;
    this->f0xb0_64 = (uint64_t)sub_140004380;
    if ((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) != 24) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1)   == 0) goto L_b11;
    }
    if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_1492ab400))) == 0) {
    L_b11:
        v5 = (void *)sub_144e3bfa0(v1);
        v6 = (struct s_1413a7440_32 *)sub_144e8f430(v5, *(uint32_u *)&g_14999e9fc);
        if (v6 == NULL || v6->f0xc_8 != 1) {
            return;
        }
    }
    v7 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x60_64;
    }
    v9 = sub_143bf3f00(v8);
    if (v9 == 0) {
        sub_140ac0b10(this, 0, 0, 0); return;
    }
    *(uint128_u *)(((char *)((void *)this)) + 324) = *(uint128_u *)v9;
    this->sub_142081e90(); return;
}

struct class_146535860 *class_146535860::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146535860_vtbl *)((void *)&g_146535860));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_64 = 0;
    sub_144e523e0(((char *)((void *)this)) + 184, 1);
    this->f0x100_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    this->f0x140_8 = 0;
    ((void * (*)(FD_ANYARGS))sub_1413a7780)(((char *)((void *)this)) + 324, 1);
    this->f0x154_16 = 0;
    this->f0x158_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    this->f0x198_64 = (uint64_t)&g_146535f70;
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 516) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x238_32 = 0;
    this->f0x250_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_32 = 0;
    this->f0x280_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x2b0_32 = 0;
    }
    this->f0x2b8_16 = 0;
    this->f0x2bc_32 = 0;
    this->f0x2c0_16 = 1;
    this->f0x2c2_8 = this->f0x2c2_8 & 0xfc;
    return this;
}
