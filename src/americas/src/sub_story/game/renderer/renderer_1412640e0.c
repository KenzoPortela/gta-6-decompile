#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412640e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412643b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

uint64_t sub_1412640e0(struct s_1412640e0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_1412640e0_33 *v2;
    struct s_1412643b0_0 *v3;
    void *v4, *v6, *v9, *v11, *v13;
    uint64_t v5, v10, v18;
    struct s_14503e5c0_0 *v7;
    struct class_14663bde0 *v8;
    struct s_14503e5c0_0 *v12;
    struct s_1412640e0_34 *v14;
    struct s_1402b8500_0 *v15;
    struct s_14503e5c0_0 *v16;
    struct class_14663bde0 *v17;

    v1 = a1->f0x20_32;
    if (((uint8_t)v1 & 6) != 0) {
        a1->f0x20_32 = v1 & 0xfffffffd;
        if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 0)) {
            a1->f0x20_32 = v1 & 0xfffffff9;
            ((void (*)(FD_ANYARGS))sub_140718800)(a1,   &xmm0);
        }
        v2 = (struct s_1412640e0_33 *)a1->f0x10_64;
        *(ptr_u *)(a1->f0x8_64 + 16) = v2;
        v2->f0x8_64 = a1->f0x8_64;
        *(uint128_u *)&a1->f0x8_64 = v_eq32x4(xmm0, xmm0);
    }
    v3 = (struct s_1412643b0_0 *)a1->f0x90_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1412643b0(v3, a1->f0x98_64);
        *(uint128_t *)&a1->f0x90_64 = 0;
    }
    sub_141264270(a1);
    v4 = (void *)a1->f0x48_64;
    v5 = a1->f0x50_64;
    if (v5 != 0) {
        v6 = v4 + v5 * 48 - 40;
        do {
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_14503e5c0(v7);
            }
            v6 = v6 - 48;
            v5 = v5 - 1;
        } while (v5 != 0);
        v4 = (void *)a1->f0x48_64;
    }
    v8 = *(ptr_u *)&g_14abcc310;
    v8->vt->vf12__purecall(v8, v4);
    a1->f0x58_64 = 0;
    *(uint128_u *)&a1->f0x48_64 = 0;
    v9 = (void *)a1->f0x68_64;
    v10 = a1->f0x70_64;
    if (v10 != 0) {
        v11 = v9 + (v10 << 6) - 16;
        do {
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                sub_14503e5c0(v12);
            }
            v13 = *(ptr_u *)(v11 - 8);
            if ((void *)v13 != &g_146d328f8) {
                sub_1402b8320(*(uint64_u *)v13);
            }
            v14 = *(ptr_u *)(v11 - 16);
            if (v14 != NULL) {
                VCALL(&v14->f0x10_64, 2)((void *)v14 + 16);
            }
            v15 = *(ptr_u *)(v11 - 24);
            if (v15 != NULL) {
                sub_1402b8500(v15);
            }
            v16 = *(ptr_u *)(v11 - 32);
            if (v16 != NULL) {
                sub_14503e5c0(v16);
            }
            v11 = v11 - 64;
            v10 = v10 - 1;
        } while (v10 != 0);
        v9 = (void *)a1->f0x68_64;
    }
    v17 = *(ptr_u *)&g_14abcc310;
    v18 = v17->vt->vf12__purecall(v17, v9);
    *(uint128_u *)&a1->f0x68_64 = 0;
    a1->f0x78_64 = 0;
    return v18;
}

void sub_141264270(struct s_141264270_0 *a1)
{
    uint64_t v1, v3, v5, v6, v7;
    struct class_14663bde0 *v2;
    void *v4, *v9;
    uint16_t v8;
    struct s_14503e5c0_0 *v10;
    struct class_14663bde0 *v11;

    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_141264380(a1->f0x18_64 + 3736, *(uint64_u *)(a1->f0x28_64 + (v1 << 3)));
            v1 = v1 + 1;
            if (v1 >= a1->f0x30_64) break;
        }
    }
    v2 = *(ptr_u *)&g_14abcc310;
    v2->vt->vf12__purecall(v2, a1->f0x28_64);
    a1->f0x38_64 = 0;
    *(uint128_u *)&a1->f0x28_64 = 0;
    v3 = a1->f0x50_64;
    if (v3 == 0) {
        v4 = (void *)a1->f0x48_64;
    } else {
        v5 = 16;
        v6 = 0;
        do {
            v7 = a1->f0x48_64 + v5;
            v8 = *(uint16_u *)(v7 - 16);
            if (v8 <= 13 && ((uint32_t)8720 >> ((uint32_t)v8 & 0x1f)) & 1) {
                sub_14503e5c0(*(uint64_u *)v7);
                v3 = a1->f0x50_64;
            }
            v6 = v6 + 1;
            v5 = v5 + 48;
        } while (v6 < v3);
        v4 = (void *)a1->f0x48_64;
        if (v3 != 0) {
            v9 = v4 + v3 * 48 - 40;
            do {
                v10 = *(ptr_u *)v9;
                if (v10 != NULL) {
                    sub_14503e5c0(v10);
                }
                v9 = v9 - 48;
                v3 = v3 - 1;
            } while (v3 != 0);
            v4 = (void *)a1->f0x48_64;
        }
    }
    v11 = *(ptr_u *)&g_14abcc310;
    v11->vt->vf12__purecall(v11, v4);
    a1->f0x58_64 = 0;
    *(uint128_u *)&a1->f0x48_64 = 0;
    a1->f0x20_32 = a1->f0x20_32 & 0xfffffe1f;
    return;
}

void sub_141264380(struct s_141264380_0 *a1, struct s_141264380_1 *a2)
{
    uint128_t xmm0;
    void *v1;

    v1 = (void *)a2->f0x8_64;
    *(ptr_u *)(a2->f0x0_64 + 8) = v1;
    *(uint64_u *)v1 = a2->f0x0_64;
    *(uint128_u *)a2 = v_eq32x4(xmm0, xmm0);
    a2->f0x0_64 = a1->f0x130_64;
    a1->f0x130_64 = (uint64_t)a2;
    return;
}
