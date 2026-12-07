#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011c8f0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"

void sub_14011c8f0(struct s_14011c8f0_0 *a1)
{
    uint16_t v1;
    struct s_14011c8f0_32 *v2, *v5;
    uint32_t v3;
    uint64_t v4;
    int64_t v6;
    void *v7;
    uint32_t local_c;

    sub_14011ca00(a1, &local_c);
    v1 = *(uint16_u *)&g_148fdfb30;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148fdfb28;
        v3 = local_c;
        v4 = v1;
        v5 = v2;
        v6 = v1;
        do {
            v4 = v4 >> 1;
            v7 = (void *)v5 + v4 * 92;
            if (*(uint32_u *)v7 < v3) {
                v4 = ~v4 + v6;
                v5 = v7 + 92;
            }
            v6 = v4;
        } while (v6 > 0);
        if ((uint64_t)v5 != (uint64_t)v2 + (uint64_t)v1 * 92 && v5->f0x0_32 == v3) {
            a1->f0x40_32 = v5->f0x4_32;
            a1->f0x44_32 = v5->f0x8_32;
            a1->f0x48_32 = v5->f0xc_32;
            *(v256_u *)((void *)a1 + 76) = *(v256_u *)((void *)v5 + 20);
            *(uint128_u *)((void *)a1 + 108) = *(uint128_u *)((void *)v5 + 52);
            a1->f0x7c_64 = v5->f0x44_64;
            a1->f0x24c_32 = v5->f0x4c_32;
            a1->f0x1d8_32 = v5->f0x50_32;
            a1->f0x1dc_32 = v5->f0x54_32;
            a1->f0x1e0_32 = v5->f0x58_32;
            return;
        }
    }
    *(v256_u *)&a1->f0x40_32 = *(v256_t *)&g_146167a40;
    *(uint64_u *)((void *)a1 + 96) = 0x42700000c2700000;
    *(uint64_u *)((void *)a1 + 104) = 0x42700000c2700000;
    a1->f0x24c_32 = 1;
    a1->f0x1d8_64 = 0;
    a1->f0x1e0_32 = 0;
    return;
}

void sub_14011ca00(struct s_14011ca00_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1->f0x312_8 == 1) {
        sub_142d723c0(a1, a2); return;
    }
    if (a1->f0x313_8 != 1) {
        v1 = a1->f0x1d0_32;
    } else {
        v1 = *(uint32_u *)&g_148fdfbb8;
    }
    *(uint32_u *)a2 = v1;
    return;
}
