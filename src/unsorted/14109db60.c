#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109db60.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/144ea5b80.h"

void sub_14109db60(struct s_14109db70_0 *a1, uint32_t a2)
{
    sub_14109db70(a1, a2); return;
}

void sub_14109db70(struct s_14109db70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v10, v13, v15, v17;
    bool v3, v14, v19, v23;
    uint64_t v6, v8, v9, v11, v12;
    void *v7;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_48;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x38_32;
            v3 = v1 == v2;
            a1->f0x38_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = a1->f0xa0_64 + ((uint64_t)(v5 >> 5) << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)v5 & 0x1f);
            v7 = (void *)a1->f0x60_64;
            if (v7 != NULL) {
                v8 = a1->f0x78_64;
                v9 = (int32_t)v5 * v8;
                v10 = v9 / v8;
                sub_144ea5b80((void *)a1 + 80, v7 + v9);
                v11 = a1->f0x90_64 + ((uint64_t)(v10 >> 5) << 2);
                *(uint32_u *)v11 = *(uint32_u *)v11 & rol32(0xfffffffe, (uint8_t)v10 & 0x1f);
            }
            sub_140465670((void *)a1 + 56); return;
        }
        v12 = v1;
        v13 = a1->f0x38_32;
        v14 = v1 == v13;
        a1->f0x38_32 = v14 ? v1 + 0x10000 : v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        v16 = a1->f0x48_64;
        v17 = v15;
        while (v17 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = a1->f0x48_64;
            } else {
                v18 = a1->f0x48_64;
                v19 = v16 == v18;
                a1->f0x48_64 = v19 ? v16 + -4294967296 : v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b16;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = a1->f0x48_64;
        do {
            local_48 = v21;
            for (; v21 <= 4294967295; v21 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 72, 1, &local_48) != 0) goto L_b16;
            }
            v22 = a1->f0x48_64;
            v23 = v21 == v22;
            a1->f0x48_64 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_48 != (uint64_t)v21);
    L_b16:
        v1 = v12;
    }
}
