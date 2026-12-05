#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d5e50.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1402af120.h"
#include "unsorted/1402af170.h"
#include "unsorted/140d39500.h"
#include "unsorted/14198c040.h"
#include "unsorted/14376a4d0.h"
#include "unsorted/14404d760.h"
#include "unsorted/144dec770.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/14517ddc0.h"
#include "unsorted/145247960.h"

void sub_1403d5e50(struct s_1403d5e50_0 *a1, struct s_1403d5e50_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v6, v9, v11, v12, v15, v16, v17, v19;
    uint8_t v2;
    uint64_t v3, v7, v18;
    struct s_1403d5e50_32 *v5;
    void *v8, *v13;
    uint128_t v10, v14;
    uint32_t local_14;

    ((struct class_146208150 *)((struct class_146208150 *)a1))->vf2(a2, a3);
    sub_14376a4d0(a1, a2->f0x7c_32);
    v1 = a2->f0xb0_32;
    if (v1 == 2) {
        a1->f0x52_8 = a1->f0x52_8 | 2;
    }
    if ((uint8_t)v1 == 0 || (v1 & 0xf8) != 0) {
        v2 = 0;
    } else {
        v2 = v1;
    }
    a1->f0xa0_8 = v2;
    v3 = a1->f0x50_64;
    if (((uint8_t)v3 & 0x20) != 0 && a2->f0x84_32 == 1) {
        a1->f0x50_64 = v3 & 0xffffffffffffffdf;
    }
    a1->f0x90_32 = a2->f0x6c_32;
    VCALL(a1, 22)(a1, a2->f0x3c_32);
    v4 = a1->f0x50_64;
    if (((v4 >> 25) & 1 && (v4 >> 17) & 1) || a1->f0xa0_8 == 2) {
        a1->f0x9b_8 = a1->f0x9b_8 | 2;
    }
    sub_140d396d0(a1, a2->f0x8c_32);
    if (sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999e8a4) == 0) {
        if ((uint8_t)sub_14404d760(a1->f0x60_64) != 0) {
            sub_14198c080(((struct s_14198c080_0 *)(sub_14198c1b0(a1))), a1);
        }
    }
    sub_144deca10(&local_14, a1->f0x5c_32);
    v5 = (struct s_1403d5e50_32 *)sub_145248630(local_14);
    if (v5 != NULL) {
        a1->f0xa4_32 = v5->f0x20_32;
    }
    v6 = *(uint32_u *)&g_148fe0de8;
    if (v6 == 0) {
        return;
    }
    v7 = a1->f0x60_64;
    v8 = *(ptr_u *)&g_148fe0df0;
    v9 = v7 ^ 0xb456bcfc34c2cb2c;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & (v6 - 1);
        v13 = ((char *)(v8)) + (uint64_t)v12 * 528;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                v18 = (uint64_t)v13 + 16 + (v17 << 5);
                if (*(uint32_u *)v18 != 1 || *(uint64_u *)(v18 + 8) != v7) goto continue_1403d5fc9;
                if ((v17 | (v12 << 4)) == -1) {
                    return;
                }
                a1->f0x9b_8 = a1->f0x9b_8 | 4;
                return;
            continue_1403d5fc9:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
