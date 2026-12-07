#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fb150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

uint64_t sub_1458fb150(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;
    struct s_14105d0c0_0 *v2;
    struct s_1458fb150_32 *v3;

    v1 = a4 ^ 1;
    sub_140004b40(&g_1476d0398);
    v2 = *(ptr_u *)a1;
    if (__builtin_expect(!!(((a3 > 2) | v1 | (v2 == NULL)) == 0), 0)) {
        v3 = (struct s_1458fb150_32 *)sub_1458fb4b0(v2, a2);
        if (v3 != NULL) {
            sub_14105d0c0(v2, v3->f0x10_32, *(uint32_u *)(g_1462051e4 + ((uint64_t)a3 << 2)));
        }
    }
    return sub_144d9dab0(&g_1476d0398);
}

void sub_1458fb1d0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a5;
    if ((~a2 | (a3 ^ 4)) != 0) {
        v2 = a3;
        if (__builtin_expect(!!(a2 == 0), 1)) {
            v3 = 8;
            sub_1458fb270(a1 + v3, v2, a4, v1); return;
        }
        if (a2 != 3) {
            if (a2 != 1) {
                return;
            }
            v3 = 184;
            sub_1458fb270(a1 + v3, v2, a4, v1); return;
        }
    } else {
        sub_1458fb270(a1 + 8, 4, a4, v1);
        sub_1458fb270(a1 + 184, 4, a4, v1);
        v2 = 4;
    }
    v3 = 288;
    sub_1458fb270(a1 + v3, v2, a4, v1); return;
}

void sub_1458fb270(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_18[21];

    if (__builtin_expect(!!(a2 != 4), 0)) {
        if (a2 > 3) {
            return;
        }
        switch ((uint64_t)a2) {
        case 0:
            *(uint64_u *)&local_18[8] = 0;
            *(ptr_u *)local_18 = (void *)&g_1461cba10;
            *(uint32_u *)&local_18[16] = 1;
            v1 = (uint64_t)local_18;
            break;
        case 1:
            *(uint64_u *)&local_18[8] = 0;
            *(uint32_u *)&local_18[16] = 2;
            *(ptr_u *)local_18 = (void *)&g_1461cba10;
            v1 = (uint64_t)local_18;
            break;
        case 2:
            *(uint64_u *)&local_18[8] = 0;
            *(ptr_u *)local_18 = (void *)&g_1461cba10;
            *(uint32_u *)&local_18[16] = 3;
            v1 = (uint64_t)local_18;
            sub_1458fb350(a1, v1);
            return;
        case 3:
            *(uint64_u *)&local_18[8] = 0;
            *(ptr_u *)local_18 = (void *)&g_1461cba10;
            *(uint32_u *)&local_18[16] = 4;
            v1 = (uint64_t)local_18;
            sub_1458fb350(a1, v1);
            return;
        default:
            __unreachable();
        }
        *(uint8_t *)(v1 + 20) = a3;
        *(uint8_t *)(v1 + 21) = a4;
    } else {
        *(uint64_u *)&local_18[8] = 0;
        *(ptr_u *)local_18 = (void *)&g_1461cba10;
        *(uint32_u *)&local_18[16] = 5;
        *(uint8_t *)&local_18[20] = a3;
        v1 = (uint64_t)local_18;
    }
    sub_1458fb350(a1, v1);
    return;
}

void sub_1458fb350(void *a1, struct s_1458fb360_1 *a2)
{
    sub_1458fb360(a1 + 8, a2); return;
}

void sub_1458fb360(struct s_1458fb360_0 *a1, struct s_1458fb360_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1458fb3e0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
        *(ptr_u *)v4 = (void *)&g_146317210;
        *(uint32_u *)(v4 + 8) = a2->f0x8_32;
        *(uint32_u *)(v4 + 12) = a2->f0xc_32;
        *(ptr_u *)v4 = (void *)&g_1461cba10;
        *(uint32_u *)(v4 + 16) = a2->f0x10_32;
        *(uint16_u *)(v4 + 20) = a2->f0x14_16;
    }
    return;
}

void sub_1458fb3e0(struct s_1458fb3e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7;
    uint32_t v4;
    void *v8, *v9;
    uint64_t local_28;

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 4);
    sub_144fc9930(&local_28, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(local_28);
    v4 = a1->f0x4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v6 = a1->f0x8_64 + 16;
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v7 = 0;
        for (;;) {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                *(ptr_u *)v8 = (void *)&g_146317210;
                v9 = (void *)(v6 + v7);
                *(uint32_u *)(v8 + 8) = *(uint32_u *)(v9 - 8);
                *(uint32_u *)(v8 + 12) = *(uint32_u *)(v9 - 4);
                *(ptr_u *)v8 = (void *)&g_1461cba10;
                *(uint32_u *)(v8 + 16) = *(uint32_u *)v9;
                *(uint16_u *)(v8 + 20) = *(uint16_u *)(v9 + 4);
            }
            v7 = v7 + 24;
            if (v5 == v7) break;
        }
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = v3;
    a1->f0x0_32 = a2;
    return;
}

void *sub_1458fb4b0(struct s_1458fb4b0_0 *a1, uint32_t a2)
{
    struct s_1458fb4b0_32 *v1;
    uint32_t v2;
    struct s_1458fb4b0_34 *v3;
    uint16_t v4, v8, v14;
    void *v5, *v6, *v9, *v15;
    struct s_1458fb4b0_35 *v7;
    uint64_t v10, v11, v16;
    struct s_1458fb4b0_36 *v12;
    struct s_1458fb4b0_37 *v13;
    struct s_1458fb4b0_38 *v17;
    struct s_1458fb4b0_39 *v18;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1458fb4b0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 24);
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14929bbc0;
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)v3->f0x10_64;
    v6 = v5 + ((uint64_t)v4 << 3);
    do {
        v7 = *(ptr_u *)v5;
        v8 = v7->f0x88_16;
        if (v8 == 0) goto continue_1458fb53a;
        v9 = (void *)v7->f0x80_64;
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v9 + v11);
            if (v12 == NULL || v2 != v12->f0x0_32) goto continue_1458fb531;
            v13 = (struct s_1458fb4b0_37 *)v12->f0x10_64;
            if (v13 == NULL) {
                return NULL;
            }
            v14 = v13->f0x28_16;
            if (v14 == 0) {
                return NULL;
            }
            v15 = (void *)v13->f0x20_64;
            v16 = 0;
            for (;;) {
                v17 = *(ptr_u *)(v15 + (v16 << 3));
                if (v17 == NULL) goto continue_1458fb578;
                v18 = (struct s_1458fb4b0_39 *)v17->f0x8_64;
                if (v18 != NULL && v18->f0x18_32 == a2) {
                    return (void *)v17;
                }
            continue_1458fb578:
                v16 = v16 + 1;
                if (v14 == v16) {
                    return NULL;
                }
            }
        continue_1458fb531:
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_1458fb53a:
        v5 = v5 + 8;
    } while (v5 != v6);
    return NULL;
}
