#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a1b00.h"
#include "unsorted/140003730.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/1401a1ac0.h"
#include "unsorted/140d9c6c0.h"
#include "unsorted/145716020.h"
#include "unsorted/1457c2690.h"

void sub_1401a1b00(struct class_1465ae1d0 *a1)
{
    uint8_t v1, v3;
    uint64_t v2, v8, v9, v11, v13;
    struct s_1401a1b00_32 *v4;
    void *v5, *v10, *v14;
    struct s_1401a1b00_33 *v6;
    struct s_1401a1b00_34 *v7;
    struct s_1401a1b00_35 *v12;
    int32_t v15;
    struct s_1401a1b00_36 *v16;

    a1->f0x3f9_8 = a1->f0x3f9_8 & 0xfb;
    a1->f0x3c8_64 = 0;
    v1 = a1->f0x3f6_8;
    if ((v1 & 2) != 0) {
        v2 = a1->f0x290_64;
        if (v2 == 0 || v2 == a1->f0x298_64) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)v2;
            v3 = (uint8_t)sub_1457c2690((uint32_t)(((uint64_t)v4 & 0xffffffffffffff00) | v4->f0x25_8));
        }
    } else {
        v3 = 0;
    }
    if ((v1 & 1) == 0) {
        if ((a1->f0x3f7_8 & 0x40) != 0) {
            sub_145716020(a1, a1->f0x3d0_32); return;
        }
        return;
    }
    v5 = (void *)a1->f0x298_64;
    if (v5 == NULL) {
        if ((a1->f0x3f7_8 & 0x40) != 0) {
            sub_145716020(a1, a1->f0x3d0_32); return;
        }
        return;
    }
    v6 = *(ptr_u *)v5;
    if ((v3 | (uint8_t)sub_1457c2690((uint32_t)(((uint64_t)v6 & 0xffffffffffffff00) | v6->f0x25_8))) != 1) {
        if ((a1->f0x3f7_8 & 0x40) != 0) {
            sub_145716020(a1, a1->f0x3d0_32); return;
        }
        return;
    }
    v7 = (struct s_1401a1b00_34 *)a1->f0x270_64;
    v8 = 0;
    do {
        v9 = (uint64_t)a1 + 720 + (v8 << 4);
        v10 = *(ptr_u *)(v9 + 8);
        if (((v10 != NULL) & (*(uint64_u *)v9 != 0)) != 1 || *(uint8_t *)v10 != 1) goto continue_b19;
        if ((uint8_t)sub_140d9cb10((void *)v7 + 136, (uint32_t)v8) != 0) {
            v11 = v7->f0x98_16;
            v12 = (struct s_1401a1b00_35 *)v7->f0x90_64;
            do {
                v13 = v11 >> 1;
                v14 = (void *)v12 + ((v13 + (v11 & 0xfffffffffffffffe)) << 3);
                v15 = *(uint32_u *)v14;
                v11 = v15 >= (int32_t)v8 ? v13 : ~v13 + v11;
                v12 = (struct s_1401a1b00_35 *)(v15 < (int32_t)v8 ? (uint64_t)v14 + 24 : (uint64_t)v12);
            } while ((int64_t)v11 > 0);
            if (v12->f0x10_8 == 1) {
                a1->f0x3cc_32 = v8;
                goto continue_b19;
            }
        }
        a1->f0x3c8_32 = v8;
    continue_b19:
        v8 = v8 + 1;
    } while (v8 != 9);
    if ((a1->f0x3f7_8 & 0x40) == 0) {
        return;
    }
    v16 = (struct s_1401a1b00_36 *)a1->f0x238_64;
    if (v16 == NULL || v16->f0x18_32 <= 1) {
        sub_145716020(a1, a1->f0x3d0_32);
        a1->f0x3f9_8 = a1->f0x3f9_8 | 4;
    }
    return;
}
