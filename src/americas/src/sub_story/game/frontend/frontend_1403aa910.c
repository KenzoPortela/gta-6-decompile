#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa910.h"

void sub_1403aa910(struct s_1403aa910_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint64_t v6, v7;

    v1 = a1->f0x40_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1403aa9a0(v1);
        a1->f0x40_32 = 0xffffffff;
    }
    v2 = a1->f0x58_32;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        sub_1403aaa60(v2);
        a1->f0x58_32 = 0xffffffff;
    }
    v3 = a1->f0x4c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x50_64;
    v5 = v4 + (uint64_t)v3 * 24;
    do {
        v6 = *(uint64_u *)v4;
        v7 = *(uint64_u *)(v4 + 8);
        if (__builtin_expect(!!(v6 == 0), 0)) {
            ((fn_t)v7)(0, 0);
        } else {
            ((fn_t)v7)(v6, 0, 0);
        }
        v4 = v4 + 24;
    } while (v4 != v5);
    return;
}

void sub_1403aa9a0(uint32_t a1)
{
    uint64_t v1, v2, v7, v13, v14;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v11, v15;
    bool v12;

    v1 = (uint64_t)a1 * 20;
    v2 = *(uint64_u *)&g_1498fb520 + v1 + 4;
    v3 = atomic_add32(v2, 0xffffffff);
    if (v3 != 1) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_1498fb520 + v1 + 16) = 1;
    v4 = *(uint32_u *)&g_1498fb558;
    if (v4 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1498fb560 - *(uint32_u *)&g_1498fb55c == v4) {
        return;
    }
    if (*(uint32_u *)&g_1498fb560 - *(uint32_u *)&g_1498fb55c >= v4) {
        return;
    }
    v5 = v4;
    do {
        v6 = v5 - 1;
        v7 = *(uint32_u *)&g_1498fb560;
        for (;;) {
            v8 = *(uint32_u *)(*(uint64_u *)&g_1498fb568 + ((uint64_t)((uint32_t)v7 & v6) << 2));
            if (v8 != (uint32_t)v7) {
                v9 = *(uint32_u *)&g_1498fb560;
                if (v8 < (uint32_t)v7) break;
                v7 = v9;
            } else {
                v10 = v7 + 1;
                v11 = atomic_cas32((uint64_t)&g_1498fb560, (uint32_t)v7, v10);
                v12 = (uint32_t)v7 == v11;
                v13 = v12 ? v7 : (uint64_t)v11;
                if ((uint32_t)v7 == v11) {
                    v14 = (uint64_t)((uint32_t)v13 & v6) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_1498fb570 + v14) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_1498fb568 + v14) = v10;
                    return;
                }
                v7 = v13;
            }
        }
        v15 = *(uint32_u *)&g_1498fb558;
        v5 = v15;
    } while (v9 - *(uint32_u *)&g_1498fb55c < v5);
    return;
}

void sub_1403aaa60(uint32_t a1)
{
    uint64_t v1, v2, v7, v13, v14;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v11, v15;
    bool v12;

    v1 = (uint64_t)a1 * 20;
    v2 = *(uint64_u *)&g_1498fb5e8 + v1 + 4;
    v3 = atomic_add32(v2, 0xffffffff);
    if (v3 != 1) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_1498fb5e8 + v1 + 16) = 1;
    v4 = *(uint32_u *)&g_1498fb620;
    if (v4 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1498fb628 - *(uint32_u *)&g_1498fb624 == v4) {
        return;
    }
    if (*(uint32_u *)&g_1498fb628 - *(uint32_u *)&g_1498fb624 >= v4) {
        return;
    }
    v5 = v4;
    do {
        v6 = v5 - 1;
        v7 = *(uint32_u *)&g_1498fb628;
        for (;;) {
            v8 = *(uint32_u *)(*(uint64_u *)&g_1498fb630 + ((uint64_t)((uint32_t)v7 & v6) << 2));
            if (v8 != (uint32_t)v7) {
                v9 = *(uint32_u *)&g_1498fb628;
                if (v8 < (uint32_t)v7) break;
                v7 = v9;
            } else {
                v10 = v7 + 1;
                v11 = atomic_cas32((uint64_t)&g_1498fb628, (uint32_t)v7, v10);
                v12 = (uint32_t)v7 == v11;
                v13 = v12 ? v7 : (uint64_t)v11;
                if ((uint32_t)v7 == v11) {
                    v14 = (uint64_t)((uint32_t)v13 & v6) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_1498fb638 + v14) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_1498fb630 + v14) = v10;
                    return;
                }
                v7 = v13;
            }
        }
        v15 = *(uint32_u *)&g_1498fb620;
        v5 = v15;
    } while (v9 - *(uint32_u *)&g_1498fb624 < v5);
    return;
}
