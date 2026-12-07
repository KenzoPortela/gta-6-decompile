#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71ef0.h"

void sub_140c71ef0(struct s_140c71ef0_0 *a1, struct s_140c71ef0_1 *a2, uint32_t a3)
{
    a1->f0x18_32 = a2->f0x30_32;
    *(uint128_u *)a1 = *(uint128_u *)((void *)a2 + 24);
    a1->f0x20_32 = a2->f0x34_32;
    a1->f0x10_64 = a2->f0x28_64;
    a1->f0x1d_8 = a2->f0x38_8;
    a1->f0x1e_8 = a2->f0x39_8;
    a1->f0x1c_8 = a2->f0x3c_8;
    a1->f0x24_8 = (uint8_t)sub_140c71f60(a3);
    a1->f0x25_8 = (uint8_t)sub_140c71ff0(a3);
    a1->f0x26_8 = (uint8_t)sub_140c72080(a3);
    return;
}

int8_t sub_140c71f60(uint32_t a1)
{
    uint32_t v1, v2, v5, v10;
    uint64_t v3, v4, v9;
    uint8_t v6, v7;
    void *v8;

    v1 = *(uint32_u *)&g_148fc3220;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_148fc3228;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + v4 * 56);
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 != a1) & v6) != 1), 0)) {
        v7 = v6;
    } else {
        v8 = (void *)(v3 + 56);
        do {
            v4 = ((uint32_t)((v4 * 56 + (uint64_t)v8 - v3) >> 3) * 0xb6db6db7) & v2;
            v9 = v4 * 56;
            v10 = *(uint32_u *)(v3 + v9);
            v7 = v10 != 0;
        } while (v10 != 0 && v10 != a1);
    }
    if (v7 != 0) {
        return *(uint8_t *)(v3 + v4 * 56 + 48);
    }
    return 0;
}

int8_t sub_140c71ff0(uint32_t a1)
{
    uint32_t v1, v2, v5, v10;
    uint64_t v3, v4, v9;
    uint8_t v6, v7;
    void *v8;

    v1 = *(uint32_u *)&g_148fc3220;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_148fc3228;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + v4 * 56);
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 != a1) & v6) != 1), 0)) {
        v7 = v6;
    } else {
        v8 = (void *)(v3 + 56);
        do {
            v4 = ((uint32_t)((v4 * 56 + (uint64_t)v8 - v3) >> 3) * 0xb6db6db7) & v2;
            v9 = v4 * 56;
            v10 = *(uint32_u *)(v3 + v9);
            v7 = v10 != 0;
        } while (v10 != 0 && v10 != a1);
    }
    if (v7 != 0) {
        return *(uint8_t *)(v3 + v4 * 56 + 49);
    }
    return 0;
}

int8_t sub_140c72080(uint32_t a1)
{
    uint32_t v1, v2, v5, v10;
    uint64_t v3, v4, v9;
    uint8_t v6, v7;
    void *v8;

    v1 = *(uint32_u *)&g_148fc3220;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_148fc3228;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + v4 * 56);
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 != a1) & v6) != 1), 0)) {
        v7 = v6;
    } else {
        v8 = (void *)(v3 + 56);
        do {
            v4 = ((uint32_t)((v4 * 56 + (uint64_t)v8 - v3) >> 3) * 0xb6db6db7) & v2;
            v9 = v4 * 56;
            v10 = *(uint32_u *)(v3 + v9);
            v7 = v10 != 0;
        } while (v10 != 0 && v10 != a1);
    }
    if (v7 != 0) {
        return *(uint8_t *)(v3 + v4 * 56 + 50);
    }
    return 0;
}
