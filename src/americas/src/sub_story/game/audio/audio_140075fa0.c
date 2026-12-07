#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14011b580.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/network/network_144f50910.h"
#include "americas/src/sub_story/game/audio/audio_144fc9dd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140075fa0(void *a1, uint8_t a2, struct s_140075fa0_2 *a3, struct s_140075fa0_3 *a4)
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
    uint64_t v1, v6, v7, v8, v9, v10, v11, v12, v14;
    uint8_t v2;
    struct s_140075fa0_32 *v3;
    struct s_140075fa0_33 *v4;
    uint32_t v5;
    struct s_144fc9e50_3 *v13;
    uint8_t local_a8[33];
    uint8_t local_78[12];
    uint8_t local_68[12];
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
    v1 = a2;
    if (((uint64_t)0x8120 >> (v1 & 0x3f)) & 1) {
        return 0;
    }
    v2 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a95df30 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)(v3->f0xe0_64 + (v1 << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = a4->f0x10_64;
    if (v6 == 0) {
        return 0;
    }
    *(uint8_t *)&local_a8[32] = 0;
    *(uint128_t *)local_a8 = 0;
    *(uint128_u *)&local_a8[12] = 0;
    sub_144f50b70(local_a8, v3);
    v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
    v8 = (v7 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v9 = (uint64_t)local_a8 - v8;
    v10 = 0;
    do {
        v11 = v9 + v10;
        *(uint128_u *)v11 = 0;
        *(uint64_u *)(v11 + 16) = 0;
        v10 = v10 + 24;
    } while (v7 != v10);
    *(uint64_u *)local_78 = v9;
    *(uint32_u *)&local_78[8] = v5;
    v12 = a4->f0x8_64;
    v13 = (struct s_144fc9e50_3 *)a3->f0x8_64;
    v14 = v9 - 16;
    *(ptr_u *)v14 = local_78;
    sub_144fc9dd0(v4, v6, v13, v12, __unset(stack_28));
    *(uint64_u *)local_68 = v9;
    *(uint32_u *)&local_68[8] = v5;
    *(uint64_u *)(v9 - 8) = 0;
    *(uint32_u *)v14 = 0x25327820;
    sub_14011b580(v4, a3, local_a8, local_68, __unset(stack_28), __unset(stack_30));
    do {
        sub_144e2aa90(v9 + 16);
        sub_144e2aa90(v9 + 8);
        sub_144e2aa90(v9);
        v9 = v9 + 24;
        v7 = v7 - 24;
    } while (v7 != 0);
    return 1;
}
