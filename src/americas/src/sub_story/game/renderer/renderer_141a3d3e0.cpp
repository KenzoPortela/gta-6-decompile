#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3d3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401621f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141a3d3e0(void *a1, uint64_t a2, uint32_t a3, struct class_146535880 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_141a3d3e0_32 *v5;
    bool v10;
    void *v13;
    struct s_141a3d3e0_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf41c + v1);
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
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab028));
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
                a4 = ((struct class_146535880 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_146535880 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf41c + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab028));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_141a3d550(struct s_141a3d550_0 *a1, uint64_t a2, struct s_141a3d550_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146535880 *)((struct class_146535880 *)a3))->vf1();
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

void sub_141a3d5a0(struct s_141a3d5a0_0 *a1, uint64_t a2)
{
    struct s_141a3d5a0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141a3d5a0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 53) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 416)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab028));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146535880 *class_146535880::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146535880_vtbl *)((void *)&g_146535880));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x38_32 = 0;
    }
    this->f0x3c_8 = (this->f0x3c_8 & 0xf0) | 0xa;
    this->f0x40_64 = 4;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_32 = 0;
    return this;
}

uint64_t class_146535880::vf1()
{
    uint32_t v1, v4, v7, v10;
    void *v2, *v3, *v5, *v6, *v8, *v9, *v11, *v12;

    v1 = this->f0x44_32;
    this->f0x44_32 = v1 + 1;
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1);
    v3 = ((char *)(v2)) + 72;
    *(uint32_u *)(((char *)(v2)) + 88) = 0;
    *(uint128_u *)v3 = 0;
    *(uint8_t *)(((char *)(v2)) + 92) = 1;
    *(uint32_u *)(((char *)(v2)) + 96) = 0;
    sub_141a3d7c0(((struct s_141a3d7c0_0 *)(v3)), 1.0f, 1.0f);
    v4 = this->f0x44_32;
    this->f0x44_32 = v4 + 1;
    v5 = ((char *)((void *)this)) + ((uint64_t)v4 * 9 + (uint64_t)v4 * 18 + v4);
    v6 = ((char *)(v5)) + 72;
    *(uint32_u *)(((char *)(v5)) + 88) = 0;
    *(uint128_u *)v6 = 0;
    *(uint8_t *)(((char *)(v5)) + 92) = 1;
    *(uint32_u *)(((char *)(v5)) + 96) = 0;
    sub_141a3d7c0(((struct s_141a3d7c0_0 *)(v6)), 1.0f, -1.0f);
    v7 = this->f0x44_32;
    this->f0x44_32 = v7 + 1;
    v8 = ((char *)((void *)this)) + ((uint64_t)v7 * 9 + (uint64_t)v7 * 18 + v7);
    v9 = ((char *)(v8)) + 72;
    *(uint32_u *)(((char *)(v8)) + 88) = 0;
    *(uint128_u *)v9 = 0;
    *(uint8_t *)(((char *)(v8)) + 92) = 1;
    *(uint32_u *)(((char *)(v8)) + 96) = 0;
    sub_141a3d7c0(((struct s_141a3d7c0_0 *)(v9)), -1.0f, 1.0f);
    v10 = this->f0x44_32;
    this->f0x44_32 = v10 + 1;
    v11 = ((char *)((void *)this)) + ((uint64_t)v10 * 9 + (uint64_t)v10 * 18 + v10);
    v12 = ((char *)(v11)) + 72;
    *(uint128_u *)v12 = 0;
    *(uint32_u *)(((char *)(v11)) + 88) = 0;
    *(uint8_t *)(((char *)(v11)) + 92) = 1;
    *(uint32_u *)(((char *)(v11)) + 96) = 0;
    return sub_141a3d7c0(((struct s_141a3d7c0_0 *)(v12)), -1.0f, -1.0f);
}

uint64_t sub_141a3d7c0(struct s_141a3d7c0_0 *a1, float a2, float a3)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = v1 >> 32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v2;
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x18_f32 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.0007324442f;
    a1->f0xc_32 = as_u32(a2);
    a1->f0x10_32 = as_u32(a3);
    return v2;
}
