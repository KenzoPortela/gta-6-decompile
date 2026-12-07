#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/audio/audio_1413dfc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/network/network_1452d0190.h"
#include "americas/src/sub_story/game/task/ai_145321940.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1405de930(void)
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
    uint32_t v1, v5, v6, v7, v9, v13;
    uint64_t v2, v3, v4, v8, v12;
    void *v10;
    uint128_t v11;
    struct s_1405de930_32 *v14;
    uint8_t local_308[584];
    uint8_t local_b8[96];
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
    v1 = *(uint32_u *)&g_14abb32e0;
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_308 - v2;
    v4 = v3 - 32;
    sub_145321940(local_308);
    if (*(uint64_u *)&local_308[184] == 0) {
        *(uint64_u *)&local_308[184] = v3;
    }
    *(uint32_u *)&local_308[176] = v1;
    v5 = *(uint32_u *)&g_14ab91274;
    v6 = atomic_add32((uint64_t)&g_14ab90208, 1);
    if (v6 < v5) {
        v7 = v6;
        for (;;) {
            v8 = (uint64_t)v7 << 6;
            v9 = *(uint32_u *)(g_14ab912b4 + v8);
            if (v9 == 0) break;
            v10 = (void *)g_14ab91280 + v8;
            v11 = *(uint128_t *)(g_14ab91290 + v8);
            *(uint128_t *)local_b8 = *(uint128_t *)v10;
            *(uint128_t *)&local_b8[16] = v11;
            *(uint128_t *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[80] = 0;
            *(uint64_u *)&local_b8[88] = 0x600000000;
            v12 = *(uint64_u *)&g_149e52030;
            *(uint32_u *)(v3 - 8) = 2;
            *(uint32_u *)(v3 - 16) = 2;
            *(uint32_u *)v4 = 1;
            *(ptr_u *)(v3 - 48) = (void *)&g_14aad4060;
            *(uint32_u *)(v3 - 24) = 8;
            *(uint32_u *)(v3 - 40) = 3;
            sub_1404cfaa0(local_308, v12, local_b8, v9, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
            sub_1405deb00(local_308, v10);
            v13 = atomic_add32((uint64_t)&g_14ab90208, 1);
            if (v13 >= v5) break;
            v7 = v13;
        }
    }
    v14 = *(ptr_u *)&local_308[576];
    if (v14 != NULL) {
        CloseHandle(v14->f0x8_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
    }
    return;
}

void sub_1405deb00(struct s_1405deb00_0 *a1, struct s_1405deb00_1 *a2)
{
    void *v1, *v4, *v5;
    uint16_t v2;
    uint64_t v3, v7;
    uint32_t v6;
    uint8_t local_20[16];

    sub_1452d0140((uint8_t)a1->f0x6c_32, a1->f0x240_64);
    *(ptr_u *)local_20 = a2;
    v1 = (void *)a2->f0x20_64;
    *(ptr_u *)&local_20[8] = v1;
    if ((a2->f0x3c_8 & 2) != 0) {
        sub_1405debb0(a1->f0xb4_32, a1->f0xb8_64, local_20);
        return;
    }
    v2 = a2->f0x38_16;
    if (v2 == 0) {
        sub_1405debb0(a1->f0xb4_32, a1->f0xb8_64, local_20);
        return;
    }
    v3 = 0;
    v4 = *(ptr_u *)&g_14ab83ed8;
    v5 = *(ptr_u *)&g_14ab83ed0;
    do {
        v6 = *(uint32_u *)(v1 + (v3 << 2));
        if ((*(uint32_u *)(v4 + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1 && v5 != NULL) {
            v7 = (uint64_t)v5 + (int64_t)(int32_t)v6 * 592 + 576;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfd;
            v4 = *(ptr_u *)&g_14ab83ed8;
            v5 = *(ptr_u *)&g_14ab83ed0;
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    sub_1405debb0(a1->f0xb4_32, a1->f0xb8_64, local_20);
    return;
}

void sub_1405debb0(uint32_t a1, void *a2, uint64_t a3)
{
    sub_1452d0190(a1, a2, sub_1413dfc00, a3); return;
}
