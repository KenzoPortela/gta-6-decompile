#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140048780.h"
#include "unsorted/140006410.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140048a30.h"
#include "unsorted/140048b50.h"
#include "unsorted/140048ba0.h"
#include "unsorted/140048c90.h"
#include "unsorted/140048f30.h"
#include "unsorted/140643cd0.h"

int32_t sub_140048780(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v19, v20, v25, v29, v31;
    void *v6, *v10, *v16, *v21, *v26;
    uint128_t v7, v11;
    uint64_t v17, v18, v22, v23, v24, v27, v28;
    struct s_140048780_32 *v30;
    uint32_t local_12c;
    uint8_t local_128[17];

    if (a1 > 0xfffffffd) {
        return 0;
    }
    v1 = (uint32_t)sub_140048a30(a1);
    local_12c = v1;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_149ab7d80;
    if (v2 != 0) {
        v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_149ab7d88;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v6 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) == v1) {
                        if ((v14 | (v9 << 4)) == -1) goto break_b9;
                        if (a3 != 0) {
                            sub_140048f30(local_128, &local_12c);
                            v15 = *(uint32_u *)&local_128[12];
                            if (*(uint8_t *)&local_128[16] != 0) {
                                v16 = *(ptr_u *)local_128;
                                v17 = v15 & 0xf;
                                v18 = v15 >> 4;
                                *(uint32_u *)(v16 + v18 * 400 + v17 * 24 + 16) = v1;
                            } else {
                                v18 = v15 >> 4;
                                v17 = v15 & 0xf;
                                v16 = *(ptr_u *)local_128;
                            }
                            v19 = *(uint32_u *)(v16 + v18 * 400 + v17 * 24 + 32);
                        } else {
                            v19 = 0;
                        }
                        if (a2 != 0 || *(uint8_t *)&g_149e2fec9 == 1) {
                            sub_140048f30(local_128, &local_12c);
                            v20 = *(uint32_u *)&local_128[12];
                            if (*(uint8_t *)&local_128[16] != 0) {
                                v21 = *(ptr_u *)local_128;
                                v22 = v20 & 0xf;
                                v23 = v20 >> 4;
                                *(uint32_u *)(v21 + v23 * 400 + v22 * 24 + 16) = v1;
                            } else {
                                v23 = v20 >> 4;
                                v22 = v20 & 0xf;
                                v21 = *(ptr_u *)local_128;
                            }
                            v24 = v23 * 400 + (uint64_t)v21 + v22 * 24 + 24;
                        } else {
                            sub_140048f30(local_128, &local_12c);
                            v25 = *(uint32_u *)&local_128[12];
                            if (*(uint8_t *)&local_128[16] != 0) {
                                v26 = *(ptr_u *)local_128;
                                v27 = v25 & 0xf;
                                v28 = v25 >> 4;
                                *(uint32_u *)(v26 + v28 * 400 + v27 * 24 + 16) = v1;
                            } else {
                                v28 = v25 >> 4;
                                v27 = v25 & 0xf;
                                v26 = *(ptr_u *)local_128;
                            }
                            v24 = v28 * 400 + (uint64_t)v26 + v27 * 24 + 20;
                        }
                        return v19 + *(uint32_u *)v24;
                    }
                    v29 = (v13 - 1) & v13;
                    if (v29 == 0) break;
                    v13 = v29;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    sub_140048ba0(local_128, 256, sub_140048a40(a1));
    v30 = (struct s_140048780_32 *)sub_140048c90(sub_140643cd0(), local_128, &g_14678d1bb, 1);
    if (v30 == NULL) {
        v31 = 0;
    } else {
        v31 = (uint32_t)sub_140048a50(v30->f0x0_64, v30->f0x8_64);
        sub_140048b50(v30);
    }
    return v31;
}
