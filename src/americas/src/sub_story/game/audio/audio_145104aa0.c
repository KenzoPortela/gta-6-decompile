#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145104aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_140252910.h"
#include "americas/src/sub_story/game/task/ai_140252980.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/task/ai_140ed1030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14502fd60.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"

uint64_t sub_145104aa0(struct s_145104aa0_0 *a1)
{
    uint32_t v1, v4, v5, v9, v10, v12, v13, v14;
    struct s_145104aa0_33 *v2;
    struct s_145104aa0_32 *v3;
    void *v6, *v8, *v11;
    struct s_145104d50_0 *v7;
    uint8_t local_68[48];

    v1 = a1->f0x8_32;
    v2 = (struct s_145104aa0_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = (struct s_145104d50_0 *)a1->f0x0_64;
    v2 = (struct s_145104aa0_33 *)sub_145049640(*(uint32_u *)(v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v8 = (void *)sub_145104c10(v2);
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_140252910(local_68, v7, v2);
    v9 = atomic_add32((uint64_t)&v2->f0x8a8_32, 1);
    v10 = v9 + 1;
    if (__builtin_expect(!!(v10 < v2->f0x14c_32 && v10 <= 122), 1)) {
        v11 = (void *)v2 + 1360;
        v12 = v10;
        do {
            *(uint64_u *)&local_68[40] = ((uint64_t)v12 << 5) + v2->f0x150_64;
            sub_145104c80(v7, v11, local_68, v8, v12, a1->f0xc_32);
            v13 = atomic_add32((uint64_t)&v2->f0x8a8_32, 1);
            v14 = v13 + 1;
            v12 = v14;
        } while (((v12 < v2->f0x14c_32) & (v12 < 123)) != 0);
    }
    v2 = (struct s_145104aa0_33 *)sub_145104c50(v2);
    return (uint64_t)v2;
}

void *sub_145104c10(struct s_145104c10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x898_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (void *)sub_144f97130(7880);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 123;
        }
        a1->f0x898_64 = (uint64_t)v1;
    }
    return v1;
}

int32_t sub_145104c50(void *a1)
{
    uint64_t v1;

    v1 = sub_14502fd60();
    if ((uint32_t)v1 != -1) {
        v1 = (int32_t)v1;
        *(uint64_u *)(a1 + (v1 << 3) + 392) = 0;
    }
    return v1;
}

void sub_145104c80(struct s_145104d50_0 *a1, struct s_145104c80_1 *a2, struct s_1402529b0_3 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2;
    void *v3, *v5, *v6;
    uint64_t v4, v7;

    v1 = a5;
    v2 = a6;
    if (a2->f0x4_32 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint64_t)a4 + ((uint64_t)v1 << 6) + 16;
    v5 = v3;
    v6 = v3;
    do {
        v7 = ((((uint64_t)v3 - (uint64_t)v6) >> 3) & 0xffffffff) << 3;
        if ((uint8_t)sub_145104d50(a1, *(uint64_u *)v5, a3, *(uint64_u *)v4 + v7) != 0) {
            sub_1402529b0(a1, v2, *(uint64_u *)v5, a3, v7 + *(uint64_u *)v4);
        }
        v6 = (void *)a2->f0x8_64;
        v5 = v5 + 8;
        v3 = v3 + 8;
    } while ((uint64_t)v5 != (uint64_t)v6 + ((uint64_t)a2->f0x4_32 << 3));
    return;
}

int8_t sub_145104d50(struct s_145104d50_0 *a1, struct s_145104d50_1 *a2, struct s_145105480_0 *a3, void *a4)
{
    struct s_145104d50_32 *v1;
    struct s_145104d50_33 *v2;
    uint64_t v3, v11, v12, v14;
    uint32_t v4, v6, v9, v10;
    struct s_145104d50_34 *v5, *v8;
    struct s_145104d50_35 *v7;
    bool v13;
    uint8_t v15;

    v1 = (struct s_145104d50_32 *)sub_145105480(a3);
    if (v1->f0x18_8 != 1) {
        *(uint8_t *)(a4 + 4) = 1;
        return 0;
    }
    v2 = (struct s_145104d50_33 *)v1->f0x0_64;
    if (v2->f0x18_32 == 0) {
        *(uint8_t *)(a4 + 4) = 1;
        return 0;
    }
    v3 = sub_1452c83d0(a2->f0x15f0_8);
    if (__builtin_expect(!!((uint8_t)v3 != 0 && a2->f0x15e8_8 != 2), 0)) {
        if ((uint8_t)sub_140252980(a2) == 0) {
            *(uint8_t *)(a4 + 4) = 1;
            return 0;
        }
        v3 = (uint32_t)v3;
    }
    v4 = a2->f0x1600_32;
    if (v4 != 1000) {
        v5 = (struct s_145104d50_34 *)v1->f0x8_64;
        if (v5 == NULL) {
            v5 = (struct s_145104d50_34 *)(v2->f0x10_64 + 8);
        }
        if (__builtin_expect(!!(v5->f0xc_32 != v4), 1)) {
            *(uint8_t *)(a4 + 4) = 1;
            return 0;
        }
    }
    v6 = a2->f0x1604_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (struct s_145104d50_35 *)v2->f0x8_64;
        v8 = (struct s_145104d50_34 *)v1->f0x8_64;
        if (v8 == NULL) {
            v8 = (struct s_145104d50_34 *)(v2->f0x10_64 + 8);
        }
        if (*(uint32_u *)(v7->f0x30_64 + (uint64_t)v8->f0x4_32 * 24) != v6) {
            *(uint8_t *)(a4 + 4) = 1;
            return 0;
        }
    }
    v9 = a2->f0x160c_32;
    if (v9 != 0) {
        v10 = v2->f0x0_32;
        v11 = ((uint64_t)v9 << 2) - 4;
        v12 = 0;
        for (;;) {
            v13 = v10 == *(uint32_u *)((void *)a2 + v12 + 5648);
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v13;
            if (__builtin_expect(!!(v13), 0)) {
                return v3;
            }
            v14 = v12 + 4;
            if (v11 == v12) {
                return v3;
            }
            v12 = v14;
        }
    }
    if ((uint8_t)v3 != 0) {
        v15 = a2->f0x15e9_8;
        if (v15 == 2) {
            if (*(uint8_t *)(a4 + 5) != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            *(uint8_t *)(a4 + 4) = 1;
            return 0;
        }
        v3 = (v3 & 0xffffffffffffff00) | v15;
    }
    if (a1->f0x90_32 != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    *(uint8_t *)(a4 + 4) = 1;
    return 0;
}
