#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403aa910.h"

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
    v5 = v4;
    do {
        v6 = *(uint64_u *)v5;
        v7 = *(uint64_u *)(v5 + 8);
        if (v6 == 0) {
            ((fn_t)v7)(0, 0);
        } else {
            ((fn_t)v7)(v6, 0, 0);
        }
        v5 = v5 + 24;
    } while ((uint64_t)v5 != (uint64_t)v4 + (uint64_t)v3 * 24);
    return;
}

uint64_t sub_1403aa9a0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v11, v17, v18;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v19, v20;
    bool v16;

    v1 = a1;
    v2 = v1 * 5;
    v3 = v1 * 20;
    v4 = *(uint64_u *)&g_1498fb520 + v3 + 4;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 != 1) {
        return v2;
    }
    *(uint8_t *)(*(uint64_u *)&g_1498fb520 + v3 + 16) = 1;
    v6 = *(uint32_u *)&g_1498fb558;
    if (v6 == 0) {
        return v2;
    }
    v7 = *(uint32_u *)&g_1498fb560 - *(uint32_u *)&g_1498fb55c;
    if (v7 == v6) {
        return v7;
    }
    v8 = *(uint32_u *)&g_1498fb560 - *(uint32_u *)&g_1498fb55c;
    if (v8 >= v6) {
        return v8;
    }
    v9 = v6;
    do {
        v10 = v9 - 1;
        v11 = *(uint32_u *)&g_1498fb560;
        for (;;) {
            v12 = *(uint32_u *)(*(uint64_u *)&g_1498fb568 + ((uint64_t)((uint32_t)v11 & v10) << 2));
            if (v12 != (uint32_t)v11) {
                v13 = *(uint32_u *)&g_1498fb560;
                if (v12 < (uint32_t)v11) break;
                v11 = v13;
            } else {
                v14 = v11 + 1;
                v15 = *(uint32_u *)&g_1498fb560;
                v16 = (uint32_t)v11 == v15;
                *(uint32_u *)&g_1498fb560 = v16 ? v14 : v15;
                v17 = v16 ? v11 : (uint64_t)v15;
                if ((uint32_t)v11 == v15) {
                    v2 = (uint32_t)v17 & v10;
                    v18 = v2 << 2;
                    *(uint32_u *)(*(uint64_u *)&g_1498fb570 + v18) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_1498fb568 + v18) = v14;
                    return v2;
                }
                v11 = v17;
            }
        }
        v19 = v13 - *(uint32_u *)&g_1498fb55c;
        v20 = *(uint32_u *)&g_1498fb558;
        v9 = v20;
    } while (v19 < v9);
    return v19;
}

uint64_t sub_1403aaa60(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v11, v17, v18;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v19, v20;
    bool v16;

    v1 = a1;
    v2 = v1 * 5;
    v3 = v1 * 20;
    v4 = *(uint64_u *)&g_1498fb5e8 + v3 + 4;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 != 1) {
        return v2;
    }
    *(uint8_t *)(*(uint64_u *)&g_1498fb5e8 + v3 + 16) = 1;
    v6 = *(uint32_u *)&g_1498fb620;
    if (v6 == 0) {
        return v2;
    }
    v7 = *(uint32_u *)&g_1498fb628 - *(uint32_u *)&g_1498fb624;
    if (v7 == v6) {
        return v7;
    }
    v8 = *(uint32_u *)&g_1498fb628 - *(uint32_u *)&g_1498fb624;
    if (v8 >= v6) {
        return v8;
    }
    v9 = v6;
    do {
        v10 = v9 - 1;
        v11 = *(uint32_u *)&g_1498fb628;
        for (;;) {
            v12 = *(uint32_u *)(*(uint64_u *)&g_1498fb630 + ((uint64_t)((uint32_t)v11 & v10) << 2));
            if (v12 != (uint32_t)v11) {
                v13 = *(uint32_u *)&g_1498fb628;
                if (v12 < (uint32_t)v11) break;
                v11 = v13;
            } else {
                v14 = v11 + 1;
                v15 = *(uint32_u *)&g_1498fb628;
                v16 = (uint32_t)v11 == v15;
                *(uint32_u *)&g_1498fb628 = v16 ? v14 : v15;
                v17 = v16 ? v11 : (uint64_t)v15;
                if ((uint32_t)v11 == v15) {
                    v2 = (uint32_t)v17 & v10;
                    v18 = v2 << 2;
                    *(uint32_u *)(*(uint64_u *)&g_1498fb638 + v18) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_1498fb630 + v18) = v14;
                    return v2;
                }
                v11 = v17;
            }
        }
        v19 = v13 - *(uint32_u *)&g_1498fb624;
        v20 = *(uint32_u *)&g_1498fb620;
        v9 = v20;
    } while (v19 < v9);
    return v19;
}
