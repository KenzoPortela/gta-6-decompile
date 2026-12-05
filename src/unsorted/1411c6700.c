#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c6700.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/144d9dab0.h"

void *sub_1411c6700(uint64_t a1)
{
    struct s_1411c6700_32 *v1;
    int32_t v2;
    void *v3, *v6;
    uint32_t v4, v5, v7;

    sub_140004b40(&g_147efbf08);
    v1 = *(ptr_u *)&g_1492defb0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        v3 = NULL;
        sub_144d9dab0(&g_147efbf08);
        return v3;
    }
    v4 = 0;
    do {
        v5 = v4 & 0x1ffff;
        if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0) goto continue_b5;
        v6 = (void *)v1->f0x0_64;
        if (v6 != NULL) {
            v3 = v6 + v5 * v1->f0x8_32;
            if ((uint8_t)sub_1411c6790(v3, a1) != 0) {
                sub_144d9dab0(&g_147efbf08);
                return v3;
            }
        }
    continue_b5:
        v7 = v4 + 1;
        v4 = v7;
    } while ((uint32_t)v2 != v4);
    v3 = NULL;
    sub_144d9dab0(&g_147efbf08);
    return v3;
}

int32_t sub_1411c6790(struct s_1411c6790_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v5, v6, v7, v10, v11, v12, v13;
    uint64_t v2, v9, v14;
    struct s_1411c6790_32 *v4;
    struct s_1411c6790_33 *v8;
    bool v15;

    sub_140004b40(&g_147efbf08);
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)((void *)a1 + v2 + 88);
            if (v3 == 0x1ffff) goto continue_1411c6812;
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000) && v5 * v4->f0x8_32 + v4->f0x0_64 == a2) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_147efbf08);
                return rbx;
            }
        continue_1411c6812:
            v2 = v2 + 24;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v2);
    }
    v7 = a1->f0xac_32;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = 0;
        do {
            v10 = *(uint32_u *)((void *)a1 + v9 + 192);
            if (v10 == 0x1ffff) goto continue_b13;
            v11 = v10 & 0x1ffff;
            v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v8->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (v11 * v8->f0x8_32 + v8->f0x0_64 == a2) {
                    sub_144d9dab0(&g_147efbf08);
                    return rbx;
                }
            }
        continue_b13:
            v9 = v9 + 24;
        } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v9);
    }
    v13 = a1->f0x144_32;
    if (v13 == 0) {
        rbx = 0;
        sub_144d9dab0(&g_147efbf08);
        return rbx;
    }
    v14 = 0;
    for (;;) {
        v15 = sub_14152eca0(*(uint32_u *)((void *)a1 + v14 + 344)) == a2;
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v15;
        if (v15) {
            sub_144d9dab0(&g_147efbf08);
            return rbx;
        }
        if (((uint64_t)v13 << 5) - 32 != v14) {
            v14 = v14 + 32;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_147efbf08);
    return rbx;
}
