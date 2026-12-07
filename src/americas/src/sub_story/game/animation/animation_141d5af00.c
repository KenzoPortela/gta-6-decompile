#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5af00.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/weapons/weapons_145b223c0.h"

void sub_141d5af00(void)
{
    uint64_t v1, v2, v3, v4;
    v256_t v5;

    *(uint32_u *)&g_1499fff90 = 0x5dc1;
    *(uint32_u *)&g_149a0bb1c = 0x5dc1;
    v1 = 0;
    do {
        v2 = v1 << 1;
        *(uint16_u *)(g_1499fff98 + v2) = v1;
        *(uint16_u *)(g_149a0bb24 + v2) = v1;
        v1 = v1 + 1;
    } while (v1 != 0x5dc1);
    *(uint32_u *)&g_1499fff94 = 0x5dc1;
    *(uint32_u *)&g_149a0bb20 = 0x5dc1;
    *(uint32_u *)&g_149a176a8 = 0x5dc1;
    *(uint32_u *)&g_149a23234 = 0x5dc1;
    v3 = 0;
    do {
        v4 = v3 << 1;
        *(uint16_u *)(g_149a176b0 + v4) = v3;
        *(uint16_u *)(g_149a2323c + v4) = v3;
        v3 = v3 + 1;
    } while (v3 != 0x5dc1);
    v5 = *(v256_t *)&g_14615cb40;
    *(uint32_u *)&g_149a176ac = 0x5dc1;
    *(uint64_u *)&g_149a2edd0 = 0x2000000020;
    *(uint32_u *)&g_149a23238 = 0x5dc1;
    *(uint64_u *)&g_149a2edf8 = 0x2000000020;
    *(uint128_u *)&g_149a2ee00 = trunc128_256(v5);
    *(uint64_u *)&g_149a2ee18 = 0x1f1e1d1c1b1a1918;
    *(uint64_u *)&g_149a2ee10 = 0x1716151413121110;
    *(uint64_u *)((void *)&g_149a2ee18 + 8) = 0x2000000020;
    *(v256_u *)&g_149a2edd8 = v5;
    *(uint64_u *)&g_149a2ee48 = 0x2000000020;
    *(uint128_u *)&g_149a2ee50 = trunc128_256(v5);
    *(uint64_u *)&g_149a2ee60 = 0x1716151413121110;
    *(uint64_u *)&g_149a2ee68 = 0x1f1e1d1c1b1a1918;
    *(v256_u *)&g_149a2ee28 = v5;
    *(uint64_u *)&g_149a2ee84 = 0;
    *(ptr_u *)&g_149a2edc0 = (void *)&g_1499fff90;
    *(ptr_u *)&g_149a2edc8 = (void *)&g_149a176a8;
    *(ptr_u *)&g_149a2ee70 = (void *)&g_149a2edd0;
    *(ptr_u *)&g_149a2ee78 = (void *)&g_149a2ee20;
    sub_141d5b050(); return;
}

void sub_141d5b050(void)
{
    uint64_t v1, v2, v3, v4;
    v256_t v5, v6;
    uint8_t local_17768[32];
    uint8_t local_17748[40];
    uint8_t local_17720[40];
    uint8_t local_bbbc[8];

    __chkstk();
    *(uint16_u *)&g_149a2ee80 = 0;
    *(uint8_t *)&g_149a2ee82 = 0;
    *(uint32_u *)local_17748 = 0x5dc1;
    *(uint32_u *)local_bbbc = 0x5dc1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_17768 + (v1 << 1);
        *(uint16_u *)(v2 + 40) = v1;
        *(uint16_u *)(v2 + 0xbbb4) = v1;
        v1 = v1 + 1;
    } while (v1 != 0x5dc1);
    *(uint32_u *)&local_17748[4] = 0x5dc1;
    *(uint32_u *)&local_bbbc[4] = 0x5dc1;
    sub_141d5b270(&g_1499fff90, local_17748);
    sub_145b223c0(&g_149a0bb1c, local_bbbc);
    *(uint32_u *)local_17748 = 0x5dc1;
    *(uint32_u *)local_bbbc = 0x5dc1;
    v3 = 0;
    do {
        v4 = (uint64_t)local_17768 + (v3 << 1);
        *(uint16_u *)(v4 + 40) = v3;
        *(uint16_u *)(v4 + 0xbbb4) = v3;
        v3 = v3 + 1;
    } while (v3 != 0x5dc1);
    *(uint32_u *)&local_17748[4] = 0x5dc1;
    *(uint32_u *)&local_bbbc[4] = 0x5dc1;
    sub_141d5b270(&g_149a176a8, local_17748);
    sub_145b223c0(&g_149a23234, local_bbbc);
    v5 = *(v256_t *)&g_14615cb40;
    *(uint64_u *)local_17720 = 0x2000000020;
    *(uint64_u *)local_17748 = 0x2000000020;
    *(uint128_u *)&local_17720[8] = trunc128_256(v5);
    *(uint64_u *)&local_17720[24] = 0x1716151413121110;
    *(uint64_u *)&local_17720[32] = 0x1f1e1d1c1b1a1918;
    *(v256_u *)&local_17748[8] = v5;
    sub_141d5b210(&g_149a2edd0, local_17748);
    sub_141d5b210(&g_149a2edf8, local_17720);
    v6 = *(v256_t *)&g_14615cb40;
    *(uint64_u *)local_17720 = 0x2000000020;
    *(uint64_u *)local_17748 = 0x2000000020;
    *(uint128_u *)&local_17720[8] = trunc128_256(v6);
    *(uint64_u *)&local_17720[24] = 0x1716151413121110;
    *(uint64_u *)&local_17720[32] = 0x1f1e1d1c1b1a1918;
    *(v256_u *)&local_17748[8] = v6;
    sub_141d5b210(&g_149a2ee20, local_17748);
    sub_141d5b210(&g_149a2ee48, local_17720);
    *(uint64_u *)&g_149a2ee84 = 0;
    return;
}

struct s_141d5b210_0 *sub_141d5b210(struct s_141d5b210_0 *a1, struct s_141d5b210_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x0_64 = 32;
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else if (v1 > 32) {
        v3 = v1;
        v4 = v2;
    } else {
        if (__builtin_expect(!!(v2 > 32), 0)) {
            a1->f0x0_32 = v2;
        }
        v5 = 0;
        do {
            *(uint8_t *)((void *)a1 + v5 + 8) = *(uint8_t *)((void *)a2 + v5 + 8);
            v5 = v5 + 1;
        } while (v2 != v5);
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = v4;
    a2->f0x0_64 = 32;
    return a1;
}

struct s_141d5b270_0 *sub_141d5b270(struct s_141d5b270_0 *a1, struct s_141d5b270_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x0_64 = 0x5dc1;
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        v3 = v1;
    } else if (v1 > 0x5dc1) {
        v3 = v1;
    } else {
        if (__builtin_expect(!!(v2 > 0x5dc1), 0)) {
            a1->f0x0_32 = v2;
        }
        v4 = (uint64_t)v2 << 1;
        v5 = 0;
        do {
            *(uint16_u *)((void *)a1 + v5 + 8) = *(uint16_u *)((void *)a2 + v5 + 8);
            v5 = v5 + 2;
        } while (v4 != v5);
        v3 = a2->f0x0_32;
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = v2;
    a2->f0x0_64 = 0x5dc1;
    return a1;
}
