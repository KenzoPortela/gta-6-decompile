#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140064f50.h"
#include "unsorted/140072420.h"
#include "unsorted/140310f00.h"
#include "unsorted/144e68150.h"
#include "unsorted/1450e7610.h"
#include "unsorted/1453c1f50.h"
#include "unsorted/1455bdee0.h"

uint64_t sub_14021f5d0(uint64_t a1, struct s_14021f5d0_1 *a2, uint32_t a3, void *a4)
{
    struct s_14021f5d0_32 *v1;
    uint32_t v2, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v28;
    void *v3, *v5, *v8, *v9, *v16;
    uint128_t v4, v17;
    struct s_14021f5d0_33 *v6;
    uint8_t v7;
    struct s_14021f5d0_35 *v10;
    struct s_14021f5d0_36 *v11;
    uint64_t v25, v26, v27;
    struct s_14021f5d0_38 *v29;

    a2->f0x10_64 = 0;
    *(uint128_u *)a2 = 0;
    v1 = (struct s_14021f5d0_32 *)sub_144e68150(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x304_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x308_64;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = v3;
    do {
        v6 = *(ptr_u *)v5;
        v7 = v6->f0x70_8;
        if (v7 == 0) {
            v1 = (struct s_14021f5d0_32 *)(uint64_t)v7;
            goto continue_b23;
        }
        v8 = (void *)v6->f0x30_64;
        v9 = v8;
        do {
            v1 = *(ptr_u *)v9;
            v10 = *(ptr_u *)((void *)v1 + 40);
            if (v10 == NULL) goto continue_b16;
            v11 = (struct s_14021f5d0_36 *)sub_140310f00(v10->f0x10_64);
            v12 = v11->f0x0_32;
            if (v12 == 0) {
                v1 = (struct s_14021f5d0_32 *)v11->f0x8_64;
                v13 = v12 << 4;
            } else {
                v1 = (struct s_14021f5d0_32 *)v11->f0x8_64;
                v14 = a3 >> 7;
                for (;;) {
                    v15 = v14 & (v12 - 1);
                    v16 = (void *)v1 + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(v16 + 16 + (v20 << 4)) != a3) goto continue_14021f6bf;
                            v21 = v20 | (v15 << 4);
                            if (v21 == -1) {
                                v13 = v12 << 4;
                                goto L_b15;
                            }
                            v22 = v12 << 4;
                            if (v21 == v22) {
                                v13 = v21;
                                goto L_b15;
                            }
                            v13 = v21;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((void *)v1 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto L_b15;
                                v23 = v13 + 1;
                                if (v22 == v23) {
                                    v13 = v22;
                                    goto L_b15;
                                }
                                v13 = v23;
                            }
                        continue_14021f6bf:
                            v24 = (v19 - 1) & v19;
                            v19 = v24;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
                v13 = v12 << 4;
            }
        L_b15:
            v25 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
            if (v25 == (uint64_t)(v12 & 0xfffffff) * 272) goto continue_b16;
            v26 = *(uint64_u *)((void *)v1 + (v25 + 16) + 8);
            *(uint64_u *)a4 = v26;
            if ((uint16_t)(v26 >> 16) == 0) {
                return v26 >> 16;
            }
            v27 = v10->f0x10_64;
            v28 = (uint16_t)v26;
            v1 = (struct s_14021f5d0_32 *)sub_1450e7610(v27);
            if (v28 + ((uint32_t)v26 >> 16) > *(uint32_u *)((void *)v1 + 4)) {
                return (uint64_t)v1;
            }
            a2->f0x0_64 = (v28 << 4) + *(uint64_u *)((void *)v1 + 8);
            v29 = (struct s_14021f5d0_38 *)sub_1455bdee0(v27);
            if (v29->f0x4_32 != 0) {
                a2->f0x8_64 = v29->f0x8_64;
            }
            v1 = (struct s_14021f5d0_32 *)sub_1453c1f50(v27);
            if (*(uint32_u *)((void *)v1 + 4) == 0) {
                return (uint64_t)v1;
            }
            v1 = *(ptr_u *)((void *)v1 + 8);
            a2->f0x10_64 = (uint64_t)v1;
            return (uint64_t)v1;
        continue_b16:
            v9 = v9 + 8;
        } while ((uint64_t)v9 != (uint64_t)v8 + ((uint64_t)v7 << 3));
    continue_b23:
        v5 = v5 + 8;
    } while ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    return (uint64_t)v1;
}
