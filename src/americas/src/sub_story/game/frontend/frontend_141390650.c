#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141390650.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/network/network_140686500.h"

uint64_t sub_141390650(struct s_141390650_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_1413906e0(v1);
        return sub_140686500((uint8_t)v2);
    }
    return sub_141390680(a1->f0x5_8);
}

uint64_t sub_141390680(uint8_t a1)
{
    uint64_t r9;
    uint64_t r8;
    uint8_t v1, v2, v3, v5;
    uint32_t v4, v6;

    v1 = *(uint8_t *)&g_1469cc694;
    v2 = v1;
    if (__builtin_expect(!!(v1 == 255), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)&g_1469cc695;
    v4 = (r9 & 0xffffffffffffff00) | v3;
    if (v3 == 255) {
        return 0;
    }
    v5 = *(uint8_t *)&g_1469cc696;
    v6 = (r8 & 0xffffffffffffff00) | v5;
    if (v5 == 255) {
        return 0;
    }
    if (a1 != 1) {
        v2 = v4;
        if (__builtin_expect(!!(a1 != 2), 1)) {
            if (a1 == 3) {
                v2 = v6;
            } else {
                v2 = 255;
            }
        }
    }
    if (*(uint32_u *)&g_147c22934 <= v2) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_147c22938 + ((uint64_t)v2 << 3));
}

uint64_t sub_1413906e0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v12, v14;
    void *v2;
    uint64_t v6, v7, v8, v9, v10, v11;
    uint8_t v13;
    bool v15;

    v1 = *(uint32_u *)&g_147c22950;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_147c22958;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (v8 == v6) {
        return 0;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    v11 = (v7 & 0xffffffffffffff00) | 1;
    do {
        v12 = *(uint32_u *)(v2 + v10);
        v13 = v12 != a1;
        if (v12 == a1) {
            return v11;
        }
        if (v4 == v3) {
            v14 = v3;
            goto continue_b17;
        }
        v14 = v4 + 1;
        for (;;) {
            v15 = v14 == v3;
            if (v14 >= v3) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b17;
            v14 = v14 + 1;
        }
        v14 = v3;
    continue_b17:
        v10 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        v4 = v14;
        v11 = (v11 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v11 + v13);
    } while (v10 != v9);
    return 0;
}
