#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/task/ai_1406a7a10.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14080b790.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140c3ddb0.h"
#include "americas/src/sub_story/game/task/ai_140ca7910.h"
#include "americas/src/sub_story/game/task/ai_140ca7940.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/network/network_140d556a0.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/streaming/streaming_14109fb70.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/audio/audio_1412d1670.h"
#include "americas/src/sub_story/game/stats/stats_1414d5240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_141fde7c0.h"
#include "americas/src/sub_story/game/scene/scene_1421393a0.h"
#include "americas/src/sub_story/game/camera/camera_142b6cf80.h"
#include "americas/src/sub_story/game/audio/audio_142e50da0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140cf0be0(void *a1, uint64_t a2, uint32_t a3, struct class_146544240 *a4)
{
    struct s_140cf0be0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140cf0be0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 17) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 272) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4b9c48));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146544240 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544240 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a4b9c48));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 17) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140cf0d10(struct s_140cf0d10_0 *a1, uint64_t a2, struct s_140cf0d10_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146544240 *)((struct class_146544240 *)a3))->vf1();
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

void sub_140cf0d60(struct s_140cf0d60_0 *a1, uint64_t a2)
{
    struct s_140cf0d60_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140cf0d60_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 194) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1544)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a4b9c48));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_146544240::vf1()
{
    void *v1, *v2, *v4, *v8;
    struct s_140cf0db0_32 *v3;
    struct s_140cf0db0_33 *v5;
    uint32_t v6, v7, v11, v14, v16;
    uint8_t v9, v15;
    struct s_140cf0db0_36 *v10;
    uint64_t v12;
    uint16_t v13;
    struct s_140d556a0_1 *v17;
    struct s_140cf0db0_39 *v18;
    uint16_t local_2e;
    uint32_t local_2c;

    sub_14028e6b0(((struct s_14028e6b0_0 *)(this)));
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_140cf0db0_32 *)sub_144dc8be0(*(uint32_u *)v2);
    this->f0x3028_32 = v3->f0x0_32;
    this->f0x302c_32 = v3->f0x4_32;
    this->f0x3030_32 = v3->f0x8_32;
    v4 = ((char *)(v1)) + 250;
    this->f0x700_64 = sub_140764d40(*(uint8_t *)v4);
    sub_140764d10(((struct s_140764d10_0 *)(((char *)((void *)this)) + 0x27d0)), *(uint8_t *)v4);
    sub_141fde7c0(((struct s_1408a3b40_0 *)(((char *)((void *)this)) + 3272)), v1);
    sub_1412d1670(this);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)this + 304)))->sub_142b6d460(v1);
    sub_1421393a0(((struct s_140cf17e0_0 *)(((char *)((void *)this)) + 96)), ((struct s_140001440_32 *)(v1)));
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    this->f0x9b0_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    sub_14109fb70(((struct s_14012eab0_0 *)(((char *)((void *)this)) + 4896)), ((struct s_1400016d0_33 *)(v1)));
    sub_1400f2130(((char *)((void *)this)) + 7792, v1);
    sub_142e50da0(((struct s_140cf1a70_0 *)(((char *)((void *)this)) + 7856)), v1);
    v7 = *(uint32_u *)&g_14abbef40;
    this->f0xca0_32 = v7;
    this->f0xca4_32 = 0;
    this->f0xca8_8 = 1;
    this->f0xcac_32 = v7;
    this->f0xcb0_32 = 0;
    this->f0xcb4_8 = 1;
    this->f0xcb8_32 = v7;
    this->f0xcbc_32 = 0;
    this->f0xcc0_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 0x3004) = 0;
    this->f0x3014_64 = 0;
    this->f0x3020_32 = 0x101ff;
    this->f0x3024_16 = 0;
    this->f0x27c0_64 = 0;
    this->f0x2ff8_64 = 0;
    this->f0x3000_32 = 0;
    this->f0x3034_32 = 0;
    sub_14116f820(((struct s_140019720_0 *)(((char *)((void *)this)) + 0x3038)), 0);
    sub_14116f820(((struct s_140019720_0 *)(((char *)((void *)this)) + 0x3048)), 0);
    v8 = ((char *)((void *)this)) + 0x2fa0;
    this->f0x3058_64 = 0xffffffffffffffff;
    sub_140cf18b0(((struct s_140cf18b0_0 *)(v8)));
    sub_14522a380(this);
    v9 = *(uint8_t *)v4;
    if (v9 <= 7 && ((uint32_t)141 >> ((uint32_t)v9 & 0x1f)) & 1) {
        sub_1406a7a10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2216))), this);
    }
    v10 = (struct s_140cf0db0_36 *)sub_14501d0a0(*(uint32_u *)v2);
    if (v10 != NULL) {
        if (v10->f0x6b0_16 != 0xffff) {
            if (v10->f0x6b4_16 != 0xffff) {
                sub_140c3ddb0(this, v10->f0x6b0_32, v10->f0x6b4_32, v10->f0x6b8_16, v10->f0x6ba_8);
                if (v10->f0x6c0_8 == 1) {
                    v11 = this->f0x10_32;
                    if (((uint8_t)v11 & 4) == 0) {
                        this->f0x10_32 = v11 | 4;
                        if ((this->f0x30_64 | this->f0x20_64) != 0) {
                            ((fn_t)this->f0x38_64)(((char *)((void *)this)) + 32, 2);
                        }
                    }
                    v12 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 248) + 2264;
                    v13 = atomic_add16(v12, 1);
                }
            }
        }
    }
    v14 = this->f0x10_32;
    v15 = v3->f0xc_8;
    if ((uint8_t)((v14 >> 9) & 1) != v15) {
        this->f0x10_32 = (v14 & 0xfffffdff) | ((uint32_t)v15 << 9);
        if ((this->f0x30_64 | this->f0x20_64) != 0) {
            ((fn_t)this->f0x38_64)(((char *)((void *)this)) + 32, 9);
        }
    }
    v16 = *(uint32_u *)v2;
    v17 = (struct s_140d556a0_1 *)sub_144eb3750(v16);
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        v18 = (struct s_140cf0db0_39 *)sub_144dc1e80(v16);
        if (v18 != NULL) {
            v18 = (struct s_140cf0db0_39 *)sub_144dc1f50(v18->f0xc4_32, ((void *)(v18->f0xc8_64)));
            if (v18 != NULL) {
                v18 = (struct s_140cf0db0_39 *)sub_1414d5240(((struct s_1404dfaa0_0 *)(v18)), &local_2c, ((uint64_t)(&local_2e)));
                if ((uint8_t)(uint64_t)v18 != 0) {
                    v18 = (struct s_140cf0db0_39 *)sub_140d55720(((struct s_140cf18b0_0 *)(v8)), local_2c, local_2e);
                }
            }
        }
    } else {
        v18 = (struct s_140cf0db0_39 *)sub_140d556a0(((struct s_140cf18b0_0 *)(v8)), v17);
    }
    this->f0x301c_32 = 0;
    return (uint64_t)v18;
}

struct class_146544240 *class_146544240::ctor()
{
    struct class_146544240 *self = this;
    uint64_t v1, v2;

    self->f0x8_64 = 0;
    self->vt = ((struct class_146544240_vtbl *)((void *)&g_146544240));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        self->f0x10_64 = 0;
        self->f0x18_32 = 0;
    }
    self->f0x20_64 = 0;
    self->f0x30_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 72) = 0;
    self->f0x40_64 = (uint64_t)&g_14637af58;
    self->f0x58_64 = (uint64_t)&g_1492e1c00;
    sub_140cf17e0(((struct s_140cf17e0_0 *)(((char *)((void *)self)) + 96)));
    sub_140cf2020(((struct s_14000af30_32 *)(((char *)((void *)self)) + 304)));
    sub_140e51380(((struct s_14000e2a0_36 *)(((char *)((void *)self)) + 1488)));
    self->f0x72c_32 = 0xffffffff;
    self->f0x748_32 = 0xffffffff;
    self->f0x770_32 = 0xffffffff;
    self->f0x778_32 = 0xffffffff;
    self->f0x77c_64 = 0x7f7fffff7f7fffff;
    sub_14080b790(((struct s_1402f5410_3 *)(((char *)((void *)self)) + 1808)));
    self->f0x7fc_32 = 0xffffffff;
    self->f0x818_32 = 0xffffffff;
    self->f0x840_32 = 0xffffffff;
    self->f0x848_32 = 0xffffffff;
    self->f0x84c_64 = 0x7f7fffff7f7fffff;
    sub_14080b790(((struct s_1402f5410_3 *)(((char *)((void *)self)) + 2016)));
    self->f0x8cc_32 = 0xffffffff;
    self->f0x8e8_32 = 0xffffffff;
    self->f0x910_32 = 0xffffffff;
    self->f0x918_32 = 0xffffffff;
    self->f0x91c_64 = 0x7f7fffff7f7fffff;
    sub_14080b790(((struct s_1402f5410_3 *)(((char *)((void *)self)) + 2224)));
    ((struct class_1466cd9d0 *)((struct class_1466cd9d0 *)((uint64_t)self + 2448)))->ctor();
    ((struct class_146354540 *)((struct class_146354540 *)&self->f0x9e0_64))->ctor_2();
    self->f0x9e0_64 = (uint64_t)&g_146546560;
    self->f0xa70_32 = 0;
    ((struct class_14634d300 *)((struct class_14634d300 *)&self->f0xa80_64))->ctor();
    self->f0xa80_64 = (uint64_t)&g_1465465b0;
    ((struct class_14634d3f0 *)((struct class_14634d3f0 *)&self->f0xb10_64))->ctor();
    self->f0xb10_64 = (uint64_t)&g_146546600;
    *(uint128_t *)(((char *)((void *)self)) + 3040) = 0;
    ((struct class_146354540 *)((struct class_146354540 *)&self->f0xbf0_64))->ctor_2();
    self->f0xbf0_64 = (uint64_t)&g_146546660;
    *(uint128_t *)(((char *)((void *)self)) + 3200) = 0;
    self->f0xc8d_64 = 0;
    self->f0xca0_64 = 0;
    self->f0xca8_16 = 0;
    self->f0xcac_64 = 0;
    self->f0xcb4_16 = 0;
    self->f0xcb8_64 = 0;
    self->f0xcc0_16 = 0;
    sub_140cf1ec0(((struct s_140cf1ec0_0 *)(((char *)((void *)self)) + 3272)));
    *(uint64_u *)(((char *)((void *)self)) + 3728) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 3736) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 3744) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 3752) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 3760) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 3768) = 0x7f7fffff7f7fffff;
    *(v256_u *)(((char *)((void *)self)) + 3776) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3801) = v256(0, 0, 0, 0);
    sub_140cf1580(((struct s_140cf1580_0 *)(((char *)((void *)self)) + 3840)));
    sub_140cf15c0(((struct s_140cf15c0_0 *)(((char *)((void *)self)) + 4288)));
    sub_140cf1530(((struct s_14006e770_32 *)(((char *)((void *)self)) + 4720)));
    ((struct class_1463cd5f0 *)((struct class_1463cd5f0 *)((uint64_t)self + 4896)))->ctor();
    sub_140cf1660(((struct s_140cf1660_0 *)(((char *)((void *)self)) + 7792)));
    sub_140cf1a70(((struct s_140cf1a70_0 *)(((char *)((void *)self)) + 7856)));
    self->f0x27a8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x27ac) = 0;
    self->f0x27bc_32 = 0;
    self->f0x27c8_8 = 13;
    sub_140cf1ba0(((struct s_140764d10_0 *)(((char *)((void *)self)) + 0x27d0)));
    sub_140cf1510(((struct s_140cf18b0_0 *)(((char *)((void *)self)) + 0x2fa0)));
    self->f0x301c_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x3028_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x302c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        self->f0x3030_32 = 0;
    }
    self->f0x3040_64 = 0;
    self->f0x3050_64 = 0;
    self->f0x3058_64 = 0xffffffffffffffff;
    sub_1406f8830(((struct s_14012e600_0 *)(((char *)((void *)self)) + 0x3060)));
    self->f0x3070_64 = 0;
    self->f0x3078_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x3088) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x3091) = 0;
    self->f0x3080_64 = (uint64_t)&g_1463545f8;
    *(uint128_u *)(((char *)((void *)self)) + 0x30a8) = 0;
    self->f0x30b8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 0x30c0) = 0;
    self->f0x30d0_8 = 0;
    return self;
}

struct s_140cf18b0_0 *sub_140cf1510(struct s_140cf18b0_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    sub_140cf18b0(a1);
    return a1;
}

struct s_140cf1530_0 *sub_140cf1530(struct s_140cf1530_0 *a1)
{
    sub_140cf1550(a1);
    a1->f0xa8_32 = 0xffffffff;
    return a1;
}

void *sub_140cf1550(void *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(uint64_u *)a1 = 0;
    *(v256_u *)(((char *)(a1)) + 8) = v2;
    *(v256_u *)(((char *)(a1)) + 40) = v2;
    *(v256_u *)(((char *)(a1)) + 72) = v2;
    *(v256_u *)(((char *)(a1)) + 104) = v2;
    *(v256_u *)(((char *)(a1)) + 136) = v2;
    return a1;
}

struct s_140cf1580_0 *sub_140cf1580(struct s_140cf1580_0 *a1)
{
    sub_140cf15b0(a1);
    a1->f0x1b8_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 408) = v256(0, 0, 0, 0);
    return a1;
}

void sub_140cf15b0(void *a1)
{
    memset(a1, 0, 408); return;
}

struct s_140cf15c0_0 *sub_140cf15c0(struct s_140cf15c0_0 *a1)
{
    a1->f0x0_64 = 0x600000006;
    a1->f0x19c_32 = 0xffffffff;
    a1->f0x1a0_8 = 0;
    sub_140cf1600(((struct s_140001550_33 *)(a1)));
    return a1;
}

uint64_t sub_140cf1600(struct s_140cf1600_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140cf1640)(((struct s_140cf1640_0 *)(a1)))));
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = (uint64_t)v1 << 6;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        *(v256_u *)(((char *)(v5)) + 17) = v256(0, 0, 0, 0);
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        v4 = v4 + 64;
    } while (v3 != v4);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140cf1640)(((struct s_140cf1640_0 *)(a1)))));
}

void sub_140cf1640(struct s_140cf1640_0 *a1)
{
    a1->f0x190_16 = 0;
    a1->f0x198_32 = 0;
    return;
}

struct s_140cf1660_0 *sub_140cf1660(struct s_140cf1660_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_140cf16b0(((struct s_140014c20_0 *)(((char *)((void *)a1)) + 8)));
    a1->f0x18_32 = 0x1ffff;
    a1->f0x1c_16 = 0;
    a1->f0x1f_16 = 0;
    a1->f0x24_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 44) = 0x3f00000040a00000;
    *(uint64_u *)(((char *)((void *)a1)) + 52) = 0x3f80000041000000;
    return a1;
}

struct s_140cf16b0_0 *sub_140cf16b0(struct s_140cf16b0_0 *a1)
{
    sub_140cf16d0(((struct s_140cf16d0_0 *)(a1)));
    a1->f0x8_32 = 0;
    return a1;
}

void sub_140cf16d0(struct s_140cf16d0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0xc_32 = 0;
    return;
}

struct class_1466cd9d0 *class_1466cd9d0::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1466cd9d0_vtbl *)((void *)&g_1466cd9d0));
    this->f0x20_64 = 0xffff0001ffff;
    this->f0x28_8 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0xffffffff00000000;
    this->f0x2c_64 = 0;
    this->f0x34_8 = 0;
    return this;
}

struct class_14634d3f0 *class_14634d3f0::ctor()
{
    ((struct class_146354540 *)((struct class_146354540 *)this))->ctor_2();
    this->vt = ((struct class_14634d3f0_vtbl *)((void *)&g_14634d3f0));
    this->f0x90_32 = 0x1ffff;
    this->f0x94_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    this->f0xb8_32 = 0;
    this->f0xbc_64 = 0xbf800000bf800000;
    return this;
}

struct class_146354540 *class_146354540::ctor_2()
{
    this->vt = ((struct class_146354540_vtbl *)((void *)&g_146354540));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    this->f0x68_32 = 0;
    this->f0x80_32 = 0x7f7fffff;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    return this;
}

struct s_140cf17e0_0 *sub_140cf17e0(struct s_140cf17e0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0x1ffff;
    a1->f0x14_64 = 0x7f7fffff7f7fffff;
    a1->f0x1c_32 = 0x1ffff;
    a1->f0x20_64 = 0x7f7fffff7f7fffff;
    a1->f0x28_32 = 0x1ffff;
    a1->f0x2c_64 = 0x7f7fffff7f7fffff;
    a1->f0x34_32 = 0x1ffff;
    a1->f0x38_64 = 0x7f7fffff7f7fffff;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0x7f7fffff7f7fffff;
    a1->f0x4c_32 = 0x1ffff;
    a1->f0x50_64 = 0x7f7fffff7f7fffff;
    a1->f0x58_32 = 0x1ffff;
    a1->f0x5c_64 = 0x7f7fffff7f7fffff;
    a1->f0x64_32 = 0x1ffff;
    a1->f0x68_64 = 0x7f7fffff7f7fffff;
    a1->f0x70_32 = 0x1ffff;
    a1->f0x74_64 = 0x7f7fffff7f7fffff;
    a1->f0x7c_32 = 0x1ffff;
    a1->f0x80_64 = 0x7f7fffff7f7fffff;
    a1->f0x88_32 = 0x1ffff;
    a1->f0x8c_64 = 0x7f7fffff7f7fffff;
    a1->f0x94_32 = 0x1ffff;
    a1->f0x98_64 = 0x7f7fffff7f7fffff;
    a1->f0xa0_32 = 0x1ffff;
    a1->f0xa4_64 = 0x7f7fffff7f7fffff;
    a1->f0xac_64 = 0;
    a1->f0xb3_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_8 = 0;
    a1->f0xc4_64 = 0x1ffff;
    return a1;
}

int8_t sub_140cf18b0(struct s_140cf18b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;
    uint8_t v21;

    a1->f0x20_32 = 0xffffffff;
    *(uint64_u *)a1 = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x424800003f000000;
    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 * 336;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 336;
            if (v3 == v4) break;
        }
    }
    a1->f0x14_32 = 0;
    v21 = (a1->f0x24_8 & 0xe0) | 0x10;
    a1->f0x24_8 = v21;
    return v21;
}

struct s_140cf1a70_0 *sub_140cf1a70(struct s_140cf1a70_0 *a1)
{
    *(uint128_t *)a1 = 0;
    sub_140438820(((char *)((void *)a1)) + 16);
    a1->f0x20_64 = 0;
    a1->f0x28_8 = 0;
    a1->f0x2c_64 = 0x1ffff0001ffff;
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 64)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 96)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 128)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 160)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 192)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 224)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 256)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 288)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 320)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 352)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 384)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 416)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 448)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 480)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 512)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 544)));
    sub_140cf1b80(((struct s_140cab700_0 *)(((char *)((void *)a1)) + 576)));
    a1->f0x260_32 = 0;
    return a1;
}

struct s_140cf1b80_0 *sub_140cf1b80(struct s_140cf1b80_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 1;
    a1->f0x14_64 = 0;
    a1->f0x1c_8 = 0;
    return a1;
}

struct s_140cf1ba0_0 *sub_140cf1ba0(struct s_140cf1ba0_0 *a1)
{
    uint64_t v1, v2;

    sub_140cf1cb0(((struct s_140345810_33 *)(a1)));
    sub_140e51380(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 1616)));
    a1->f0x780_64 = 0;
    a1->f0x788_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x78c_64 = 0;
        a1->f0x794_32 = 0;
    }
    a1->f0x798_32 = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x79c_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1952) = 0;
    a1->f0x7b0_32 = 0xffffffff;
    a1->f0x7b4_64 = 0x3f80000000000000;
    a1->f0x7bc_32 = 0;
    a1->f0x7c0_8 = a1->f0x7c0_8 & 0xfc;
    return a1;
}

struct s_140cf1cb0_0 *sub_140cf1cb0(struct s_140cf1cb0_0 *a1)
{
    sub_140cf1e10(((struct s_140cf1e10_0 *)(((char *)((void *)a1)) + 32)));
    sub_140cf1d80(((struct s_140004550_1 *)(((char *)((void *)a1)) + 240)));
    sub_140cf1e60(((struct s_140cf1e60_0 *)(((char *)((void *)a1)) + 256)));
    sub_140cf1d70(((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 384)));
    sub_140cf1df0(((struct s_140cf1df0_0 *)(((char *)((void *)a1)) + 388)));
    sub_140cf1dd0(((struct s_140cf1dd0_0 *)(((char *)((void *)a1)) + 412)));
    sub_140cf1d90(((struct s_1408e49b0_0 *)(((char *)((void *)a1)) + 440)));
    sub_14068df40(((char *)((void *)a1)) + 456);
    sub_140cf1db0(((struct s_140cf1db0_0 *)(((char *)((void *)a1)) + 460)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x644_32 = 0;
    }
    return a1;
}

struct s_140cf1d70_0 *sub_140cf1d70(struct s_140cf1d70_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    return a1;
}

struct s_140cf1d80_0 *sub_140cf1d80(struct s_140cf1d80_0 *a1)
{
    a1->f0x0_64 = 0x1ffff;
    a1->f0x8_8 = a1->f0x8_8 & 0xf8;
    return a1;
}

struct s_140cf1d90_0 *sub_140cf1d90(struct s_140cf1d90_0 *a1)
{
    a1->f0x0_8 = a1->f0x0_8 & 0xf0;
    a1->f0x4_64 = 0x1ffff0001ffff;
    return a1;
}

struct s_140cf1db0_0 *sub_140cf1db0(struct s_140cf1db0_0 *a1)
{
    a1->f0x0_64 = 20;
    a1->f0x238_64 = 20;
    a1->f0x470_8 = 0;
    return a1;
}

struct s_140cf1dd0_0 *sub_140cf1dd0(struct s_140cf1dd0_0 *a1)
{
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0x1ffffffffffff;
    return a1;
}

struct s_140cf1df0_0 *sub_140cf1df0(struct s_140cf1df0_0 *a1)
{
    a1->f0xc_8 = 0;
    a1->f0x4_64 = 0;
    a1->f0x10_64 = 0x1ffff0001ffff;
    return a1;
}

struct s_140cf1e10_0 *sub_140cf1e10(struct s_140cf1e10_0 *a1)
{
    a1->f0x0_64 = 16;
    a1->f0x88_32 = 0;
    a1->f0xc0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    a1->f0xc8_32 = 0x1ffff;
    a1->f0xcc_8 = 0;
    a1->f0xcd_8 = a1->f0xcd_8 & 0xfc;
    return a1;
}

struct s_140cf1e60_0 *sub_140cf1e60(struct s_140cf1e60_0 *a1)
{
    a1->f0x30_16 = 0;
    a1->f0x34_64 = 0xffffffffffffffff;
    a1->f0x3c_64 = 0;
    a1->f0x20_8 = 0;
    a1->f0x24_64 = 0x2300000000;
    a1->f0x2c_32 = 0;
    a1->f0x21_16 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x70_64 = 0xffffffffffffffff;
    a1->f0x78_8 = 0;
    return a1;
}

struct s_140cf1ec0_0 *sub_140cf1ec0(struct s_140cf1ec0_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_146168160;
    v2 = *(v256_t *)&g_1461681a0;
    v3 = *(v256_t *)&g_1461681c0;
    a1->f0x0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v1;
    a1->f0x28_16 = 256;
    a1->f0x30_8 = 0;
    a1->f0x2a_32 = 0;
    a1->f0x2e_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 52) = 0x4220000040e00000;
    *(uint64_u *)(((char *)((void *)a1)) + 60) = 0x3ecccccd3f800000;
    a1->f0x44_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 72) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 104) = v3;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f00000040400000;
    a1->f0x98_16 = 1;
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 156)));
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 196)));
    a1->f0x118_32 = 0;
    a1->f0x148_32 = 0;
    a1->f0x150_16 = 0;
    a1->f0x154_64 = 0;
    a1->f0x15c_32 = 0;
    a1->f0x17c_32 = 0;
    a1->f0x19c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 416) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 424) = 0;
    a1->f0x1b0_32 = 33;
    a1->f0x1b4_64 = 0xbf80000000000000;
    a1->f0x1bc_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x1c0_32 = *(uint32_u *)&g_14a15e2c0;
    return a1;
}

struct s_140cf1ff0_0 *sub_140cf1ff0(struct s_140cf1ff0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 20) = 0x7f7fffff00000000;
    a1->f0x1c_64 = 0x7f7fffff7f7fffff;
    a1->f0x24_32 = 0;
    return a1;
}

struct s_140cf2020_0 *sub_140cf2020(struct s_140cf2020_0 *a1)
{
    a1->f0x0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0xc_32 = 30;
    *(uint128_u *)(((char *)((void *)a1)) + 256) = 0;
    a1->f0x110_64 = (uint64_t)a1 + 280;
    a1->f0x108_32 = 4;
    a1->f0x478_64 = 16;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    a1->f0x490_64 = 0;
    a1->f0x498_32 = 0;
    a1->f0x4_64 = 0x1e3fffffff;
    return a1;
}

struct class_1463cd5f0 *class_1463cd5f0::ctor()
{
    struct class_1463cd5f0 *self = this;
    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    self->vt = ((struct class_1463cd5f0_vtbl *)((void *)&g_1463cd5f0));
    self->f0x20_8 = 255;
    sub_140cf23c0(((struct s_140cf23c0_0 *)(((char *)((void *)self)) + 48)));
    sub_140cf2340(((struct s_140cf2340_0 *)(((char *)((void *)self)) + 144)));
    self->f0x11c_16 = 260;
    self->f0x118_32 = 0;
    self->f0x110_64 = (uint64_t)&g_1466cdbc0;
    sub_140cf2300(((struct s_140cf2300_0 *)(((char *)((void *)self)) + 288)));
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)self + 336)))->ctor();
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)self)) + 1024)));
    self->f0x420_16 = 0;
    *(uint128_t *)&self->f0x410_32 = 0;
    self->f0x424_64 = 0xffffffff7f7fffff;
    self->f0x850_16 = 0;
    self->f0x42c_64 = 0;
    self->f0x431_64 = 0;
    sub_14014cfe0(((struct s_14014cfe0_0 *)(((char *)((void *)self)) + 2144)));
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)self + 2256)))->ctor();
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)self)) + 2480)));
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 2488)));
    self->f0x9d8_8 = 0;
    self->f0x9dc_32 = 0xffffffff;
    self->f0x9e0_16 = 0;
    sub_140cf2320(((struct s_1402f4050_0 *)(((char *)((void *)self)) + 2532)));
    self->f0x9f0_16 = 0;
    self->f0xa20_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2560) = v256(0, 0, 0, 0);
    self->f0xa20_32 = 20;
    *(uint128_t *)(((char *)((void *)self)) + 2880) = 0;
    self->f0x410_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2848) = 0;
    self->f0xb2d_64 = 0;
    self->f0xb38_32 = 0;
    self->f0xb3b_32 = 0;
    return self;
}

struct s_140cf22c0_0 *sub_140cf22c0(struct s_140cf22c0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    return a1;
}

struct s_140cf22d0_0 *sub_140cf22d0(struct s_140cf22d0_0 *a1)
{
    a1->f0x0_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_32 = 0x3e800000;
    a1->f0x1c_8 = a1->f0x1c_8 & 0xc8;
    return a1;
}

struct s_140cf2300_0 *sub_140cf2300(struct s_140cf2300_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x28_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    return a1;
}

struct s_140cf2320_0 *sub_140cf2320(struct s_140cf2320_0 *a1)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_16 = 0;
    a1->f0xa_8 = 0;
    return a1;
}

struct s_140cf2340_0 *sub_140cf2340(struct s_140cf2340_0 *a1)
{
    a1->f0x0_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4c_32 = 0;
    }
    a1->f0x50_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    return a1;
}

struct s_140cf23c0_0 *sub_140cf23c0(struct s_140cf23c0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x58_32 = 0;
    }
    return a1;
}
