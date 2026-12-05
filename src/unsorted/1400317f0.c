#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400317f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/142032840.h"
#include "unsorted/142032880.h"
#include "unsorted/144daa220.h"
#include "unsorted/144e31d70.h"
#include "unsorted/144e31ea0.h"
#include "unsorted/144e55330.h"
#include "unsorted/1450eb750.h"
#include "unsorted/1451fc0d0.h"

void sub_1400317f0(struct s_1400317f0_0 *a1)
{
    uint32_t v1, v2, v3;

    sub_140031890(a1);
    sub_144e31d70(a1->f0x150_64);
    sub_144e31ea0(a1->f0x190_32, a1->f0x198_64, a1->f0x18e_16);
    v1 = *(uint32_u *)&g_148d7a9b0;
    *(uint32_u *)&g_148d7a9b0 = v1 - 1;
    if (v1 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_148d7a9b8);
    }
    v2 = a1->f0x20_32;
    a1->f0x20_32 = v2 + 0x80000000;
    if (v2 != 0) {
        a1->f0x24_32 = v2;
        sub_144daa220(a1->f0x28_64, v2);
    }
    v3 = a1->f0x10_32;
    a1->f0x10_32 = v3 - 1;
    if (v3 == 0x80000001) {
        SetEvent(a1->f0x18_64); return;
    }
    return;
}

void sub_140031890(struct s_140031890_0 *a1)
{
    uint32_t v1, v3, v11;
    uint64_t v2, v4, v7, v9, v10, v12;
    struct s_140031890_32 *v5, *v8;
    struct s_1450eb750_2 *v6;
    struct s_140031890_33 *v13;

    v1 = a1->f0x180_32 - 22;
    v2 = (int64_t)(int32_t)a1->f0x184_32 << 4;
    v3 = *(uint32_u *)(g_148563f0c + v2);
    if (v3 != 0) {
        v4 = 0;
        v5 = NULL;
        v6 = NULL;
        do {
            v7 = v2 + (uint64_t)g_148563f10;
            v8 = *(ptr_u *)(*(uint64_u *)v7 + v4 + 8);
            if ((v8->f0x33c_8 & 4) != 0) goto continue_b8;
            if (v8 != v5) {
                v6 = (struct s_1450eb750_2 *)sub_144e55330(v8, a1->f0x184_32, 0);
                v5 = v8;
            }
            if (v6 != NULL) {
                v9 = *(uint64_u *)v7 + v4;
                sub_1450eb750(v8->f0x228_32, *(uint64_u *)v9, v6, *(uint16_u *)(v9 + 16), *(uint16_u *)(v9 + 18), (v1 < 64) & (uint8_t)((uint64_t)0x800000000400007f >> ((uint8_t)v1 & 0x3f)), *(uint8_t *)(v9 + 20));
            }
        continue_b8:
            v4 = v4 + 24;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v4);
    }
    sub_142032840(a1->f0x150_64);
    v10 = (int64_t)(int32_t)a1->f0x184_32 << 4;
    v11 = *(uint32_u *)(g_147650634 + v10);
    if (v11 == 0) {
        sub_142032880(a1->f0x150_64); return;
    }
    v12 = 0;
    do {
        v13 = *(ptr_u *)(*(uint64_u *)(g_147650638 + v10) + v12);
        if ((v13->f0x33c_8 & 4) == 0) {
            sub_1451fc0d0(v13, a1->f0x184_32, a1->f0x180_32, v13->f0x8_64, a1->f0x150_64);
        }
        v12 = v12 + 16;
    } while ((uint64_t)v11 << 4 != v12);
    sub_142032880(a1->f0x150_64); return;
}
