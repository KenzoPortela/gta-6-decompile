#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/peds/peds_1419220e0.h"
#include "americas/src/sub_story/game/peds/peds_141922280.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/peds/peds_141922530.h"
#include "americas/src/sub_story/game/peds/peds_141922690.h"
#include "americas/src/sub_story/game/peds/peds_141922770.h"
#include "americas/src/sub_story/game/network/network_141a95a00.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145538bf0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b0a70.h"
#include "americas/src/sub_story/game/peds/peds_145810790.h"

void sub_1457ddc70(struct s_1457ddc70_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;

    if ((void *)a1 != &g_14a9d61a8) {
        if (*(uint16_u *)&g_14a9d61b0 != a1->f0x8_16 && *(uint16_u *)&g_14a9d61b2 != 0) {
            v1 = *(uint64_u *)&g_14a9d61a8;
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
        }
        sub_1457ddd50(a1);
        v2 = (void *)a1 + 16;
        if (*(uint16_u *)&g_14a9d61c0 != a1->f0x18_16) {
            sub_141a95a00(*(uint64_u *)&g_14a9d61b8, *(uint16_u *)&g_14a9d61c2);
        }
        sub_141922770(v2);
    }
    sub_141922280();
    sub_141bd72c0(&g_14a9d61e0);
    sub_1419220e0(&g_14a9d6210, &g_14a9d6210);
    if (a1->f0x8_16 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)(*(uint64_u *)&g_14a9d61a8 + v3);
            sub_1419220e0(v5, v5);
            v4 = v4 + 1;
            v3 = v3 + 192;
        } while (v4 < a1->f0x8_16);
    }
    sub_141922310();
    sub_1457dde40();
    sub_145538bf0(); return;
}

void sub_1457ddd50(struct s_1457ddd50_0 *a1)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v5, v6, v7;

    v1 = *(uint16_u *)&g_14a9d61b0;
    v2 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = v1;
        v4 = *(uint64_u *)&g_14a9d61a8;
    } else {
        *(uint16_u *)&g_14a9d61b0 = v2;
        *(uint16_u *)&g_14a9d61b2 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            *(uint64_u *)&g_14a9d61a8 = 0;
            return;
        }
        v4 = sub_1457dddf0(v2);
        *(uint64_u *)&g_14a9d61a8 = v4;
        v3 = *(uint16_u *)&g_14a9d61b0;
    }
    if (v3 == 0) {
        return;
    }
    v5 = a1->f0x0_64;
    v6 = (uint64_t)((uint32_t)v3 << 6) * 3;
    v7 = 0;
    for (;;) {
        memcpy(v4 + v7, v5 + v7, 192);
        v7 = v7 + 192;
        if (v6 == v7) {
            return;
        }
    }
}

uint64_t sub_1457dddf0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 7);
        v3 = sub_144d9c140(16, v2);
        v4 = 0;
        for (;;) {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                sub_145810790(v5);
            }
            v4 = v4 + 192;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return 0;
}

uint64_t sub_1457dde40(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v8, v9;
    uint64_t v2, v3, v6, v7, v10, v12;
    uint16_t v4;
    void *v5;
    uint32_t v11;
    uint8_t local_78[52];
    uint8_t local_41;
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
    v1 = (*(uint8_t *)&g_14a9d61b0 << 1) + 1;
    sub_141922690();
    *(uint32_u *)&local_78[48] = v1;
    v2 = (uint64_t)((uint32_t)v1 << 4) * 3;
    *(uint64_u *)&local_78[40] = v2;
    __chkstk();
    v3 = (uint64_t)local_78 - v2;
    v4 = *(uint16_u *)&g_14a9d61b0;
    local_41 = 1;
    *(v256_u *)(v3 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14a9d61a8;
        v6 = ((uint32_t)((uint64_t)v4 * 3) << 6) + (uint64_t)v5;
        v7 = (rsi & 0xffffffffffffff00) | 3;
        do {
            v8 = v7 - 2;
            sub_141922530(&g_14a9d61f8, v5, &local_41);
            v9 = v7 - 1;
            local_41 = v9;
            sub_1457ddfb0(v5 + 52, ((uint32_t)((uint64_t)v8 * 3) << 4) + v3);
            local_41 = v7;
            sub_1457ddfb0(v5 + 104, ((uint32_t)((uint64_t)v9 * 3) << 4) + v3);
            v5 = v5 + 192;
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v7 + 2);
        } while ((uint64_t)v5 != v6);
    }
    v10 = *(uint64_u *)&local_78[40];
    *(uint64_u *)local_78 = v3;
    *(uint64_u *)&local_78[8] = v10;
    *(uint128_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[29] = 0;
    v11 = *(uint32_u *)&local_78[48];
    *(uint64_u *)(v3 - 16) = 0;
    *(uint8_t *)(v3 - 24) = 0;
    *(uint8_t *)(v3 - 40) = 0;
    *(uint8_t *)(v3 - 32) = 45;
    *(uint32_u *)(v3 - 48) = 264;
    v12 = sub_140ad0ad0(v11, 48, 0, local_78, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    *(uint64_u *)&g_14a9d6328 = v12;
    return v12;
}

void sub_1457ddfb0(struct s_1457ddfb0_0 *a1, struct s_1457ddfb0_1 *a2)
{
    float v1, v2, v5, v6, v9, v10, v13, v14;
    uint128_t v3, v4, v7, v8, v11, v12, v15, v16;

    a2->f0x0_32 = a1->f0x4_32;
    v1 = a1->f0x8_f32;
    v2 = a1->f0xc_f32;
    v3 = (uint128_t)as_u32(1.0f / (v2 - v1));
    v4 = v2 > v1;
    a2->f0x4_64 = (uint64_t)v_ashr32x4(v_shl32x4(v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & (uint64_t)v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    a2->f0xc_32 = a1->f0x10_32;
    v5 = a1->f0x14_f32;
    v6 = a1->f0x18_f32;
    v7 = (uint128_t)as_u32(1.0f / (v6 - v5));
    v8 = v6 > v5;
    a2->f0x10_64 = (uint64_t)v_ashr32x4(v_shl32x4(v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & (uint64_t)v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    a2->f0x18_32 = a1->f0x1c_32;
    v9 = a1->f0x20_f32;
    v10 = a1->f0x24_f32;
    v11 = (uint128_t)as_u32(1.0f / (v10 - v9));
    v12 = v10 > v9;
    a2->f0x1c_64 = (uint64_t)v_ashr32x4(v_shl32x4(v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & (uint64_t)v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
    a2->f0x24_32 = a1->f0x28_32;
    v13 = a1->f0x2c_f32;
    v14 = a1->f0x30_f32;
    v15 = (uint128_t)as_u32(1.0f / (v14 - v13));
    v16 = v14 > v13;
    a2->f0x28_64 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    return;
}
