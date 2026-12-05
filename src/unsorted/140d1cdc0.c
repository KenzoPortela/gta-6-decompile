#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d1cdc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006180.h"
#include "unsorted/1400f8880.h"
#include "unsorted/140465670.h"
#include "unsorted/140bdc640.h"
#include "unsorted/144d9a260.h"

void sub_140d1cdc0(void *a1, void *a2)
{
    struct s_140d1cdc0_32 *v1;
    uint32_t v2, v4;
    struct s_140d1cdc0_33 *v3;
    uint8_t local_c[12];

    v1 = *(ptr_u *)&g_14abb6918;
    *(uint32_u *)&local_c[8] = 0x1ffff;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(ptr_u *)&g_1499fd0a0;
    *(uint32_u *)local_c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_c[4] = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    sub_140d1ce50(*(uint64_u *)&g_1499fd290, local_c);
    return;
}

void sub_140d1ce50(struct s_140d1ce50_0 *a1, struct s_140d1ce50_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v16, v18, v20;
    bool v3, v17, v22, v26;
    uint64_t v6, v9, v12, v13, v15;
    void *v8, *v10, *v11, *v14;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x10_32;
            v3 = v1 == v2;
            a1->f0x10_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            if (v4 == a1->f0x0_32) {
                v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
                v6 = sub_144d9c140(4, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
                v7 = a1->f0x4_32;
                if (v7 != 0) {
                    v8 = (void *)a1->f0x8_64;
                    v9 = 0;
                    do {
                        v10 = (void *)(v6 + v9);
                        if (v10 != NULL) {
                            v11 = v8 + v9;
                            *(uint32_u *)v10 = *(uint32_u *)v11;
                            *(uint32_u *)(v10 + 4) = *(uint32_u *)(v11 + 4);
                            *(uint32_u *)(v10 + 8) = *(uint32_u *)(v11 + 8);
                        }
                        v9 = v9 + 12;
                    } while (((uint64_t)v7 << 2) + ((uint64_t)v7 << 3) != v9);
                }
                v12 = a1->f0x8_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0x8_64 = v6;
                a1->f0x0_32 = v5;
                v13 = a1->f0x4_32;
            } else {
                v13 = v4;
                v6 = a1->f0x8_64;
            }
            a1->f0x4_32 = v13 + 1;
            if (v6 != 0) {
                v14 = (void *)(v6 + (uint64_t)(uint32_t)v13 * 12);
                *(uint32_u *)v14 = a2->f0x0_32;
                *(uint32_u *)(v14 + 4) = a2->f0x4_32;
                *(uint32_u *)(v14 + 8) = a2->f0x8_32;
            }
            sub_140465670((void *)a1 + 16); return;
        }
        v15 = v1;
        v16 = a1->f0x10_32;
        v17 = v1 == v16;
        a1->f0x10_32 = v17 ? v1 + 0x10000 : v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        v19 = a1->f0x20_64;
        v20 = v18;
        while (v20 != 0) {
            if (v19 < 4294967296) {
                pause();
                v19 = a1->f0x20_64;
            } else {
                v21 = a1->f0x20_64;
                v22 = v19 == v21;
                a1->f0x20_64 = v22 ? v19 + -4294967296 : v21;
                v23 = v22 ? v19 : v21;
                if (v19 == v23) goto L_b16;
                v19 = v23;
            }
            v20 = v20 - 1;
        }
        v24 = a1->f0x20_64;
        do {
            local_48 = v24;
            for (; v24 <= 4294967295; v24 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 32, 1, &local_48) != 0) goto L_b16;
            }
            v25 = a1->f0x20_64;
            v26 = v24 == v25;
            a1->f0x20_64 = v26 ? v24 + -4294967296 : v25;
            v24 = v26 ? v24 : v25;
        } while (local_48 != (uint64_t)v24);
    L_b16:
        v1 = v15;
    }
}
