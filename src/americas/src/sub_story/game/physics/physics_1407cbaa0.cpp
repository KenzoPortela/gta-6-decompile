#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407cbaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140651eb0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1407cc540.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/control/control_141a21280.h"
#include "americas/src/sub_story/game/animation/animation_141ddf6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f790.h"
#include "americas/src/sub_story/game/scene/scene_143d0ae50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/network_145082f80.h"
#include "americas/src/sub_story/game/physics/physics_145453380.h"
#include "americas/src/sub_story/game/task/ai_145502960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1407cbaa0(void *a1, uint64_t a2, uint32_t a3, struct class_1465431d0 *a4)
{
    void *v1, *v15, *v18;
    uint32_t v2, v5, v13, v17, v19;
    uint64_t v3, v4, v8, v9, v10, v11, v14;
    uint8_t v6, v21;
    struct s_1407cbaa0_32 *v7;
    bool v12;
    struct s_1407cbaa0_33 *v16;
    uint16_t v20;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000), 0)) {
        v1 = *(ptr_u *)&g_14abbdff0;
        v2 = (a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4;
        if ((*(uint16_u *)(((char *)(v1)) + ((uint64_t)v2 << 1)) != 0xffff && *(uint64_u *)*(uint64_u *)&g_14abbe000 != 0) || (*(uint16_u *)(((char *)(v1)) + ((uint64_t)(v2 + 1) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbe000 + 16) != 0)) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    v3 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v4 = v3 + (uint64_t)g_14abbf3c4;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = *(uint8_t *)(g_14abbf416 + v3);
        if (__builtin_expect(!!(v6 != 255), 0)) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v3) + ((uint64_t)(v5 * (a3 & 0x1ffff) + v6) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v3) + ((uint32_t)v6 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad98));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                a4 = ((struct class_1465431d0 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, a4);
                }
                ((struct class_1465431d0 *)(a4))->ctor();
                goto L_b14;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
L_b14:
    v16 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad98));
    v17 = a3 & 0x1ffff;
    v18 = *(ptr_u *)&g_14abbdff0;
    v19 = *(uint32_u *)&g_14abbdfe4 * v17;
    v20 = ((uint64_t)a4 - v16->f0x0_64) / v16->f0x8_32;
    *(uint16_u *)(((char *)(v18)) + ((uint64_t)v19 << 1)) = v20;
    *(uint16_u *)(((char *)(v18)) + ((uint64_t)(v19 + 1) << 1)) = v20;
    v21 = *(uint8_t *)(g_14abbf416 + v3);
    if (v21 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v3) + ((uint64_t)(v17 * *(uint32_u *)v4 + v21) << 1)) = v20;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465431d0 *class_1465431d0::ctor()
{
    ((struct class_146545240 *)((struct class_146545240 *)this))->ctor();
    this->vt = ((struct class_1465431d0_vtbl *)((void *)&g_1465431d0));
    this->f0x5d0_64 = 0;
    this->f0x5d8_32 = 0;
    this->f0x5dc_8 = 0;
    return this;
}

uint64_t sub_1407cbcd0(struct s_1407cbcd0_0 *a1, uint64_t a2, struct s_1407cbcd0_2 *a3)
{
    uint64_t v1, v4, v7, v10;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465431d0 *)((struct class_1465431d0 *)a3))->vf1();
    v2 = *(uint32_u *)&g_14993b8c4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14993b8c8;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = *(uint32_u *)&g_149954fa4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_149954fa8;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6, a3);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != v7);
    }
    v8 = a1->f0xc_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x10_64;
        v10 = ((uint64_t)v8 << 4) + (uint64_t)v9;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v9)) + 8))(*(uint64_u *)v9, a3);
            v9 = ((char *)(v9)) + 16;
        } while ((uint64_t)v9 != v10);
    }
    return v1;
}

uint64_t class_1465431d0::vf1()
{
    struct s_1407cbd80_32 *v1;
    uint32_t v2;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad98));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    ((void (*)(FD_ANYARGS))sub_1407cbe60)(v2, __noarg);
    return ((struct class_146545240 *)((struct class_146545240 *)this))->vf1();
}

void sub_1407cbdc0(struct s_1407cbdc0_0 *a1, uint64_t a2)
{
    struct s_1407cbdc0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1407cbdc0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 178) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1416)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad98));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1407cbe10(struct s_1407cbe10_0 *a1, uint64_t a2)
{
    struct s_1407cbe10_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1407cbe10_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 177) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1408)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad98));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_1407cbe60(uint32_t a1)
{
    struct s_1407cbe60_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    int32_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e0de0)));
    v1 = ((struct s_1407cbe60_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2 = v1->f0x518_64 + ((uint64_t)((uint32_t)(uint16_t)a1 >> 5) << 2);
    if (__builtin_expect(!!(!((*(uint32_u *)v2 >> (a1 & 0x1f)) & 1)), 0)) {
        v3 = atomic_add32((uint64_t)&v1->f0x528_32, 1);
        v4 = v3 + 1;
        if (__builtin_expect(!!(v4 > (int32_t)v1->f0x52c_32), 0)) {
            v5 = atomic_add32((uint64_t)&v1->f0x528_32, 0xffffffff);
        } else {
            v6 = atomic_or32(v2, (uint32_t)1 << ((uint8_t)a1 & 0x1f));
            sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)v1)) + 1288)), a1, 0);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e0de0))); return;
}

uint64_t class_146545240::vf1()
{
    void *v1, *v2, *v9, *v10, *v11, *v12, *v19;
    uint32_t v3, v17, v18;
    struct s_1407cbef0_33 *v4;
    uint8_t v5, v7, v14;
    struct s_1407cbef0_34 *v6;
    uint64_t v8, v16, v20;
    struct s_1407cbef0_38 *v13;
    uint8_t v15;
    uint8_t local_a8[128];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf1();
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf40(0, 0, 0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1407cbef0_33 *)sub_144da0df0(v3);
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v5 = (v4->f0x28_8 & 4) == 0;
    }
    v6 = (struct s_1407cbef0_34 *)sub_144e25990(v3);
    v7 = ((v6->f0x10_8 & 1) == 0) | v5;
    v8 = (uint64_t)this + ((uint64_t)v7 << 2) + 544;
    *(uint32_u *)v8 = *(uint32_u *)v8 | (v7 != 0 ? (uint32_t)1 : 2048);
    v9 = ((char *)(v1)) + 32;
    if ((*(uint8_t *)(*(uint64_u *)v9 + 1039) & 0x40) != 0) {
        v10 = ((char *)(v1)) + 237;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x20;
    }
    v11 = ((char *)(v1)) + 250;
    if ((uint8_t)(*(uint8_t *)v11 - 5) <= 1) {
        v12 = ((char *)(v1)) + 236;
        *(uint8_t *)v12 = *(uint8_t *)v12 & 0xbf;
    }
    sub_145453380(this);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    }
    v13 = (struct s_1407cbef0_38 *)v6->f0x18_64;
    sub_1400b7490(((struct s_1400016d0_33 *)(v1)), ((struct class_146208640 *)(v13)));
    VCALL(v13, 138)(v13, local_a8, 0, 0, 0, 0);
    v13->f0x1f_8 = v13->f0x1f_8 | 0x40;
    if ((*(uint32_u *)(((char *)(v1)) + 164) & 0xfffe) != 0x7ffe && v13->f0x10_32 == 0) {
        sub_1401e09a0(((struct s_1400016d0_33 *)(v1)));
    }
    sub_145502960(this);
    v14 = *(uint8_t *)v11;
    if (__builtin_expect(!!((uint8_t)(v14 - 12) > 2), 1)) {
        if (v14 <= 8 && ((uint32_t)388 >> ((uint32_t)v14 & 0x1f)) & 1) {
            sub_143d0ae50(this);
        }
    } else {
        sub_141a21280(((struct s_1400016d0_33 *)(v1)));
    }
    sub_141ddf6c0(((struct s_1407cc4d0_0 *)(((char *)((void *)this)) + 832)), *(uint32_u *)v2);
    v15 = *(uint8_t *)(((char *)(sub_144db6340(*(uint32_u *)v2))) + 1712);
    v16 = sub_145082f80(((struct s_140aee4c0_36 *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v9 + 248))));
    if (v15 < 0 || (uint8_t)v16 != 0) {
        this->f0x4d0_8 = this->f0x4d0_8 & 0xfe;
    }
    sub_14069d5b0(((struct s_14069d5b0_0 *)(v13)), 0);
    this->f0x4bc_32 = 0;
    v17 = this->f0x530_32;
    v18 = this->f0x534_32;
    if (v18 >= v17) {
        v19 = (void *)(uint64_t)v18;
    } else {
        v20 = (uint64_t)v18 << 2;
        v19 = (void *)memset(((char *)((void *)this)) + v20 + 1336, 0, ((uint64_t)v17 << 2) - v20);
    }
    this->f0x534_32 = v17;
    this->f0x4cc_32 = 0;
    return (uint64_t)v19;
}

struct class_146545240 *class_146545240::ctor()
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    ((struct class_146535450 *)((struct class_146535450 *)this))->ctor_2();
    this->vt = ((struct class_146545240_vtbl *)((void *)&g_146545240));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x220_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x228_32 = 0;
    }
    this->f0x22c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 580) = 0;
        this->f0x254_64 = 0;
    }
    this->f0x25c_32 = 0;
    this->f0x260_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_16 = 1;
    this->f0x27c_64 = 0x100010101;
    this->f0x284_32 = 0x3f800000;
    v3 = ((char *)((void *)this)) + 648;
    *(uint128_u *)v3 = *(uint128_u *)v3 | u128(0x101010101010101, 0x101010101010101);
    this->f0x298_8 = 0;
    this->f0x304_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 668) = 0;
    this->f0x2ac_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 739) = v256(0, 0, 0, 0);
    sub_1407cc4a0(((struct s_1407cc4a0_0 *)(((char *)((void *)this)) + 784)));
    sub_1407cc4d0(((struct s_1407cc4d0_0 *)(((char *)((void *)this)) + 832)));
    *(v256_u *)(((char *)((void *)this)) + 952) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 964) = v256(0, 0, 0, 0);
    this->f0x3e8_64 = 0x3f8000000001ffff;
    this->f0x3f0_64 = 0;
    this->f0x3f8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1024) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1056) = v256(0, 0, 0, 0);
    this->f0x440_32 = 0;
    this->f0x444_64 = 0x411ccccdbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 1100) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1112) = 0;
    this->f0x468_64 = 0x7f7fffff41c80000;
    this->f0x470_32 = 0x7f7fffff;
    *(uint128_u *)(((char *)((void *)this)) + 1144) = 0;
    this->f0x487_64 = 0;
    this->f0x4a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x4b8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1192) = 0;
    this->f0x4b8_32 = 3;
    this->f0x4d0_8 = (this->f0x4d0_8 & 6) + 1;
    this->f0x4d1_8 = 0;
    this->f0x4d2_8 = this->f0x4d2_8 & 0xfe;
    this->f0x504_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1296) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1248) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 1316) = 0;
    this->f0x534_32 = 0;
    this->f0x530_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 1352) = 0;
    this->f0x558_8 = 2;
    this->f0x55c_64 = 0;
    this->f0x564_32 = 0;
    this->f0x580_32 = 0;
    this->f0x584_8 = this->f0x584_8 & 0xfa;
    this->f0x588_32 = 0x7f7fffff;
    this->f0x5c7_8 = 0;
    this->f0x591_64 = 0;
    this->f0x58c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0, 0, 0, 0);
    this->f0x599_8 = 1;
    this->f0x59c_32 = 0;
    this->f0x5c0_32 = 0;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    this->f0x5c8_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 9.1552734e-5f);
    return this;
}

void sub_1407cc4a0(struct s_1407cc4a0_0 *a1)
{
    a1->f0x24_64 = 0;
    *(uint64_u *)a1 = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x4cbebc204cbebc20;
    a1->f0x20_32 = 0;
    a1->f0x2c_16 = 0;
    a1->f0x2e_8 = 0;
    return;
}

struct s_1407cc4d0_0 *sub_1407cc4d0(struct s_1407cc4d0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_1461743c0;
    a1->f0x0_32 = 0x10000;
    *(v256_u *)(((char *)((void *)a1)) + 4) = v1;
    v2 = *(v256_t *)&g_1461743e0;
    a1->f0x24_64 = 0x1010001ffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 44) = v2;
    a1->f0x4c_64 = 0xffffffff3f800000;
    a1->f0x54_8 = 1;
    a1->f0x70_16 = 0;
    a1->f0x74_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    a1->f0x67_64 = 0;
    return a1;
}
