#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b87cd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140075480.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14031c540.h"
#include "unsorted/14034c5a0.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/1407decb0.h"
#include "unsorted/144db7900.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e8abd0.h"

int8_t sub_140b87cd0(void)
{
    sub_140b87ce0();
    return 1;
}

uint64_t sub_140b87ce0(void)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v12, v17, v18, v19;
    struct s_140b87ce0_32 *v5;
    uint32_t v6, v7, v14, v15;
    struct s_140b87ce0_33 *v11;
    struct s_140b87ce0_34 *v13;
    bool v16;
    uint8_t local_88[61];

    v1 = *(uint32_u *)&g_148d3bc80;
    v2 = v1 * 48;
    v3 = v2 + (uint64_t)g_148d3b8fc;
    if (*(uint32_u *)v3 == 0) {
        return v2;
    }
    v4 = v1 * 56;
    *(uint128_u *)&local_88[12] = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)&local_88[32] = 0;
    *(uint128_u *)&local_88[44] = 0;
    *(uint8_t *)&local_88[60] = 1;
    if ((uint8_t)sub_144db7900(g_148d3b938, local_88) != 0) {
        v5 = *(ptr_u *)g_148d3b938;
        v6 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32;
        *(uint32_u *)&local_88[12] = v6;
        *(uint32_u *)&local_88[8] = v6;
    }
    v7 = *(uint32_u *)v3;
    memcpy(*(uint64_u *)local_88, *(uint64_u *)(g_148d3b900 + v2), (uint64_t)v7 * 9 + (uint64_t)v7 * 18 + v7);
    sub_144e8abd0(local_88);
    v8 = *(uint64_u *)(g_148d3b938 + ((uint64_t)(uint32_t)sub_144e6cf90(g_148d3b938) << 3));
    *(uint64_u *)(g_148d3b868 + v4) = v8;
    v9 = sub_140b87f00(*(uint64_u *)(g_148d3b860 + v4));
    v10 = sub_140b87ea0();
    v11 = (struct s_140b87ce0_33 *)sub_144e333d0(40, 5, 1, 1);
    v11->f0x0_32 = *(uint32_u *)&g_148d3b980;
    *(uint128_u *)((void *)v11 + 4) = 0;
    v11->f0x14_32 = *(uint32_u *)&g_148d3b990;
    *(uint128_u *)((void *)v11 + 24) = 0;
    v12 = sub_144e333d0(v7 << 2, 5, 1, 4);
    v13 = *(ptr_u *)&g_146b52700;
    v14 = v13->f0x0_32;
    v2 = v13->f0x4_32;
    for (;;) {
        if ((uint32_t)v2 == v14) break;
        v15 = v13->f0x4_32;
        v16 = (uint32_t)v2 == v15;
        v13->f0x4_32 = v16 ? (uint32_t)(v2 + 1) : v15;
        v17 = v16 ? v2 : (uint64_t)v15;
        if ((uint32_t)v2 == v15) {
            v18 = (uint32_t)v17;
            v19 = v13->f0x8_64 + v18 * 72;
            *(uint64_u *)v19 = v8;
            *(uint64_u *)(v19 + 8) = v9;
            *(uint64_u *)(v19 + 16) = v10;
            *(uint64_u *)(v19 + 24) = 0;
            *(ptr_u *)(v19 + 32) = v11;
            *(ptr_u *)(v19 + 40) = (void *)v11 + 20;
            *(uint64_u *)(v19 + 48) = v12;
            *(uint32_u *)(v19 + 56) = v7;
            *(uint32_u *)(v19 + 60) = v7;
            *(uint32_u *)(v19 + 64) = 0x80010000;
            v2 = v18 * 9;
            break;
        }
        v2 = v17;
    }
    *(uint8_t *)&g_148d3bc80 = *(uint8_t *)&g_148d3bc80 ^ 1;
    return v2;
}

struct s_140b87ea0_16 *sub_140b87ea0(void)
{
    struct s_140b87ea0_16 *v1;
    uint128_t v2, v3;

    v1 = (struct s_140b87ea0_16 *)sub_144e333d0(28, 4, 1, 1);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_148d3ba00,   &v2);
    __unknown("unlifted vcvtps2ph",   0.0,   &v3);
    v1->f0xc_32 = ((uint32_t)v3 << 16) | (uint16_t)v2;
    v1->f0x10_64 = 0;
    return v1;
}

void *sub_140b87f00(struct s_140b87f00_0 *a1)
{
    void *v1, *v5, *v7;
    uint32_t v2, v6;
    struct s_140b87f00_32 *v3, *v4;
    uint64_t v8;

    v1 = (void *)sub_144e333d0(a1->f0x24_32 << 2, 4, 1, 1);
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_140b87f00_32 *)a1->f0x8_64;
    v4 = v3;
    v5 = v1;
    do {
        v6 = v4->f0x34_32;
        if (v6 == 0) goto continue_b6;
        v7 = (void *)v4->f0x38_64;
        v8 = 0;
        do {
            *(uint32_u *)(v5 + v8) = *(uint32_u *)(v7 + v8);
            v8 = v8 + 4;
        } while ((uint64_t)v6 << 2 != v8);
        v5 = v5 + v8;
    continue_b6:
        v4 = (void *)v4 + 112;
    } while ((uint64_t)v4 != (uint64_t)v2 * 112 + (uint64_t)v3);
    return v1;
}
