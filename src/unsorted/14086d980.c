#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14086d980.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403df0e0.h"
#include "unsorted/143e4ef60.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/14512a7d0.h"

void sub_14086d980(void)
{
    if (*(uint8_t *)&g_1498d56ef != 1) {
        return;
    }
    sub_14086daa0(*(uint64_u *)&g_1498d56f8);
    sub_14086d9b0(*(uint64_u *)&g_1498d56f0); return;
}

void sub_14086d9b0(struct s_14086d9d0_0 *a1)
{
    sub_14086da30(a1);
    sub_14086d9d0(a1); return;
}

void sub_14086d9d0(struct s_14086d9d0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4;
    struct s_143e4f850_0 *v5;

    if (a1->f0x3c_32 != 0) {
        v1 = (void *)a1 + 80;
        sub_140004b40(v1);
        v2 = a1->f0x40_32;
        v3 = a1->f0x38_32;
        v4 = v2 + 1;
        v5 = *(ptr_u *)(a1->f0x48_64 + ((uint64_t)v2 << 3));
        a1->f0x40_32 = v4 - (v4 >= v3 ? v3 : 0);
        a1->f0x3c_32 = a1->f0x3c_32 - 1;
        sub_144d9dab0(v1);
        sub_143e4f850(v5); return;
    }
    return;
}

void sub_14086da30(struct s_14086da30_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4;
    struct s_143e4f890_2 *v5;

    if (a1->f0x4_32 != 0) {
        v1 = (void *)a1 + 24;
        sub_140004b40(v1);
        v2 = a1->f0x8_32;
        v3 = a1->f0x0_32;
        v4 = v2 + 1;
        v5 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v2 << 3));
        a1->f0x8_32 = v4 - (v4 >= v3 ? v3 : 0);
        a1->f0x4_32 = a1->f0x4_32 - 1;
        sub_144d9dab0(v1);
        sub_143e4f890(a1->f0x70_64, a1->f0x78_32, v5); return;
    }
    return;
}

void sub_14086daa0(struct s_14086daa0_0 *a1)
{
    uint64_t v1, v2, v6, v7, v8, v9;
    struct s_14086daa0_32 *v3, *v4, *v5;

    v1 = ror64(a1->f0x20_64, 33) ^ a1->f0x28_64;
    if (v1 == -1) {
        return;
    }
    v2 = sub_144e4ba80();
    v3 = (struct s_14086daa0_32 *)~ror64(ror64(a1->f0x30_64, 33) ^ a1->f0x38_64, 31);
    v4 = v3;
    do {
        sub_143e4f8e0(a1, v4, (uint32_t)v2);
        v5 = (struct s_14086daa0_32 *)v4->f0x90_64;
        v4 = (struct s_14086daa0_32 *)(v5 == NULL ? ~ror64(v1, 31) : (uint64_t)v5);
        if (v4 == v3) {
            return;
        }
    } while ((uint8_t)sub_14512a7d0((uint32_t)v2, 100) == 0);
    v6 = *(uint64_u *)&g_146dd59d0;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146dd59d0 = v8;
    v9 = (v7 << 32) | (uint32_t)v8;
    a1->f0x30_64 = v9;
    a1->f0x38_64 = ror64(~(uint64_t)v4, 33) ^ ror64(v9, 33);
    return;
}
