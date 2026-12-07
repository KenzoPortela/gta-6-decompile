#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7af40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b7af40(void)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_145b7b160_0 *v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5200;
        v3 = *(uint32_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5200;
        v3 = *(uint32_u *)v2;
    }
    *(uint32_u *)v2 = 0xffffffff;
    sub_145b7b0e0();
    sub_145b7b060();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)v2 = v3;
    v4 = (struct s_145b7b160_0 *)sub_144f97130(32);
    if (v4 != NULL) {
        sub_145b7b010(v4);
    }
    *(ptr_u *)&g_14a210cb0 = v4;
    return;
}

struct s_145b7b160_0 *sub_145b7b010(struct s_145b7b160_0 *a1)
{
    struct s_145b7b010_32 *v1;
    uint64_t v2;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x72b6a7f4, 1);
    ((void (*)(FD_ANYARGS))sub_145b7b160)(a1, (uint32_t)v2, 244);
    return a1;
}

void sub_145b7b060(void)
{
    struct s_145b7b060_32 *v1;
    uint64_t v2, v4;
    struct s_145b7b060_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x11741695, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 149), 149);
    v3 = (struct s_145b7b060_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 168);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498f14e8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b7b0e0(void)
{
    struct s_145b7b0e0_32 *v1;
    uint64_t v2, v4;
    struct s_145b7b0e0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xd984b168, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 104), 104);
    v3 = (struct s_145b7b0e0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 304);
    }
    v4 = local_18;
    *(ptr_u *)&g_14764a8f0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b7b160(struct s_145b7b160_0 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v11;
    struct s_145b7b160_32 *v10;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 > a2) {
            v3 = a2;
            v2 = a1->f0x8_64;
            v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            v5 = (v3 << 3) + (v3 << 4);
            do {
                CloseHandle(*(uint64_u *)(v2 + v5 + 8));
                v5 = v5 + 24;
            } while (v4 != v5);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v6 = v1;
        } else {
            sub_145b7b210(a1, a2);
            v6 = a1->f0x4_32;
        }
        if (v6 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v7 = a2;
        v8 = v6;
        v9 = (v8 << 3) + (v8 << 4);
        v10 = (struct s_145b7b160_32 *)(a1->f0x8_64 + v9);
        v11 = (v7 << 3) + (v7 << 4) - v9;
        do {
            if (v10 != NULL) {
                v10->f0x0_32 = 0;
                v10->f0x8_64 = sub_1419ecd00();
                v10->f0x10_32 = 0;
            }
            v10 = (void *)v10 + 24;
            v11 = v11 - 24;
        } while (v11 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_145b7b210(struct s_145b7b210_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v9, v10;
    uint32_t v3;
    void *v4, *v7, *v8;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 + 16);
                *(uint128_u *)v7 = *(uint128_u *)v8;
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v9 = 0;
        do {
            CloseHandle(*(uint64_u *)(v4 + v9 + 8));
            v9 = v9 + 24;
        } while (v5 != v9);
    }
    v10 = a1->f0x8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
