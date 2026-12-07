#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140651eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/task/ai_140155ea0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/audio/audio_14055e360.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/scene/scene_1407cc540.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/system/system_142076aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f790.h"
#include "americas/src/sub_story/game/physics/physics_14396d6c0.h"
#include "americas/src/sub_story/game/task/ai_143af8ae0.h"
#include "americas/src/sub_story/game/network/network_14404a4e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/system/system_14501d700.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b3350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140651eb0(void *a1, uint64_t a2, uint32_t a3, struct class_146528920 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11, v15;
    uint8_t v4, v17;
    struct s_140651eb0_32 *v5;
    bool v10;
    void *v13;
    struct s_140651eb0_33 *v14;
    uint16_t v16;

    if ((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 10) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbe040 + 160) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf416 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae10));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_146528920 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_146528920 *)(a4))->ctor();
                goto L_b13;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b13:
    v14 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae10));
    v15 = a3 & 0x1ffff;
    v16 = ((uint64_t)a4 - v14->f0x0_64) / v14->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)(*(uint32_u *)&g_14abbe024 * v15 + 10) << 1)) = v16;
    v17 = *(uint8_t *)(g_14abbf416 + v1);
    if (v17 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v15 * *(uint32_u *)v2 + v17) << 1)) = v16;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140652080(struct s_140652080_0 *a1, uint64_t a2, struct s_140652080_2 *a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5;
    void *v3, *v6;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146528920 *)((struct class_146528920 *)a3))->vf1();
    v2 = *(uint32_u *)&g_14993b8c4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14993b8c8;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = a1->f0xc_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x10_64;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6, a3);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != v7);
    }
    return v1;
}

void sub_140652100(struct s_140652100_0 *a1, uint64_t a2)
{
    struct s_140652100_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140652100_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 47) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 368)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974938));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_140652150(struct s_140652150_0 *a1, uint64_t a2)
{
    struct s_140652150_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140652150_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 79) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 624)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae10));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146528920 *class_146528920::ctor()
{
    uint64_t v1, v2;

    ((struct class_146535450 *)((struct class_146535450 *)this))->ctor_2();
    this->vt = ((struct class_146528920_vtbl *)((void *)&g_146528920));
    this->f0x220_8 = this->f0x220_8 & 0xfc;
    this->f0x224_8 = this->f0x224_8 & 0xc0;
    *(uint128_u *)(((char *)((void *)this)) + 580) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 596) = 0x3f800000ffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 604) = 0;
    this->f0x268_64 = 0x1ffff00000000;
    this->f0x270_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0x1ffff00000000;
    this->f0x288_64 = 0x1ffff0001ffff;
    this->f0x290_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0x20ffffffff;
    this->f0x2d0_32 = 0;
    this->f0x2d4_8 = 0;
    this->f0x300_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x304_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x30c_32 = 0;
    }
    sub_1454b3350(this);
    return this;
}

uint64_t class_146528920::vf1()
{
    uint64_t v1, v5, v8, v9, v12;
    void *v2, *v6, *v11, *v15, *v16;
    struct s_140652310_35 *v3;
    uint8_t v4, v13, v14;
    struct s_140652310_39 *v7;
    uint32_t v10;
    struct s_14055e360_0 *v17;
    struct s_140652310_38 *v18;
    struct s_140652310_34 *v19;

    v1 = this->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
    if (v3 == NULL || v3->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
        v4 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        v4 = 1;
    }
    v6 = ((char *)(v2)) + 32;
    this->f0x264_32 = (uint32_t)sub_14396d6c0(*(uint64_u *)(*(uint64_u *)v6 + 96));
    this->f0x224_8 = this->f0x224_8 | 4;
    if ((*(uint8_t *)(((char *)(v2)) + 258) & 2) != 0) {
        this->f0x306_8 = this->f0x306_8 | 0x40;
    }
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf1();
    if ((*(uint8_t *)(((char *)(v2)) + 52) & 1) != 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->vf40(0, 0, 0);
    }
    v7 = (struct s_140652310_39 *)sub_144ecb080(((struct s_1400016d0_33 *)(v2)));
    if (v7 != NULL) {
        this->f0x258_32 = v7->f0x68_32;
    }
    v8 = this->f0x8_64 & 0xfffffffffffffff0;
    if (*(int8_t *)(v8 + 178) < 0) {
        v9 = 772;
        v10 = 1;
    } else {
        v11 = *(ptr_u *)(v8 + 32);
        if (v11 == NULL) goto L_b20;
        v12 = VCALL(v11, 16)(v11, &g_1492514b0);
        v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 16))(v11, &g_1492514d0);
        v14 = (v13 ^ 1) & (uint8_t)v12;
        v10 = v14 != 0 ? (uint32_t)1 : 32;
        if (((uint8_t)v12 | v13) != 1) goto L_b20;
        v9 = ((uint64_t)(v14 ^ 1) << 2) + 772;
    }
    v15 = ((char *)((void *)this)) + v9;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v10;
    this->vf59(1, 2, 0);
L_b20:
    sub_143af8ae0(this, ((struct class_1463e5de0 *)(*(uint64_u *)v6)));
    v16 = ((char *)(v2)) + 180;
    if ((uint8_t)sub_144fbbe40(*(uint32_u *)v16, *(uint32_u *)(((char *)(v2)) + 204)) != 0) {
        this->f0x25c_32 = *(uint32_u *)&g_1492e1d40 + 1;
    }
    if ((*(uint8_t *)(((char *)(v2)) + 55) & 0x10) == 0) {
        if ((*(uint32_u *)v16 & 0x3e) != 6) {
            sub_1400b9230(((struct class_14653e240 *)(this)));
            if ((*(uint32_u *)v16 & 0x3e) == 44) {
                if ((uint32_t)sub_145485740(*(uint32_u *)(((char *)(v2)) + 156)) == 0) {
                    sub_145461e90(((struct s_1400016d0_33 *)(v2)), 1, 0);
                }
            }
        }
    }
    v17 = (struct s_14055e360_0 *)sub_14501d700(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)));
    if ((uint8_t)sub_14055e730(v17, *(uint32_u *)(((char *)(v2)) + 156)) == 0) {
        sub_14055e360(v17, v2);
    }
    sub_142076aa0(this);
    v18 = ((struct class_1463e5de0 *)(*(ptr_u *)v6));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 16))(v18, &g_149a9f780)   != 0) {
        this->f0x304_32 = this->f0x304_32 | 0x40004;
    }
    v19 = (struct s_140652310_34 *)sub_144e8f2f0(((struct s_1400016d0_33 *)(v2)), ((struct s_140001830_35 *)(&g_1492514f0)));
    if ((uint8_t)(uint64_t)v19 != 0) {
        v19 = (struct s_140652310_34 *)sub_14404a520(((struct class_1462e68f0 *)(v2)));
    }
    if (v4 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = ((struct s_140652310_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v19->f0x13a4_16 = v19->f0x13a4_16 - 1;
    }
    return (uint64_t)v19;
}
