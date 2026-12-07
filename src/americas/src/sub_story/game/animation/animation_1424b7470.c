#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1424b7470.h"

void *sub_1424b7470(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_14ab72f38;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab72f30;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v6 = v3 >> 1;
        v7 = v4 + ((v6 + (v3 & 0xfffffffffffffffe)) << 4);
        if (*(uint64_u *)v7 >= a1) {
            v3 = v6;
        } else {
            v3 = ~v6 + v5;
            v4 = v7 + 48;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint64_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return NULL;
}

void *sub_1424b74d0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_14ab72f20;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab72f18;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v6 = v3 >> 1;
        v7 = v4 + ((v6 + (v3 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v7 >= a1) {
            v3 = v6;
        } else {
            v3 = ~v6 + v5;
            v4 = v7 + 48;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return NULL;
}

uint64_t sub_1424b7530(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7;

    v1 = *(uint16_u *)&g_14ab72f68;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab72f60;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint64_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!(v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint64_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return 0;
}

uint64_t sub_1424b75a0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14ab72f50;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab72f48;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!(v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return 0;
}
