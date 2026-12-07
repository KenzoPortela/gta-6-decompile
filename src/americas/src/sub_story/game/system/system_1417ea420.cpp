#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1417ea420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2200.h"
#include "americas/src/sub_story/game/control/control_140786650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_142076440.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"

uint64_t sub_1417ea420(void *a1, uint64_t a2, uint32_t a3, struct class_14650f750 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_1417ea420_32 *v5;
    bool v10;
    void *v13;
    struct s_1417ea420_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3fb + v1);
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
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae80));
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
                a4 = ((struct class_14650f750 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_14650f750 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf3fb + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae80));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1417ea590(struct s_1417ea590_0 *a1, uint64_t a2, struct s_1417ea590_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14650f750 *)((struct class_14650f750 *)a3))->vf1();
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

void sub_1417ea5e0(struct s_1417ea5e0_0 *a1, uint64_t a2)
{
    struct s_1417ea5e0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1417ea5e0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 20) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 152)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae80));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int8_t class_14650f750::vf1()
{
    uint64_t v1;
    void *v2;
    struct s_1417ea6a0_1 *v3;
    uint8_t v4;
    uint128_t v5;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 32);
    v3 = ((struct class_1463e5de0 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        sub_1417ea6a0(this, v3);
    }
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 48) != 2), 0)) {
        v4 = 0;
    } else {
        sub_1417ea8b0(((struct s_1401616d0_0 *)(((char *)((void *)this)) + 48)));
        this->f0x1c_32 = 0xbf800000;
        ((void (*)(FD_ANYARGS))sub_140786ca0)(*(uint64_u *)v2,   &v5);
        this->f0xe0_32 = v5;
        this->f0xe4_32 = v5;
        v4 = 2;
    }
    this->f0x10_8 = (this->f0x10_8 & 0xfd) | v4;
    *(uint32_u *)&g_148fe4168 = *(uint32_u *)&g_148fe4168 + 1;
    return v4;
}

__regs_t sub_1417ea6a0(struct s_1417ea6a0_0 *a1, struct s_1417ea6a0_1 *a2)
{
    struct s_1417ea6a0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    void *v4;
    struct s_142076440_0 *v5;

    v1 = (struct s_1417ea6a0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144e8f430)(((char *)((void *)a2)) + 16, *(uint32_u *)&g_14999b00c,   &v2);
    if (v1 != NULL) {
        a1->f0x10_8 = a1->f0x10_8 | 1;
        v3 = v1->f0x18_32;
        a1->f0x20_32 = v3;
        v2 = v3;
    }
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v4)) + 48) != 4), 1)) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v1 = (struct s_1417ea6a0_32 *)sub_140233a50(a2->f0x60_64);
    if (v1 != NULL) {
        v2 = (uint128_t)*(uint32_u *)(((char *)((void *)v1)) + 196) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (1e-6f > as_f32((uint32_t)v2)) {
            a1->f0xe8_8 = a1->f0xe8_8 | 1;
            if ((a1->f0x10_8 & 1) != 0) goto L_b8;
            return __tailcall(sub_145218c30(((struct s_1400016d0_33 *)(v4))));
        }
    }
    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 1)) {
        return __regs(  (uint64_t)v1,   v2);
    }
L_b8:
    v5 = (struct s_142076440_0 *)sub_144e34260(*(uint32_u *)(((char *)(v4)) + 156));
    if (v5 == NULL) {
        return __tailcall(sub_145218c30(((struct s_1400016d0_33 *)(v4))));
    }
    sub_142076440(v5);
    return __tailcall(sub_145218c30(((struct s_1400016d0_33 *)(v4))));
}

struct class_14650f750 *class_14650f750::ctor()
{
    uint8_t v1;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14650f750_vtbl *)((void *)&g_14650f750));
    v1 = (this->f0x30_8 & 0xc0) | 0x22;
    this->f0x10_8 = (this->f0x10_8 & 0x82) | 0x18;
    this->f0x11_8 = 0;
    this->f0x14_64 = 0;
    this->f0x1c_32 = 0xfffe7960;
    this->f0x20_64 = 0x3f80000000000000;
    this->f0x30_8 = v1;
    this->f0x31_8 = 0;
    this->f0x44_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x4c_64 = 0x3f8000003f800000;
    this->f0x54_32 = 0xccbebc20;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0xa0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0;
    this->f0xc4_64 = 0xbf800000;
    this->f0xcc_8 = (this->f0xcc_8 & 0xe0) | 2;
    sub_1417ea840(((struct s_140030e90_1 *)(((char *)((void *)this)) + 208)));
    sub_1417ea860(((struct s_1417ea860_0 *)(((char *)((void *)this)) + 240)));
    return this;
}

struct s_1417ea840_0 *sub_1417ea840(struct s_1417ea840_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x18_8 = a1->f0x18_8 & 0xe0;
    *(uint128_t *)a1 = 0;
    return a1;
}

struct s_1417ea860_0 *sub_1417ea860(struct s_1417ea860_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x40_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 28) = v256(0, 0, 0, 0);
    a1->f0x44_32 = 0xffffffff;
    a1->f0x48_16 = 0;
    a1->f0x54_64 = 0xbf80000000000000;
    a1->f0x4c_64 = 0xbf8000004cbebc20;
    return a1;
}

void sub_1417ea8b0(struct s_1417ea8b0_0 *a1)
{
    void *v1, *v4, *v9;
    int32_t v2;
    uint64_t v3, v5, v6, v8;
    bool v7;

    if (a1->f0x70_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147ec81f8;
    v2 = *(uint32_u *)&g_147ec8204;
    v3 = *(uint64_u *)&g_147ec81f0;
    if (__builtin_expect(!!((~v3 & 0xffff00000000) == 0), 0)) {
        v4 = NULL;
    } else {
        do {
            v4 = ((char *)(v1)) + (uint16_t)(v3 >> 32) * v2;
            v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v4 << 32);
            v6 = atomic_cas64((uint64_t)&g_147ec81f0, v3, v5);
            v7 = v3 == v6;
            v8 = v7 ? v3 : v6;
            if (v3 == v6) {
                *(uint8_t *)v4 = *(uint8_t *)v4 & 0xe0;
                *(uint64_u *)(((char *)(v4)) + 4) = 0xbf8000004cbebc20;
                *(v256_u *)(((char *)(v4)) + 12) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v4)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v4)) + 112) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v4)) + 80) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v4)) + 128) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v4)) + 160) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v4)) + 168) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v4)) + 176) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)(v4)) + 184) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)(v4)) + 192) = 0;
                *(uint32_u *)(((char *)(v4)) + 200) = 0;
                *(uint64_u *)(((char *)(v4)) + 208) = 0;
                *(uint32_u *)(((char *)(v4)) + 216) = 0;
                *(uint64_u *)(((char *)(v4)) + 224) = 0;
                *(uint32_u *)(((char *)(v4)) + 232) = 0;
                *(uint64_u *)(((char *)(v4)) + 240) = 0;
                *(uint32_u *)(((char *)(v4)) + 248) = 0;
                *(uint64_u *)(((char *)(v4)) + 256) = 0;
                *(uint32_u *)(((char *)(v4)) + 264) = 0;
                *(uint64_u *)(((char *)(v4)) + 272) = 0;
                *(uint32_u *)(((char *)(v4)) + 280) = 0;
                *(uint64_u *)(((char *)(v4)) + 352) = 0;
                *(v256_u *)(((char *)(v4)) + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v4)) + 288) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v4)) + 360) = 0x7f7fffff;
                *(uint32_u *)(((char *)(v4)) + 368) = 0;
                *(v256_u *)(((char *)(v4)) + 376) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v4)) + 416) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v4)) + 424) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v4)) + 432) = 0x4cbebc20ccbebc20;
                *(uint64_u *)(((char *)(v4)) + 440) = 0;
                *(uint8_t *)(((char *)(v4)) + 448) = 1;
                v9 = ((char *)(v4)) + 449;
                *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xf8) | 6;
                *(uint32_u *)(((char *)(v4)) + 452) = 0;
                *(uint32_u *)(((char *)(v4)) + 464) = 0xffffffff;
                a1->f0x70_64 = (uint64_t)v4;
                return;
            }
            v3 = v8;
        } while ((~v3 & 0xffff00000000) != 0);
        v4 = NULL;
    }
    a1->f0x70_64 = (uint64_t)v4;
    return;
}
