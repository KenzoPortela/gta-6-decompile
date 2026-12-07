#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141281f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14574a530.h"

void sub_141281f70(void)
{
    uint64_t v1, v2, v3;

    sub_141282120(*(uint32_u *)&g_1487ba5cc);
    if (*(uint32_u *)&g_1487ba5cc != 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            sub_141281fd0(*(uint64_u *)&g_1487ba5e0 + v2, *(uint64_u *)&g_1487ba5d0 + v1);
            v3 = v3 + 1;
            v2 = v2 + 24;
            v1 = v1 + 16;
        } while (v3 < *(uint32_u *)&g_1487ba5cc);
    }
    return;
}

void sub_141281fd0(struct s_141281fd0_0 *a1, struct s_141281fd0_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    void *v4, *v8;
    uint64_t v6, v7, v9, v10, v11, v12;

    v1 = a2->f0x4_32;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 < v1), 0)) {
        if (__builtin_expect(!!(a1->f0x0_32 >= v1), 0)) {
            v3 = v2;
            v4 = (void *)a1->f0x8_64;
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v1 << 5);
            v5 = a1->f0x4_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                memcpy(v4, a1->f0x8_64, (uint64_t)v5 << 5);
            }
            v6 = a1->f0x8_64;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                sub_144d9c130(v6);
            }
            a1->f0x8_64 = (uint64_t)v4;
            a1->f0x0_32 = v1;
            v3 = a1->f0x4_32;
        }
        if (v3 != v1) {
            v7 = (uint64_t)v3 << 5;
            v8 = v4 + v7;
            v9 = ((uint64_t)v1 << 5) - v7;
            do {
                if (v8 != NULL) {
                    *(v256_u *)v8 = v256(0, 0, 0, 0);
                }
                v8 = v8 + 32;
                v9 = v9 - 32;
            } while (v9 != 0);
        }
    }
    a1->f0x4_32 = v1;
    if (a2->f0x4_32 != 0) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        for (;;) {
            sub_1412820d0(a1->f0x8_64 + v11, a2->f0x8_64 + v10);
            v12 = v12 + 1;
            v11 = v11 + 32;
            v10 = v10 + 48;
            if (v12 >= a2->f0x4_32) break;
        }
    }
    a1->f0x10_8 = a1->f0x10_8 | 1;
    return;
}

void sub_1412820d0(struct s_1412820d0_0 *a1, struct s_1412820d0_1 *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    a1->f0x0_64 = v1;
    a1->f0x8_32 = (uint32_t)(v1 >> 64);
    v2 = *(uint128_t *)((void *)a2 + 16);
    a1->f0xc_64 = v2;
    a1->f0x14_32 = (uint32_t)(v2 >> 64);
    a1->f0x18_16 = a2->f0x20_16;
    a1->f0x1a_8 = a2->f0x24_8;
    a1->f0x1c_16 = a2->f0x22_16;
    a1->f0x1e_8 = a2->f0x25_8;
    a1->f0x1f_8 = a2->f0x26_8;
    return;
}

void sub_141282120(uint32_t a1)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v11, v12, v14;
    void *v7, *v13, *v15;

    v1 = *(uint32_u *)&g_1487ba5dc;
    if (__builtin_expect(!!(v1 >= a1), 0)) {
        if (v1 <= a1) {
            *(uint32_u *)&g_1487ba5dc = a1;
            return;
        }
        v2 = *(uint64_u *)&g_1487ba5e0;
        v3 = a1;
        v5 = (v3 << 3) + (v3 << 4);
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 4) = 0;
            v7 = (void *)(v6 + 8);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
    } else {
        if (*(uint32_u *)&g_1487ba5d8 >= a1) {
            v9 = v1;
        } else {
            sub_14574a530(a1);
            v9 = *(uint32_u *)&g_1487ba5dc;
        }
        if (v9 == a1) {
            *(uint32_u *)&g_1487ba5dc = a1;
            return;
        }
        v10 = v9;
        v11 = a1;
        v12 = (v10 << 3) + (v10 << 4);
        v13 = (void *)(*(uint64_u *)&g_1487ba5e0 + v12);
        v14 = (v11 << 3) + (v11 << 4) - v12;
        do {
            if (v13 != NULL) {
                *(uint128_u *)v13 = 0;
                v15 = v13 + 16;
                *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xf8) | 2;
            }
            v13 = v13 + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    *(uint32_u *)&g_1487ba5dc = a1;
    return;
}
