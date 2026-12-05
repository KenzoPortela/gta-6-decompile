#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ea6f20.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/14089b580.h"
#include "unsorted/140989c90.h"
#include "unsorted/144e3c740.h"
#include "unsorted/1451ac2b0.h"
#include "unsorted/14528f2e0.h"

void sub_140ea6f20(struct s_140ea6f20_0 *a1, uint8_t a2, uint128_t a3)
{
    uint32_t v1, v4, v5, v6;
    void *v2, *v7;
    uint64_t v3, v8;
    struct s_140ea6fd0_0 *v9;

    v1 = a1->f0x244_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x248_64;
        v3 = (uint64_t)v1 << 2;
        for (;;) {
            v4 = *(uint32_u *)v2;
            if ((uint8_t)sub_144e3c840(v4) != a2) {
                sub_1451ac2b0(v2, a2);
                v5 = *(uint32_u *)v2;
            } else {
                v5 = v4;
            }
            sub_14528f760(v5, a3);
            if (v3 == 4) break;
            v2 = v2 + 4;
            v3 = v3 - 4;
        }
    }
    v6 = a1->f0x8c_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x90_64;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(*(uint64_u *)(v7 + v8) + 792);
        if (v9 != NULL) {
            sub_140ea6fd0(v9, a3);
        }
        v8 = v8 + 8;
    } while ((uint64_t)v6 << 3 != v8);
    return;
}

void sub_140ea6fd0(struct s_140ea6fd0_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v4, v8, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v5, *v9;
    uint64_t v6, v10, v12;
    struct s_140ea6fd0_32 *v7;
    struct s_140ea6fd0_33 *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_50;

    v1 = a1->f0x658_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x658_32;
            v3 = v1 == v2;
            a1->f0x658_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x124_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x128_64;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v5 + v6);
                    sub_14089b580(v7->f0xa4_32, v7->f0xa8_64, a2);
                    v6 = v6 + 16;
                } while ((uint64_t)v4 << 4 != v6);
            }
            v8 = a1->f0x334_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x338_64;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + v10);
                    sub_14089b580(v11->f0xa4_32, v11->f0xa8_64, a2);
                    v10 = v10 + 16;
                } while ((uint64_t)v8 << 4 != v10);
            }
            sub_140323580((void *)a1 + 1624); return;
        }
        v12 = v1;
        v13 = a1->f0x658_32;
        v14 = v1 == v13;
        a1->f0x658_32 = v14 ? v1 + 256 : v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)a1->f0x660_64 >> 7) & 0xffffff;
        v16 = a1->f0x660_64;
        v17 = v15;
        while (v17 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = a1->f0x660_64;
            } else {
                v18 = a1->f0x660_64;
                v19 = v16 == v18;
                a1->f0x660_64 = v19 ? v16 + -4294967296 : v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b16;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = a1->f0x660_64;
        do {
            local_50 = v21;
            for (; v21 <= 4294967295; v21 = local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 1632, 1, &local_50) != 0) goto L_b16;
            }
            v22 = a1->f0x660_64;
            v23 = v21 == v22;
            a1->f0x660_64 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_50 != (uint64_t)v21);
    L_b16:
        v1 = v12;
    }
}
