#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406042b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140051d40.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1420b1840.h"
#include "unsorted/144116910.h"
#include "unsorted/144116920.h"

void sub_1406042b0(struct class_1465a8b10 *a1, struct s_1406042b0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t rax;
    uint16_t v1;
    uint8_t v2, v9;
    struct s_1406042b0_32 *v3;
    uint32_t v4, v6, v7, v11, v13, v15;
    uint64_t v5, v10;
    bool v8, v12, v17, v21;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

    if (a4 != 0) {
        v1 = a1->f0x1566_16;
        a1->f0x1566_16 = v1 + 1;
        if (a1->f0x110c_32 >= (uint16_t)(((rax & 0xffffffffffff0000) | v1) + 1)) {
            v2 = a2->f0x30_8;
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = a1->f0x1110_64 + ((uint32_t)v1 << 4);
            *(uint32_u *)v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
            *(uint64_u *)(v5 + 8) = a3;
            return;
        }
        a1->f0x1566_16 = a1->f0x1566_16 - 1;
    }
    v6 = a1->f0x28_32;
    for (;;) {
        if ((v6 & 0x10000ff) == 0) {
            v7 = a1->f0x28_32;
            v8 = v6 == v7;
            a1->f0x28_32 = v8 ? v6 | 0x1000000 : v7;
            if (v6 != v7) {
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                continue;
            }
            sub_1420b1840((void *)a1 + 4024, a2->f0x9c_32, a3);
            v9 = a2->f0x30_8;
            if (v9 == 2) {
                sub_144116910(a1->f0x10c0_64, a2->f0x9c_32);
            } else if (v9 == 3) {
                sub_144116910(a1->f0x10b0_64, a2->f0x9c_32);
            }
            sub_144116920(a1); return;
        }
        v10 = v6;
        v11 = a1->f0x28_32;
        v12 = v6 == v11;
        a1->f0x28_32 = v12 ? v6 + 0x10000 : v11;
        if (v6 != v11) {
            v6 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        v14 = a1->f0x38_64;
        v15 = v13;
        while (v15 != 0) {
            if (v14 < 4294967296) {
                pause();
                v14 = a1->f0x38_64;
            } else {
                v16 = a1->f0x38_64;
                v17 = v14 == v16;
                a1->f0x38_64 = v17 ? v14 + -4294967296 : v16;
                v18 = v17 ? v14 : v16;
                if (v14 == v18) goto L_b20;
                v14 = v18;
            }
            v15 = v15 - 1;
        }
        v19 = a1->f0x38_64;
        do {
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 56, 1, &local_48) != 0) goto L_b20;
            }
            v20 = a1->f0x38_64;
            v21 = v19 == v20;
            a1->f0x38_64 = v21 ? v19 + -4294967296 : v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b20:
        v6 = v10;
    }
}
