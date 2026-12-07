#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14145fd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/camera/camera_140f0b7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_14179e7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14145fd10(void *a1, uint64_t a2, uint32_t a3, struct class_1465a3ba0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_14145fd10_32 *v5;
    bool v10;
    void *v13;
    struct s_14145fd10_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf406 + v1);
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
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaed0));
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
                a4 = ((struct class_1465a3ba0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465a3ba0 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf406 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaed0));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_14145fe80(struct s_14145fe80_0 *a1, uint64_t a2, struct s_14145fe80_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_1465a3ba0 *)((struct class_1465a3ba0 *)a3))->vf1();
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

void class_1465a3ba0::vf1()
{
    this->sub_14145ff30(); return;
}

void sub_14145fee0(struct s_14145fee0_0 *a1, uint64_t a2)
{
    struct s_14145fee0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14145fee0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 31) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 240)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaed0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_1465a3ba0::sub_14145ff30()
{
    void *v1;
    struct s_14145ff30_32 *v2;

    if (__builtin_expect(!!(this->f0x8_64 < 16), 0)) {
        return;
    }
    this->sub_140160370();
    v1 = ((char *)((void *)this)) + 320;
    v2 = (struct s_14145ff30_32 *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        v2 = NULL;
    }
    sub_14179e7d0(((struct s_140f0b7b0_0 *)(v1)), ((struct s_140051d40_34 *)(v2))); return;
}

struct class_1465a3ba0 *class_1465a3ba0::ctor()
{
    struct class_1465a3ba0 *self = this;
    self->f0x8_64 = 0;
    self->vt = ((struct class_1465a3ba0_vtbl *)((void *)&g_1465a3ba0));
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x30_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    self->f0x30_64 = (uint64_t)&g_1465a4580;
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 192) = v256(0, 0, 0, 0);
    self->f0x88_64 = (uint64_t)&g_1465a45c0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0xe0_32 = 0;
    }
    self->f0xe8_64 = 0;
    self->f0xf8_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 272) = 0;
    self->f0x108_64 = (uint64_t)&g_14637af58;
    self->f0x120_64 = (uint64_t)&g_1499a9f00;
    *(uint128_t *)(((char *)((void *)self)) + 304) = 0;
    sub_141460090(((struct s_140f0b7b0_0 *)(((char *)((void *)self)) + 320)));
    self->f0x170_8 = 0;
    return self;
}

struct s_141460090_0 *sub_141460090(struct s_141460090_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x14_16 = a1->f0x14_16 | 0x7ff;
    a1->f0x16_8 = (a1->f0x16_8 & 0xe0) | 0xf;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x28_16 = 0;
    }
    return a1;
}
