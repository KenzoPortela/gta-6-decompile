#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403355f0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"

void *sub_1403355f0(struct s_1403355f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    void *v5, *v9, *v13;
    uint128_t v10, v14;
    uint64_t v20;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x8_32;
            v3 = v1 == v2;
            a1->f0x8_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x38_32;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580((void *)a1 + 8);
                return v5;
            }
            v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)a1->f0x40_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v9 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + 16 + (v17 << 4)) == a2) {
                            v18 = (v12 << 4) | v17;
                            if (v18 == -1) {
                                v5 = NULL;
                                sub_140323580((void *)a1 + 8);
                                return v5;
                            }
                            v5 = *(ptr_u *)(v9 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                            sub_140323580((void *)a1 + 8);
                            return v5;
                        }
                        v19 = (v16 - 1) & v16;
                        if (v19 == 0) break;
                        v16 = v19;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v5 = NULL;
                    sub_140323580((void *)a1 + 8);
                    return v5;
                }
                v11 = v12 + 1;
            }
        } else {
            v20 = v1;
            v21 = a1->f0x8_32;
            v22 = v1 == v21;
            a1->f0x8_32 = v22 ? v1 + 256 : v21;
            if (v1 != v21) {
                v1 = v22 ? v20 : (uint64_t)v21;
                continue;
            }
            v23 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            v24 = a1->f0x10_64;
            v25 = v23;
            while (v25 != 0) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = a1->f0x10_64;
                } else {
                    v26 = a1->f0x10_64;
                    v27 = v24 == v26;
                    a1->f0x10_64 = v27 ? v24 + -4294967296 : v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b16;
                    v24 = v28;
                }
                v25 = v25 - 1;
            }
            v29 = a1->f0x10_64;
            do {
                local_48 = v29;
                for (; v29 <= 4294967295; v29 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) goto L_b16;
                }
                v30 = a1->f0x10_64;
                v31 = v29 == v30;
                a1->f0x10_64 = v31 ? v29 + -4294967296 : v30;
                v29 = v31 ? v29 : v30;
            } while (local_48 != (uint64_t)v29);
        L_b16:
            v1 = v20;
        }
    }
}
