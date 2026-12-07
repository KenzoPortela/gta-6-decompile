#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_14011b580.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/audio/audio_140676150.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/network/network_144f50910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9da0.h"
#include "americas/src/sub_story/game/audio/audio_144fc9dd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144fc9bb0(struct s_144fc9c10_0 *a1, struct s_144fc9c10_3 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;
    struct s_144fc9bb0_32 *v2;
    struct s_144fc9c10_2 *v3;
    uint8_t local_10[12];

    v1 = *(uint8_t *)((void *)a1 + *(uint8_t *)&g_14a95df30 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            v3 = *(ptr_u *)(v2->f0xe0_64 + 144);
            if (v3 != NULL) {
                *(uint64_u *)local_10 = a3;
                *(uint32_u *)&local_10[8] = a4;
                sub_144fc9c10(a1, v2, v3, a2, local_10);
            }
        }
    }
    return;
}

void sub_144fc9c10(struct s_144fc9c10_0 *a1, struct s_144f50b70_1 *a2, struct s_144fc9c10_2 *a3, struct s_144fc9c10_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v11;
    uint128_t v3;
    struct s_144fc9e50_3 *v10;
    uint8_t local_d8[33];
    uint8_t local_b0[12];
    uint8_t local_a0[12];
    uint8_t local_90[16];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a4->f0x10_64;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint128_u *)a5;
    *(uint8_t *)&local_d8[32] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint128_u *)&local_d8[12] = 0;
    local_68 = v3;
    sub_144f50b70(local_d8, a2);
    sub_144fc9da0(local_90, a1->f0x80_64, a4, 0);
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v5 = (v4 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_d8 - v5;
    v7 = 0;
    do {
        v8 = v6 + v7;
        *(uint128_u *)v8 = 0;
        *(uint64_u *)(v8 + 16) = 0;
        v7 = v7 + 24;
    } while (v4 != v7);
    *(uint64_u *)local_b0 = v6;
    *(uint32_u *)&local_b0[8] = v1;
    v9 = a4->f0x8_64;
    v10 = *(ptr_u *)&local_90[8];
    v11 = v6 - 16;
    *(ptr_u *)v11 = local_b0;
    sub_144fc9dd0(a3, v2, v10, v9, __unset(stack_28));
    *(uint64_u *)local_a0 = v6;
    *(uint32_u *)&local_a0[8] = v1;
    *(uint32_u *)v11 = 0x4a262ddd;
    *(ptr_u *)(v6 - 8) = &local_68;
    sub_14011b580(a3, local_90, local_d8, local_a0, __unset(stack_28), __unset(stack_30));
    do {
        sub_144e2aa90(v6 + 16);
        sub_144e2aa90(v6 + 8);
        sub_144e2aa90(v6);
        v6 = v6 + 24;
        v4 = v4 - 24;
    } while (v4 != 0);
    sub_144e2aa90(local_90);
    return;
}
