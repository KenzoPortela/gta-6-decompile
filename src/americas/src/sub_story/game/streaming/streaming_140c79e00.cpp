#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/camera/camera_1404dd120.h"
#include "americas/src/sub_story/game/network/network_1407dd900.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fb70.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/task/ai_14144f840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_1420a8b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5150.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140c79e00(void *a1, uint64_t a2, uint32_t a3, struct class_146303670 *a4)
{
    struct s_140c79e00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140c79e00_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 38) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 608) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab150));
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
                a4 = ((struct class_146303670 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146303670 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab150));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 38) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140c79f30(struct s_140c79f30_0 *a1, uint64_t a2, struct s_140c79f30_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146303670 *)((struct class_146303670 *)a3))->vf1();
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

int32_t class_146303670::vf1()
{
    return this->sub_140c79fe0();
}

void sub_140c79f90(struct s_140c79f90_0 *a1, uint64_t a2)
{
    struct s_140c79f90_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140c79f90_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 138) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1096)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab150));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

int32_t class_146303670::sub_140c79fe0()
{
    uint64_t v1;
    struct s_140c79fe0_32 *v2;
    uint32_t v3;

    this->f0x49_8 = 0;
    this->f0x68_32 = 0;
    this->f0x48_8 = 255;
    sub_140c7a0f0(this, 0, 0);
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_140c79fe0_32 *)sub_140c7a060(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            sub_140c7a040(((void *)(this->f0x18_64)), (uint16_t)v2->f0x1c_32);
        }
    }
    this->f0x7c_32 = 0;
    v3 = (this->f0x10_32 & 0xfffffffc) + 1;
    this->f0x10_32 = v3;
    return v3;
}

void sub_140c7a040(void *a1, uint16_t a2)
{
    if ((a2 >> 11) & 1 && a1 != NULL) {
        sub_142ee5150(((struct s_142ee5150_0 *)(((char *)(a1)) + 400)), 1); return;
    }
    return;
}

void *sub_140c7a060(uint32_t a1)
{
    struct s_140c7a060_32 *v1;
    struct s_140c7a060_33 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_140c7a060_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (void *)v1->f0x1568_64;
    }
    v2 = (struct s_140c7a060_33 *)sub_144ef6310(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((uint64_t)(sub_140fc6620(v2->f0x24_32)));
        if (v3 != 0) {
            v4 = *(uint32_u *)v3;
            if (v4 != 0) {
                return ((void *)(sub_140c9ed50(v4)));
            }
        }
    }
    return ((void *)(sub_140c7a0c0(a1)));
}

uint64_t sub_140c7a0c0(uint32_t a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)(sub_144e59150(a1) + 348);
    v2 = *(uint32_u *)(((char *)(sub_144ef6450(v1))) + 56);
    return sub_140c9ed50(v2);
}

void sub_140c7a0f0(struct s_140c7a0f0_0 *a1, struct s_140d2fc30_0 *a2, uint8_t a3)
{
    bool v1;
    void *v2;
    struct s_142eca920_0 *v3;

    v1 = a2 != NULL;
    if (__builtin_expect(!!(!v1), 0)) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v2 == NULL) {
            return;
        }
        a2 = (struct s_140d2fc30_0 *)sub_142ede720(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), ((struct s_1400016d0_33 *)(v2)));
        if (a2 == NULL) {
            return;
        }
    }
    if (__builtin_expect(!!((uint64_t)a2 == a1->f0x18_64), 1)) {
        return;
    }
    sub_142eca920(a2, ((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    a1->f0x20_64 = a1->f0x18_64;
    sub_140d2fb70(a1, 0);
    sub_140d2fb70(a1, a2);
    v3 = (struct s_142eca920_0 *)a1->f0x20_64;
    if (v3 == NULL) {
        sub_1420a8b50(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1304))), a1);
    } else {
        sub_142eca920(v3, 0);
        ((void (*)(FD_ANYARGS))sub_14144f840)(a1, 0);
    }
    if (((a3 ^ 1) | v1) != 0) {
        return;
    }
    sub_1404dd120(a1); return;
}

struct class_146303670 *class_146303670::ctor()
{
    struct class_146303670 *self = this;
    uint64_t v1;

    self->f0x8_64 = 0;
    self->vt = ((struct class_146303670_vtbl *)((void *)&g_146303670));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        self->f0x10_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    self->f0x28_64 = 0;
    ((struct class_1463948f0 *)((struct class_1463948f0 *)&self->f0x30_64))->ctor();
    self->f0x30_64 = (uint64_t)&g_1463058e0;
    self->f0x38_16 = 0;
    self->f0x40_64 = 0;
    self->f0x67_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 80) = 0;
    self->f0x60_32 = 0;
    self->f0x6c_64 = 0xffffffffffffffff;
    self->f0x74_8 = 0;
    self->f0x78_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        self->f0x7c_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 128) = 0;
    self->f0x90_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 148) = 0;
    self->f0xa4_32 = 0;
    self->f0xa8_64 = 0x1ffff;
    return self;
}
