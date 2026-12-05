#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410d6220.h"
#include "unsorted/140001000.h"
#include "unsorted/14006e5d0.h"
#include "unsorted/140072420.h"
#include "unsorted/14012ac20.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140810f10.h"
#include "unsorted/1409d8e70.h"
#include "unsorted/14143ab10.h"
#include "unsorted/141f8b530.h"
#include "unsorted/142205bd0.h"
#include "unsorted/142217460.h"
#include "unsorted/14331d520.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1454f5080.h"
#include "unsorted/1454f50f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14572f580.h"

void sub_1410d6220(struct s_1410d6220_0 *a1, int32_t a2)
{
    struct s_1410d6220_32 *v1;
    int32_t v2, v10, v11, v16;
    uint64_t v3, v5, v7, v8, v13, v15, v17, v18;
    int64_t v4;
    struct s_1410d6220_33 *v6;
    struct s_1410d6220_34 *v9;
    uint32_t v12, v14;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_1410d6590();
    sub_145732790();
    if (a2 != 496295564) {
        if (a2 > 309180551) {
            if (a2 != 309180552 && a2 != 353001570 && a2 != 1466921748) {
                a1->f0x7d_8 = 1;
                return;
            }
        } else if (a2 != -1798845428 && a2 != 190635550) {
            a1->f0x7d_8 = 1;
            return;
        }
    }
    a1->f0x7d_8 = 0;
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_68[20] = v2;
    *(uint32_u *)&local_68[16] = 35;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        if (v4 < 2) {
            v6 = (void *)v1 + 96;
            break;
        }
        v7 = v1->f0x8_64;
        v8 = v5 - 192;
        if (*(uint32_u *)(v7 + v5 - 48) == 35) {
            v6 = (struct s_1410d6220_33 *)(v7 + v8);
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(local_68);
    for (;;) {
        if (v6->f0x94_32 == -1) break;
        sub_1457327a0(a1, v6);
        v9 = *(ptr_u *)&g_14abcd238;
        v10 = v6->f0x94_32;
        v11 = v9->f0x4_32;
        if (v10 < 0) {
            v12 = 0;
        } else {
            v12 = v10 < v11 ? v10 : v11;
        }
        v13 = v12;
        v14 = v12 + 1;
        v15 = (v13 << 6) + (v13 << 7);
        for (;;) {
            v16 = v14 - 1;
            if (v16 < 1) {
                v6 = (void *)v9 + 96;
                break;
            }
            v17 = v9->f0x8_64;
            v18 = v15 - 192;
            if (*(uint32_u *)(v17 + v15 - 48) == v6->f0x90_32) {
                v6 = (struct s_1410d6220_33 *)(v17 + v18);
                break;
            }
            v14 = v16;
            v15 = v18;
        }
        sub_1410d6400();
    }
    sub_1410d6590();
    sub_1410d65b0(a1, (uint32_t)a2);
    sub_1457327c0(a1); return;
}

void sub_1410d6400(void)
{
    sub_1454f5080(); return;
}

uint64_t sub_1410d6410(void)
{
    uint64_t v1, v2;
    uint64_t local_10;

    v1 = sub_1454f50f0(&g_1471bfec0);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint64_u *)&g_1471bfee0;
        if (v2 != 0) {
            ((fn_t)v2)();
        }
        QueryPerformanceCounter(&local_10);
        *(uint64_u *)&g_1471bfee8 = local_10;
        v1 = sub_144d9dab0(&g_1471bfec0);
    }
    return v1;
}

void sub_1410d6460(void)
{
    uint64_t v1;
    struct s_1410d6460_35 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 288;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    sub_14220a040(3);
    sub_1409d8e70();
    if (*(uint8_t *)&g_1474f6b04 == 0) {
        sub_141f8b530();
    }
    sub_14143ab10();
    v2 = *(ptr_u *)&g_14999abd8;
    if (v2 != NULL) {
        if ((uint8_t)sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0xbaab6434) == 0) {
            if ((uint8_t)sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0x8d41e8ea) == 0) {
                *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
                return;
            }
        }
        sub_142218410();
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return;
}

void sub_1410d6520(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 288;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        sub_14143ab10();
        sub_14220a040(2);
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    }
    return;
}

uint64_t sub_1410d6590(void)
{
    return sub_1410d6410();
}

void sub_1410d65b0(void *a1, uint32_t a2)
{
    sub_14331d520(a1 + 128, a1, a2); return;
}
