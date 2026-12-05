#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b7c10.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1406b7be0.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e525d0.h"

struct s_1406b7c10_1 *class_1462e68f0__vf33(struct class_1462e68f0 *self, struct s_1406b7c10_1 *a2, struct s_1406b7c10_2 *a3)
{
    uint64_t v1, v7, v11, v12, v26;
    struct s_1406b7c10_33 *v2;
    uint16_t v3;
    uint32_t v4, v6, v8, v10, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25;
    struct s_1406b7c10_32 *v5;
    void *v9, *v17, *v27;
    uint128_t v14, v18;
    struct s_1406b7c10_34 *v28;
    uint8_t local_30[16];

    v1 = a3->f0x0_64;
    if (v1 == 0) {
        v2 = (struct s_1406b7c10_33 *)self->f0x38_64;
        if (v2 == NULL) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
        v3 = a3->f0x8_16;
        if ((uint8_t)sub_1406b7be0(v2, v3) == 0) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
        a2->f0x4_16 = v3;
        a2->f0x6_16 = 0xffff;
        v4 = v2->f0x10_32;
    } else {
        v5 = (struct s_1406b7c10_32 *)sub_144e525d0(self->f0x9c_32);
        if (v5 == NULL) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
        v6 = a3->f0x8_32;
        *(uint64_u *)local_30 = v1;
        *(uint32_u *)&local_30[8] = v6;
        *(uint32_u *)&local_30[12] = 0;
        v7 = sub_144db9200(local_30, 16);
        v8 = v5->f0x48_32;
        if (v8 == 0) {
            v9 = (void *)v5->f0x50_64;
            v10 = v8 << 4;
        } else {
            v11 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
            v9 = (void *)v5->f0x50_64;
            v13 = (v12 >> 33) ^ v12;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = v13 >> 7;
            for (;;) {
                v16 = v15 & (v8 - 1);
                v17 = v9 + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint64_u *)(v17 + 16 + (v21 << 4)) != v7) goto continue_1406b7cfe;
                        v22 = v21 | (v16 << 4);
                        if (v22 == -1) {
                            v10 = v8 << 4;
                            goto L_b21;
                        }
                        v23 = v8 << 4;
                        if (v22 == v23) {
                            v10 = v22;
                            goto L_b21;
                        }
                        v10 = v22;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto L_b21;
                            v24 = v10 + 1;
                            if (v23 == v24) {
                                v10 = v23;
                                goto L_b21;
                            }
                            v10 = v24;
                        }
                    continue_1406b7cfe:
                        v25 = (v20 - 1) & v20;
                        v20 = v25;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
            v10 = v8 << 4;
        }
    L_b21:
        v26 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
        if (v26 == (uint64_t)(v8 & 0xfffffff) * 272) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
        v27 = v9 + (v26 + 16);
        v28 = *(ptr_u *)*(uint64_u *)(v5->f0x20_64 + ((uint64_t)*(uint16_u *)(v27 + 8) << 3));
        a2->f0x4_16 = *(uint16_u *)(v27 + 10);
        a2->f0x6_16 = 0xffff;
        if (v28 == NULL) {
            a2->f0x0_32 = 0;
            return a2;
        }
        v4 = v28->f0x10_32;
    }
    if (v4 == 0) {
        a2->f0x0_32 = 1;
        return a2;
    }
    a2->f0x0_32 = v4;
    return a2;
}
