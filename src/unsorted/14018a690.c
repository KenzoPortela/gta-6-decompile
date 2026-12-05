#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14018a690.h"
#include "unsorted/140118560.h"
#include "unsorted/14032cf30.h"
#include "unsorted/1451ea970.h"

float sub_14018a690(struct s_14018a690_0 *a1, struct s_14018a690_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v4, v10, v11, v13, v18;
    uint128_t v2;
    void *v3, *v5, *v9, *v14, *v17;
    uint64_t v6, v8, v12, v15, v16;
    uint8_t v7;

    if (a1->f0xc48_8 != 0) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v1 = a1->f0xbec_32;
    if (v1 == -1) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v2 = sub_1451ebae0(a1);
    v3 = (void *)a1 + (uint64_t)v1 * 24;
    v4 = *(uint32_u *)(v3 + 1892);
    if (v4 == 0) {
        rbp = 0;
    } else {
        v5 = *(ptr_u *)(v3 + 1896);
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_8;
        v8 = 0;
        for (;;) {
            v9 = v5 + v8;
            if (v6 == *(uint64_u *)v9) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v7 == *(uint8_t *)(v9 + 8)) break;
            }
            v8 = v8 + 16;
            if ((uint64_t)v4 << 4 == v8) {
                rbp = 0;
                break;
            }
        }
    }
    v10 = (v1 + 1) % a1->f0x754_32;
    if (v10 == v1) {
        return as_f32((uint32_t)v2);
    }
    v11 = v10;
    do {
        v12 = (uint64_t)a1 + 1880 + (uint64_t)v11 * 24;
        v13 = *(uint32_u *)(v12 + 12);
        if (v13 != 0) {
            v14 = *(ptr_u *)(v12 + 16);
            v15 = a2->f0x0_64;
            v16 = 0;
            for (;;) {
                v17 = v14 + v16;
                if (v15 == *(uint64_u *)v17 && a2->f0x8_8 == *(uint8_t *)(v17 + 8)) {
                    if ((uint8_t)rbp != 0) goto L_14018a796;
                    return as_f32((uint32_t)v2);
                }
                v16 = v16 + 16;
                if ((uint64_t)v13 << 4 == v16) break;
            }
        }
        if ((uint8_t)rbp != 0) {
            return as_f32((uint32_t)v2);
        }
    L_14018a796:
        if (v11 == a1->f0xbf0_32) {
            if ((uint8_t)sub_14032d8c0(a1) != 0) goto continue_b23;
        }
        v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 3.5000002f + *(float_u *)v12), 0, 32);
    continue_b23:
        v18 = (v11 + 1) % a1->f0x754_32;
        v11 = v18;
    } while (v11 != a1->f0xbec_32);
    return as_f32((uint32_t)v2);
}
