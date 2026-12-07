#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba4530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/scene/scene_14063a370.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/scene/scene_140ec77f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140ba4530(void *a1, uint64_t a2, uint32_t a3, struct class_146535370 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_140ba4530_32 *v5;
    bool v10;
    void *v13;
    struct s_140ba4530_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf411 + v1);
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
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf20));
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
                a4 = ((struct class_146535370 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_146535370 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf411 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf20));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140ba46a0(struct s_140ba46a0_0 *a1, uint64_t a2, struct s_140ba46a0_2 *a3)
{
    struct s_140ba4740_16 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    a3->f0x8_64 = a2;
    v1 = (struct s_140ba4740_16 *)((struct class_146535370 *)((struct class_146535370 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = (struct s_140ba4740_16 *)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return (uint64_t)v1;
}

void sub_140ba46f0(struct s_140ba46f0_0 *a1, uint64_t a2)
{
    struct s_140ba46f0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140ba46f0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 42) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 328)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf20));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146535930 *class_146535370::vf1()
{
    struct s_140ba4740_32 *v1, *v8;
    uint8_t v2, v3, v7;
    struct s_140ba4740_34 *v4;
    struct s_140ba4740_16 *v5, *v6;

    v1 = (struct s_140ba4740_32 *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 == 3) {
            v3 = *(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 43);
            v4 = (struct s_140ba4740_34 *)v1->f0x20_64;
            v5 = (struct s_140ba4740_16 *)sub_140ba4880(v4->f0x58_32, v4->f0x84_8, ((char *)((void *)v1)) + 64, (v3 ^ 1) & ((v3 & 2) >> 1));
            this->f0x20_64 = (uint64_t)v5;
            this->f0x18_64 = (uint64_t)v5;
            if (v5 != NULL) {
                v5->f0x48_64 = (uint64_t)v1;
                v5->f0x154_8 = v5->f0x154_8 | 1;
            }
        }
    } else {
        this->sub_140ba49e0(v1);
    }
    v6 = (struct s_140ba4740_16 *)this->f0x18_64;
    if (v6 == NULL) {
        return v6;
    }
    v7 = v6->f0x154_8;
    if ((v7 & 1) == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_140ba4740_32 *)v6->f0x48_64;
    }
    if (__builtin_expect(!!(v8 != v1), 0)) {
        v6->f0x48_64 = (uint64_t)v1;
        v6->f0x154_8 = (v7 & 0xfe) | (v1 != NULL);
    }
    return v6;
}

struct class_146535370 *class_146535370::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146535370_vtbl *)((void *)&g_146535370));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_16 = 255;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0xfffffff;
    return this;
}

void *sub_140ba4880(uint32_t a1, uint8_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    struct s_140ba4880_32 *v2;
    v256_t v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12, *v13, *v14, *v15, *v17, *v18, *v19, *v20;
    uint8_t v16;
    uint8_t local_88[97];

    v1 = ((uint64_t)(sub_144e4c850(a1, a2)));
    if (v1 != 0) {
        *(uint64_u *)local_88 = v1;
        *(uint64_u *)&local_88[8] = 0;
        *(uint8_t *)&local_88[96] = 1;
        *(uint32_u *)&local_88[16] = 13;
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab490));
        v3 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_88[32] = *(v256_u *)a3;
        *(v256_u *)&local_88[64] = v3;
        v4 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v10 = v2->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
                v11 = (void *)v2->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v12);
                }
                sub_14063a370(((struct class_146535930 *)(v12)), ((struct s_14063a460_1 *)(local_88)), 0);
                sub_1403283c0(((struct s_14002cd70_0 *)(v12)), 0);
                *(ptr_u *)(((char *)(sub_1451e6d40(((struct s_140007c20_0 *)(*(uint64_u *)(((char *)(v12)) + 368))), *(uint64_u *)(((char *)(v12)) + 416)))) + 8) = a3;
                sub_140a0aa20(((struct s_14002cd70_0 *)(v12)), 1);
                sub_14268c0f0(((struct s_14002cd70_0 *)(v12)), 1);
                v13 = ((char *)(v12)) + 442;
                *(uint8_t *)v13 = *(uint8_t *)v13 | 0x78;
                v14 = ((char *)(v12)) + 28;
                *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
                v15 = ((char *)(v12)) + 25;
                v16 = *(uint8_t *)v15;
                v17 = ((char *)(v12)) + 443;
                *(uint8_t *)v17 = *(uint8_t *)v17 | 0x11;
                v18 = ((char *)(v12)) + 26;
                *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
                v19 = ((char *)(v12)) + 24;
                *(uint8_t *)v19 = *(uint8_t *)v19 | 0x10;
                v20 = ((char *)(v12)) + 440;
                *(uint8_t *)v20 = *(uint8_t *)v20 | 2;
                *(uint8_t *)v15 = (v16 & 0x9f) | (a4 << 6) | 0x20;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}

void class_146535370::sub_140ba49e0(struct s_1400016d0_33 *a2)
{
    struct s_140ba49e0_32 *v1;
    struct s_140ba49e0_33 *v2;
    uint64_t v3, v6, v7, v8, v9, v12;
    struct s_140ba49e0_34 *v4;
    v256_t v5;
    bool v10;
    uint32_t v11, v16;
    void *v13, *v14;
    int16_t v15;
    struct s_140ba49e0_36 *v17;
    uint32_t local_9c;
    uint8_t local_98[97];

    v1 = (struct s_140ba49e0_32 *)a2->f0x20_64;
    v2 = (struct s_140ba49e0_33 *)a2->f0x38_64;
    if (v2 == NULL) {
        v3 = ((uint64_t)(sub_144e4c850(v1->f0x58_32, v1->f0x84_8)));
        if (v3 == 0) goto L_b13;
        *(uint64_u *)local_98 = v3;
        *(uint64_u *)&local_98[8] = 0;
        *(uint8_t *)&local_98[96] = 1;
        *(uint32_u *)&local_98[16] = 12;
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab490));
        v5 = *(v256_u *)(((char *)((void *)a2)) + 96);
        *(v256_u *)&local_98[32] = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)&local_98[64] = v5;
        v6 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v12 = v4->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
                v13 = (void *)v4->f0x0_64;
                if (v13 == NULL) break;
                v2 = ((struct class_146535930 *)(((char *)(v13)) + v4->f0x8_32 * (uint32_t)v6));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v2);
                }
                sub_14063a370(v2, ((struct s_14063a460_1 *)(local_98)), a2);
                this->f0x20_64 = (uint64_t)v2;
                sub_140ec7cd0(((struct class_146208640 *)(v2)));
                goto L_b9;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b9:
    this->f0x18_64 = (uint64_t)v2;
    v2->f0x18_8 = v2->f0x18_8 | 0x10;
    v2->f0x1b8_8 = v2->f0x1b8_8 | 2;
    a2->f0xb0_8 = a2->f0xb0_8 | 0x10;
    v14 = ((char *)((void *)this)) + 40;
    sub_144f43730(v1->f0x5c_32, &local_9c);
    sub_144fefc40(v14, local_9c, (__clobbered_r8 & 0xffffffffffff0000) | 33);
    v15 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 4);
    if (v15 != -1) {
        if ((uint16_t)sub_144e25cf0(((struct class_146208640 *)(v2)), (uint32_t)v15) != 0xffff) {
            this->f0x10_8 = this->f0x10_8 | 1;
        }
    }
    v2->f0x1bc_8 = v2->f0x1bc_8 | 0x40;
L_b13:
    v16 = a2->f0x9c_32;
    v17 = (struct s_140ba49e0_36 *)sub_144e34680(v16);
    if (v17 != NULL) {
        if (*(uint8_t *)(((char *)(sub_1404a90c0(v16))) + 81) == 1) {
            sub_140c604e0(((struct s_140275110_33 *)(v17->f0x10_64))); return;
        }
    }
    return;
}
