#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dad960.h"
#include "unsorted/1400076c0.h"
#include "unsorted/14001bd40.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1454e3820.h"

void sub_140dad960(struct class_1465e5e40 *a1, struct s_14001bd40_0 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v36;
    void *v4, *v12, *v35;
    uint8_t v8;
    uint128_t v13;
    uint64_t v22, v23, v33, v34;
    uint32_t local_74;
    uint8_t local_70[17];

    v1 = (uint32_t)sub_14001bd40(a2, a4);
    local_74 = v1;
    if (v1 == -1) {
        return;
    }
    sub_1454e3820((void *)a1 + 704, local_70, &local_74);
    if (*(uint8_t *)&local_70[16] == 1) {
        v2 = *(uint32_u *)&local_70[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v2 & 0xf) << 2) + 16) = v1;
    }
    sub_1454e3820((void *)a1 + 720, local_70, &local_74);
    if (*(uint8_t *)&local_70[16] == 1) {
        v3 = *(uint32_u *)&local_70[12];
        *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v1;
    }
    v4 = (void *)a1 + 752;
    v5 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = a1->f0x2e0_32;
    if (v9 == 0) {
        __trap("bp");
    }
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v9 - 1);
        v12 = v4 + (uint64_t)v11 * 1424;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 88) != a3) goto continue_140dada9c;
                v17 = v9 << 4;
                v18 = v16 | (v11 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v20 >> 4) * 1424 + (v20 & 0xf)))) {
                            v19 = v20;
                            goto L_b21;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b21:
                v22 = v19 >> 4;
                v23 = v19 & 0xf;
                goto break_b22;
            continue_140dada9c:
                v24 = (v15 - 1) & v15;
                v15 = v24;
            } while (v15 != 0);
        }
        v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
        if (v25 == 0) goto continue_140dadab1;
        v26 = a1->f0x2e4_32;
        if (v26 == v9 * 1392 / 100) {
            __trap("bp");
        }
        v27 = ctz32(v25);
        v28 = v9 << 4;
        v29 = (v11 << 4) | v27;
        *(uint8_t *)(v12 + v27) = v8;
        a1->f0x2e4_32 = v26 + 1;
        if (v29 == v28) {
            v30 = v28;
        } else {
            v31 = v29;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v31 >> 4) * 1424 + (v31 & 0xf)))) {
                    v30 = v31;
                    goto L_b30;
                }
                v32 = v31 + 1;
                v31 = v32;
            } while (v28 != v31);
            v30 = v28;
        }
    L_b30:
        v23 = v30 & 0xf;
        v22 = v30 >> 4;
        v33 = v23 * 88 + (v22 * 1424 + (uint64_t)v4);
        *(uint32_u *)(v33 + 16) = a3;
        *(uint64_u *)(v33 + 20) = 19;
        break;
    continue_140dadab1:
        v10 = v11 + 1;
    }
break_b22:
    v34 = v23 * 88 + ((uint64_t)v4 + v22 * 1424);
    v35 = (void *)(v34 + 24);
    v36 = *(uint32_u *)v35;
    *(uint32_u *)v35 = v36 + 1;
    *(uint32_u *)(v34 + ((uint64_t)v36 << 2) + 28) = v1;
    return;
}
