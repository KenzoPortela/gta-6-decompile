#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bdc640.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/141db6120.h"
#include "unsorted/144153ee0.h"

void sub_140bdc640(void)
{
    sub_140bdc650(*(uint64_u *)&g_1499fd290); return;
}

void sub_140bdc650(struct s_140bdc650_0 *a1)
{
    uint32_t v1, v2, v7, v9, v11, v13;
    bool v3, v10, v15, v19;
    int32_t v4;
    uint64_t v5, v6, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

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
            if (v4 < 1) {
                a1->f0x4_32 = 0;
                sub_140465670((void *)a1 + 16); return;
            }
            v5 = 0;
            do {
                v6 = a1->f0x8_64 + v5;
                v7 = *(uint32_u *)(v6 + 8);
                if (v7 != 0x1ffff) {
                    sub_1441543f0(v7);
                } else {
                    sub_141db6120(*(uint32_u *)v6, *(uint32_u *)(v6 + 4));
                }
                v5 = v5 + 12;
            } while ((uint64_t)(((int64_t)v4 << 2) + ((int64_t)v4 << 3)) != v5);
            a1->f0x4_32 = 0;
            sub_140465670((void *)a1 + 16); return;
        }
        v8 = v1;
        v9 = a1->f0x10_32;
        v10 = v1 == v9;
        a1->f0x10_32 = v10 ? v1 + 0x10000 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        v12 = a1->f0x20_64;
        v13 = v11;
        while (v13 != 0) {
            if (v12 < 4294967296) {
                pause();
                v12 = a1->f0x20_64;
            } else {
                v14 = a1->f0x20_64;
                v15 = v12 == v14;
                a1->f0x20_64 = v15 ? v12 + -4294967296 : v14;
                v16 = v15 ? v12 : v14;
                if (v12 == v16) goto L_b16;
                v12 = v16;
            }
            v13 = v13 - 1;
        }
        v17 = a1->f0x20_64;
        do {
            local_40 = v17;
            for (; v17 <= 4294967295; v17 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 32, 1, &local_40) != 0) goto L_b16;
            }
            v18 = a1->f0x20_64;
            v19 = v17 == v18;
            a1->f0x20_64 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_40 != (uint64_t)v17);
    L_b16:
        v1 = v8;
    }
}
