#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141523780.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"

uint64_t sub_141523780(void *a1, uint64_t a2, uint32_t a3, struct class_1465290c0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11, v15;
    uint8_t v4, v17;
    struct s_141523780_32 *v5;
    bool v10;
    void *v13;
    struct s_141523780_33 *v14;
    uint16_t v16;

    if ((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 24) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbe040 + 384) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf424 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafb8));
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
                a4 = ((struct class_1465290c0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465290c0 *)(a4))->ctor();
                goto L_b13;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b13:
    v14 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafb8));
    v15 = a3 & 0x1ffff;
    v16 = ((uint64_t)a4 - v14->f0x0_64) / v14->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)(*(uint32_u *)&g_14abbe024 * v15 + 24) << 1)) = v16;
    v17 = *(uint8_t *)(g_14abbf424 + v1);
    if (v17 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v15 * *(uint32_u *)v2 + v17) << 1)) = v16;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_141523950(struct s_141523950_0 *a1, uint64_t a2, struct s_141523950_2 *a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5;
    void *v3, *v6;

    a3->f0x8_64 = a2;
    ((struct class_1465290c0 *)((struct class_1465290c0 *)a3))->vf1((uint64_t)(&v1));
    v2 = *(uint32_u *)&g_1499338cc;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1499338d0;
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

uint64_t class_1465290c0::vf1(uint64_t x1)
{
    uint64_t v1;

    v1 = this->f0x8_64;
    sub_141523a90(this);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145218c30)(((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)))));
}

void sub_1415239f0(struct s_1415239f0_0 *a1, uint64_t a2)
{
    struct s_1415239f0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1415239f0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 93) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 736)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafb8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465290c0 *class_1465290c0::ctor()
{
    void *v1;

    ((struct class_1465a8df0 *)((struct class_1465a8df0 *)this))->ctor_2();
    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_1465290c0_vtbl *)((void *)&g_1465290c0));
    ((struct class_1465f5600 *)((struct class_1465f5600 *)v1))->ctor(2, 0);
    this->f0x158_32 = 0x1ffff;
    ((struct class_1465a8df0 *)(this))->sub_140a2cf20(((struct s_140637e10_0 *)(v1)));
    return this;
}

void sub_141523a90(struct class_1465290c0 *a1)
{
    uint64_t v1;
    struct class_1465293f0 *v2;
    struct class_1465293f0 *v3;
    uint8_t v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct class_1465293f0 *)sub_144f97130(216);
    if (v2 != NULL) {
        ((struct class_1461fcc80 *)((struct class_1461fcc80 *)v2))->ctor(v1, 1);
        v2->vt = ((struct class_1465293f0_vtbl *)((void *)&g_1465293f0));
        v2->f0xd0_32 = 0;
        v2->f0xd4_8 = 1;
    }
    v3 = (struct class_1465293f0 *)sub_144f97130(216);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 255;
    } else {
        ((struct class_1461fcc80 *)((struct class_1461fcc80 *)v3))->ctor(v1, 1);
        v3->vt = ((struct class_1465293f0_vtbl *)((void *)&g_1465293f0));
        v3->f0xd0_32 = 1;
        v3->f0xd4_8 = 1;
        v4 = v3->f0xc9_8 | 0xc;
    }
    v2->f0xc9_8 = v2->f0xc9_8 | 0xc;
    v3->f0xc9_8 = v4;
    a1->f0x70_64 = (uint64_t)v2;
    a1->f0x78_64 = (uint64_t)v3;
    a1->f0x15c_8 = a1->f0x15c_8 & 0xfc;
    return;
}
