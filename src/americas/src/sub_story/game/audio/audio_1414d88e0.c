#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414d88e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1414d88e0(struct s_1414d88e0_0 *a1, struct s_1414d88e0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1;
    struct s_1414d88e0_32 *v2;
    struct s_1414d8ab0_0 *v3;
    uint32_t local_34;

    if (a2 == NULL) {
        return;
    }
    sub_144dd3330(a2->f0x8_32, &local_34);
    v1 = local_34;
    v2 = (struct s_1414d88e0_32 *)sub_144dd3550(sub_144ddb100(2), v1, 28);
    if (v2 == NULL) {
        return;
    }
    sub_14133ac30(a1, v2);
    sub_1414d89c0(a1, v2);
    v3 = (struct s_1414d8ab0_0 *)sub_1414d89b0(a1->f0x3b8_64, a1->f0x3c0_32, v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1414d8ab0(v3, a2, a3, a4, a5, a6) != 0 && v2->f0x8_32 != 0x949f37d0) {
            a1->f0x651_8 = 0;
        }
    }
    return;
}

uint64_t sub_1414d89b0(void *a1, uint32_t a2, struct s_1401cba40_2 *a3)
{
    return sub_1401cba40(a1, a2, a3);
}

void sub_1414d89c0(struct s_1414d89c0_0 *a1, struct s_1414d89c0_1 *a2)
{
    uint32_t v1, v2;
    struct s_1414d89c0_32 *v3;
    struct s_1414d8a40_0 *v4;
    uint64_t local_20;

    v1 = a1->f0x3c0_32;
    if (v1 != 0) {
        v2 = a2->f0x8_32;
        v3 = *(ptr_u *)(a1->f0x3b8_64 + ((uint64_t)(v2 % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v2 == v3->f0x0_32) {
                return;
            }
        }
    }
    v4 = (struct s_1414d8a40_0 *)sub_144f97130(40);
    if (v4 != NULL) {
        sub_1414d8a40(v4);
    }
    local_20 = (uint64_t)v4;
    sub_14133add0((void *)a1 + 952, (void *)a2 + 8, &local_20);
    return;
}

struct s_1414d8a40_0 *sub_1414d8a40(struct s_1414d8a40_0 *a1)
{
    *(uint128_u *)a1 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 16) = 0;
    }
    a1->f0x20_8 = 1;
    return a1;
}

int8_t sub_1414d8ab0(struct s_1414d8ab0_0 *a1, struct s_1414d8ab0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3, v9, v10;
    void *v4, *v8;
    uint64_t v5, v6, v7, v11, v12;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 << 4;
        v6 = 0;
        do {
            if (__builtin_expect(!!(*(uint64_u *)(v4 + v6) == (uint64_t)a2), 0)) {
                return 0;
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    if (v3 != a1->f0x0_32) {
        v7 = v3;
        v8 = (void *)a1->f0x8_64;
    } else {
        v9 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 4);
        v10 = a1->f0x4_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            memcpy(v8, a1->f0x8_64, (uint64_t)v10 << 4);
        }
        v11 = a1->f0x8_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x0_32 = v9;
        v7 = a1->f0x4_32;
    }
    a1->f0x4_32 = v7 + 1;
    if (v8 != NULL) {
        sub_1414d8c00(v8 + ((uint64_t)(uint32_t)v7 << 4), a2, a3, a4, v1, v2);
        v7 = a1->f0x4_32 - 1;
    }
    v12 = (uint64_t)a1 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 16;
    *(uint32_u *)v12 = (*(uint32_u *)v12 & ~((uint32_t)1 << ((uint32_t)v7 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v7 & 0x1f)) & -(int32_t)((a2->f0x1_32 & 3) == 1));
    return 1;
}

struct s_1414d8c00_0 *sub_1414d8c00(struct s_1414d8c00_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a6;
    v2 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = insert128(insert128(insert128((uint128_t)(uint32_t)a3, a4, 8, 8), v2, 16, 8), v1, 24, 8);
    return a1;
}
