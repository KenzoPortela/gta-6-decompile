#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9200.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141525410.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143ce9200(struct s_143ce9200_0 *a1, struct s_143ce9200_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint16_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;
    uint64_t local_48;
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
    local_48 = rax;
    local_48 = a3;
    if (a2 == NULL) {
        return;
    }
    v1 = (uint16_t)sub_144db6ef0(a2->f0x8_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)((uint64_t)v1 * 24 + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_48 - v2;
    v4 = (void *)a2 + 40;
    v5 = 0;
    v6 = v3;
    do {
        if ((uint8_t)sub_143ce9450(v4 + a2->f0x10_32 * (uint32_t)v5, v6) == 0) {
            return;
        }
        v5 = v5 + 1;
        v6 = v6 + 24;
    } while (v1 != v5);
    ((fn_t)local_48)(a1->f0x8_64, v3, v1);
    return;
}

struct s_143ce92b0_0 *sub_143ce92b0(struct s_143ce92b0_0 *a1, void *a2, uint32_t a3)
{
    void *r14;
    uint32_t v1, v3, v7, v10, v11;
    void *v2, *v6, *v9, *v12, *v14;
    uint64_t v4, v5, v8, v13, v16;
    uint16_t v15;
    uint64_t local_48;

    if (a3 == 0) {
        return a1;
    }
    v1 = a1->f0x54_32 + a3;
    if (a1->f0x50_32 < v1) {
        v2 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
        v3 = a1->f0x54_32;
        if (v3 != 0) {
            memcpy(v2, a1->f0x58_64, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
            r14 = v2;
        }
        v4 = a1->f0x58_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
            r14 = v2;
        }
        a1->f0x58_64 = (uint64_t)v2;
        a1->f0x50_32 = v1;
    }
    v5 = ((uint64_t)r14 & 0xffffffffffff0000) | 1;
    for (;;) {
        v6 = a2 + (uint64_t)(uint16_t)(v5 - 1) * 24;
        if (*(uint16_u *)(v6 + 18) == 0) {
            a1->f0x60_8 = 1;
        } else {
            v7 = a1->f0x54_32;
            if (v7 != a1->f0x50_32) {
                v8 = v7;
                v9 = (void *)a1->f0x58_64;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v9 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
                v11 = a1->f0x54_32;
                if (v11 != 0) {
                    v12 = (void *)a1->f0x58_64;
                    local_48 = (uint64_t)v9;
                    memcpy(v9, v12, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
                }
                v13 = a1->f0x58_64;
                if (v13 != 0) {
                    local_48 = (uint64_t)v9;
                    sub_144d9c130(v13);
                }
                a1->f0x58_64 = (uint64_t)v9;
                a1->f0x50_32 = v10;
                v8 = a1->f0x54_32;
            }
            a1->f0x54_32 = v8 + 1;
            v14 = v9 + (uint64_t)(uint32_t)v8 * 24;
            *(uint64_u *)(v14 + 16) = *(uint64_u *)(v6 + 16);
            *(uint128_u *)v14 = *(uint128_u *)v6;
        }
        v15 = *(uint16_u *)(v6 + 8);
        v16 = (uint64_t)a1 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 32;
        *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << ((uint8_t)v15 & 0x3f));
        if ((uint16_t)v5 < a3) {
            v5 = (uint32_t)v5 + 1;
        } else {
            break;
        }
    }
    return a1;
}

int8_t sub_143ce9450(struct s_143ce9450_0 *a1, struct s_143ce9450_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v5, v6, v7;
    void *v3, *v9, *v11;
    uint32_t v4, v8, v10, v12, v13, v14;

    v1 = a1->f0x30_16;
    a2->f0x12_16 = v1;
    if (v1 != 0) {
        v2 = *(uint64_u *)(a1->f0x18_64 + 16);
        v3 = (void *)(((uint32_t)v2 & 3) == 1 ? (uint64_t)&g_14abc4750 : v2 & 0xfffffffffffffff8);
        v4 = (uint32_t)sub_1415254f0(v3, *(uint32_u *)(v3 + 28));
        a2->f0xc_32 = v4;
        if (v4 == 0) {
            return 0;
        }
        v5 = a1->f0x28_64;
        if (v5 == 0) {
            return 0;
        }
        v6 = *(uint64_u *)(a1->f0x8_64 + 16);
        v7 = ((uint32_t)v6 & 3) == 1 ? (uint64_t)&g_14abc4750 : v6 & 0xfffffffffffffff8;
        if (v7 == 0) {
            return 0;
        }
        v8 = *(uint16_u *)(v7 + 120) + (uint32_t)*(uint16_u *)(v7 + 118);
        if (v8 == 0) {
            return 0;
        }
        v9 = *(ptr_u *)(v7 + 56);
        v10 = 0;
        for (;;) {
            v11 = v9 + (uint64_t)(uint16_t)v10 * 24;
            if (v5 == *(uint64_u *)v11) break;
            v12 = v10 + 1;
            if (v8 <= (uint16_t)v12) {
                return 0;
            }
            v10 = v12;
        }
        a2->f0x10_16 = *(uint16_u *)(v11 + 12);
        a2->f0x0_64 = a1->f0x0_64 + 8;
        v13 = *(uint32_u *)(sub_143cdba00(v6, a1->f0x10_64) + 8);
        a2->f0x8_32 = v13;
        return 1;
    }
    v14 = *(uint32_u *)(sub_143cdba00(*(uint64_u *)(a1->f0x8_64 + 16), a1->f0x10_64) + 8);
    a2->f0x8_32 = v14;
    a2->f0xc_32 = 0;
    a2->f0x10_16 = 0;
    a2->f0x0_64 = 0;
    return 1;
}
