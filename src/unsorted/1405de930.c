#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405de930.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1404cf920.h"
#include "unsorted/1404cfc50.h"
#include "unsorted/1413dfc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452d0140.h"
#include "unsorted/1452d0190.h"
#include "unsorted/145321940.h"
#include "unsorted/145647140.h"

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
    uint32_t v1, v3, v4, v5, v7, v11;
    uint64_t v2, v6, v10;
    void *v8;
    uint128_t v9;
    struct s_1405de930_32 *v12;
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
    __chkstk();
    v2 = (uint64_t)local_308 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    sub_145321940(local_308);
    if (*(uint64_u *)&local_308[184] == 0) {
        *(uint64_u *)&local_308[184] = v2;
    }
    *(uint32_u *)&local_308[176] = v1;
    v3 = *(uint32_u *)&g_14ab91274;
    v4 = *(uint32_u *)&g_14ab90208;
    *(uint32_u *)&g_14ab90208 = v4 + 1;
    if (v4 < v3) {
        v5 = v4;
        for (;;) {
            v6 = (uint64_t)v5 << 6;
            v7 = *(uint32_u *)(g_14ab912b4 + v6);
            if (v7 == 0) break;
            v8 = (void *)g_14ab91280 + v6;
            v9 = *(uint128_t *)(g_14ab91290 + v6);
            *(uint128_t *)local_b8 = *(uint128_t *)v8;
            *(uint128_t *)&local_b8[16] = v9;
            *(uint128_t *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[80] = 0;
            *(uint64_u *)&local_b8[88] = 0x600000000;
            v10 = *(uint64_u *)&g_149e52030;
            *(uint32_u *)(v2 - 8) = 2;
            *(uint32_u *)(v2 - 16) = 2;
            *(uint32_u *)(v2 - 32) = 1;
            *(ptr_u *)(v2 - 48) = (void *)&g_14aad4060;
            *(uint32_u *)(v2 - 24) = 8;
            *(uint32_u *)(v2 - 40) = 3;
            sub_1404cfaa0(local_308, v10, local_b8, v7, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
            sub_1405deb00(local_308, v8);
            v11 = *(uint32_u *)&g_14ab90208;
            *(uint32_u *)&g_14ab90208 = v11 + 1;
            if (v11 >= v3) break;
            v5 = v11;
        }
    }
    v12 = *(ptr_u *)&local_308[576];
    if (v12 != NULL) {
        CloseHandle(v12->f0x8_64);
        sub_144d9c130(v12);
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
