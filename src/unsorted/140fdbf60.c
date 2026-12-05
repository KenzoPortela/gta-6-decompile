#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fdbf60.h"
#include "unsorted/140006180.h"
#include "unsorted/14013d990.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140465670.h"

void sub_140fdbf60(struct s_140fdbf60_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    void *v4;
    uint64_t v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_60[32];

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    *(uint64_u *)&local_60[24] = a3;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x28_32;
            v3 = v1 == v2;
            a1->f0x28_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_14013dc10((void *)a1 + 112, local_60, a2);
            if (*(uint8_t *)&local_60[16] == 0) {
                v4 = *(ptr_u *)local_60;
                v5 = *(uint32_u *)&local_60[12];
            } else {
                v4 = *(ptr_u *)local_60;
                v5 = *(uint32_u *)&local_60[12];
                *(uint32_u *)(v4 + (v5 << 3) + 4) = 0;
            }
            *(uint32_u *)(v4 + (v5 << 3) + 4) = *(uint32_u *)*(uint64_u *)&local_60[24];
            sub_140465670((void *)a1 + 40); return;
        }
        v6 = v1;
        v7 = a1->f0x28_32;
        v8 = v1 == v7;
        a1->f0x28_32 = v8 ? v1 + 0x10000 : v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        v10 = a1->f0x38_64;
        v11 = v9;
        while (v11 != 0) {
            if (v10 < 4294967296) {
                pause();
                v10 = a1->f0x38_64;
            } else {
                v12 = a1->f0x38_64;
                v13 = v10 == v12;
                a1->f0x38_64 = v13 ? v10 + -4294967296 : v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b17;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = a1->f0x38_64;
        do {
            *(uint64_u *)local_60 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180((void *)a1 + 56, 1, local_60) != 0) goto L_b17;
            }
            v16 = a1->f0x38_64;
            v17 = v15 == v16;
            a1->f0x38_64 = v17 ? v15 + -4294967296 : v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_60 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
