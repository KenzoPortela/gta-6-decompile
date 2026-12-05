#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e60f0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"

int32_t sub_1405e60f0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v2, v5, v9, v10, v12;
    uint32_t v3, v7, v15;
    uint128_t v4, v8;
    void *v6, *v13, *v14;
    struct s_1405e60f0_32 *v11;
    uint8_t local_7c[20];

    if (a7 == 0) {
        return a7;
    }
    v1 = a7;
    *(uint64_u *)&local_7c[4] = a4;
    if (a1 == 0) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)a3;
            if (v3 == 0x98e1750c) {
                v4 = u128(0x3f80000000000000, 0x0);
                goto continue_b23;
            }
            if (v3 != 0x7aaa9f60) {
                v4 = 0;
            } else {
                v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
        continue_b23:
            a3 = a3 + *(uint64_u *)&local_7c[4];
            *(uint128_t *)(a8 + v2) = v4;
            v2 = v2 + 16;
            if (v1 << 4 == v2) {
                return a7;
            }
        }
    }
    v5 = 0;
    v6 = (void *)a5;
    do {
        v7 = *(uint32_u *)a3;
        if (v7 == 0x7aaa9f60) {
            v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else if (v7 != 0x98e1750c) {
            v8 = 0;
        } else {
            v8 = u128(0x3f80000000000000, 0x0);
        }
        *(uint64_u *)&local_7c[12] = v5;
        v9 = (v5 << 4) + a8;
        *(uint128_t *)v9 = v8;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(a2 + (v10 << 3));
            v12 = sub_140047dc0(v11, *(uint32_u *)v6, local_7c);
            v13 = (void *)v11->f0x28_64;
            if (((v13 != NULL) & (uint8_t)v12) != 1) goto continue_b15;
            v14 = v13 + (int64_t)*(int32_u *)local_7c * 80;
            v15 = *(uint32_u *)a3;
            if (v15 != 0x98e1750c) {
                if (v15 == 0xf791a95f) {
                    v14 = v14 + 16;
                } else {
                    if (v15 != 0x7aaa9f60) goto continue_b15;
                    v14 = v14 + 32;
                }
            }
            *(uint128_t *)v9 = *(uint128_t *)v14;
        continue_b15:
            v10 = v10 + 1;
        } while (a1 != v10);
        v5 = *(uint64_u *)&local_7c[12] + 1;
        a3 = a3 + *(uint64_u *)&local_7c[4];
        v6 = v6 + a6;
    } while (v5 != a7);
    return a7;
}
