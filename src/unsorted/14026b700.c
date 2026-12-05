#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026b700.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/1456ad210.h"

void sub_14026b700(struct s_14026b700_0 *a1, struct s_14026b700_1 *a2, struct s_14026b700_2 *a3)
{
    uint32_t v1, v2, v3, v5, v6, v8, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v4, *v9, *v26;
    uint8_t v7;
    uint128_t v10;
    uint64_t v14;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = a3->f0x4_32;
            v3 = a3->f0x0_32;
            v4 = (void *)a1->f0x8_64;
            v5 = v1 - 1;
            v6 = v2 ^ v3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v4 + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        v14 = (uint64_t)v9 + 16 + (v13 << 5);
                        if (*(uint32_u *)v14 != v3 || *(uint32_u *)(v14 + 4) != v2) goto continue_14026b7e6;
                        v15 = v1 << 4;
                        v16 = v13 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b11;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b11:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v4;
                        return;
                    continue_14026b7e6:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b21;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v9 + v24) = v7;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v8 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b21:
        sub_1456ad210(a1, v23 << 1);
    }
    return;
}
