#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036a040.h"
#include "unsorted/140004430.h"
#include "unsorted/144da8bc0.h"

void sub_14036a040(struct s_14036a040_0 *a1)
{
    uint32_t v1, v3;
    int32_t v2;
    uint16_t v4;
    uint64_t v5, v7;
    struct s_14036a040_34 *v6;

    a1->f0x6c8_32 = 0;
    a1->f0x6c0_64 = 0;
    v1 = *(uint32_u *)&g_146cae568;
    v2 = 0;
    while (v1 != (uint32_t)v2) {
        v3 = v2 + 1;
        *(uint128_t *)((void *)a1 + 1600 + ((int64_t)v2 << 4)) = 0;
        a1->f0x6c4_32 = a1->f0x6c4_32 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        v2 = v3;
    }
    v4 = *(uint16_u *)&g_1475e8f30;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v7 = (uint64_t)v6 + (v5 << 3) + 0x5540;
        if (*(uint64_u *)v7 != (uint64_t)&g_1475e8ef0) {
            *(ptr_u *)v7 = (void *)&g_1475e8ef0;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v4 & 3));
            sub_144da8e20(v6, v4, 0);
            *(uint16_u *)((void *)v6 + (v5 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
