#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140250010.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1455db8cc.h"

void sub_140250010(struct s_140250010_0 *a1)
{
    uint32_t v1, v3, v4, v5, v12, v13, v19, v21, v24, v28, v29;
    uint64_t v2, v6, v7, v8, v9, v14, v15, v16, v20, v22, v23, v26, v30, v31;
    struct s_140250010_35 *v10;
    void *v11, *v18, *v27;
    struct s_140250010_36 *v17;
    struct s_140250010_37 *v25;
    struct s_140250010_38 *v32;
    uint8_t local_78[72];

    if (a1->f0x440_32 != 8) {
        a1->f0x468_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_78[48] = 0x7ffffffffff;
    v1 = a1->f0x4d0_32;
    v2 = a1->f0x4e0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 272 + v2)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = v1 & 0xfffffff;
    *(uint64_u *)&local_78[56] = v2;
    *(uint32_u *)&local_78[64] = v3;
    *(uint32_u *)&local_78[68] = v4;
    v7 = v4 >> 4;
    v8 = v7 * 272;
    v9 = v8 + (uint8_t)(v4 << 4);
    if (v9 != v6 * 272) {
        v10 = (struct s_140250010_35 *)(v9 + 16 + v2);
        for (;;) {
            v11 = (void *)v10->f0x8_64;
            v12 = (uint32_t)VCALL(v11, 6)(v11, v8, v10, v9);
            if ((*(uint32_u *)(local_78 + ((uint64_t)(v12 >> 5) << 2) + 48) >> (v12 & 0x1f)) & 1) break;
            if (v4 == v3) {
                v13 = v3;
                goto continue_b23;
            }
            v13 = v4 + 1;
            for (;;) {
                if (v13 >= v3) {
                    if (v13 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v13 & 0xf) + ((uint64_t)(v13 >> 4) * 272 + v2)))) goto continue_b23;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b23:
            *(uint32_u *)&local_78[68] = v13;
            v7 = v13 >> 4;
            v8 = a1->f0x4e0_64;
            v9 = (v13 & 0xf) << 4;
            v6 = a1->f0x4d0_32 & 0xfffffff;
            v14 = v9 + (v7 * 272 + v2);
            if (v14 == v6 * 272 + v8) goto L_b26;
            v10 = (struct s_140250010_35 *)(v14 + 16);
            v4 = v13;
        }
        v7 = v4 >> 4;
        v6 = a1->f0x4d0_32 & 0xfffffff;
        v13 = v4;
        v8 = a1->f0x4e0_64;
    } else {
        v13 = v4;
        v8 = v2;
    }
L_b26:
    v15 = (v13 & 0xf) << 4;
    v16 = v7 * 272 + v2 + v15;
    if (v16 != v6 * 272 + v8) {
        v17 = (struct s_140250010_36 *)(v16 + 16);
        do {
            v18 = (void *)v17->f0x8_64;
            if (v18 == NULL) break;
            VCALL(v18, 8)(v18, v8, v15, v17);
            if (v13 == v3) {
                v19 = v3;
            } else {
                v19 = v13 + 1;
                for (;;) {
                    if (v19 >= v3) {
                        if (v19 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v19 & 0xf) + ((uint64_t)(v19 >> 4) * 272 + v2)))) goto L_b37;
                    v19 = v19 + 1;
                }
                v19 = v3;
            }
        L_b37:
            *(uint32_u *)&local_78[68] = v19;
            v20 = v19 >> 4;
            v8 = a1->f0x4e0_64;
            v21 = v19 & 0xf;
            v22 = a1->f0x4d0_32 & 0xfffffff;
            v23 = v20 * 272 + v2 + (v21 << 4);
            if (v23 == v22 * 272 + v8) {
                v24 = v21;
                goto continue_b51;
            }
            v25 = (struct s_140250010_37 *)(v23 + 16);
            v26 = v21;
            for (;;) {
                v27 = (void *)v25->f0x8_64;
                v28 = (uint32_t)VCALL(v27, 6)(v27, v8, v26, v20);
                if ((*(uint32_u *)(local_78 + ((uint64_t)(v28 >> 5) << 2) + 48) >> (v28 & 0x1f)) & 1) break;
                if (v19 == v3) {
                    v19 = v3;
                    goto continue_b48;
                }
                v19 = v19 + 1;
                for (;;) {
                    if (v19 >= v3) {
                        if (v19 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v19 & 0xf) + ((uint64_t)(v19 >> 4) * 272 + v2)))) goto continue_b48;
                    v19 = v19 + 1;
                }
                v19 = v3;
            continue_b48:
                *(uint32_u *)&local_78[68] = v19;
                v20 = v19 >> 4;
                v8 = a1->f0x4e0_64;
                v29 = v19 & 0xf;
                v22 = a1->f0x4d0_32 & 0xfffffff;
                v30 = (v29 << 4) + (v20 * 272 + v2);
                if (v30 == v22 * 272 + v8) {
                    v24 = v29;
                    goto continue_b51;
                }
                v25 = (struct s_140250010_37 *)(v30 + 16);
                v26 = v29;
            }
            v20 = v19 >> 4;
            v22 = a1->f0x4d0_32 & 0xfffffff;
            v24 = v19 & 0xf;
            v19 = v19;
            v8 = a1->f0x4e0_64;
        continue_b51:
            v15 = v24 << 4;
            v31 = v15 + (v20 * 272 + v2);
            v17 = (struct s_140250010_36 *)(v31 + 16);
            v13 = v19;
        } while (v31 != v22 * 272 + v8);
    }
    v32 = (struct s_140250010_38 *)a1->f0x8_64;
    if (v32 != NULL && (v32->f0x158_8 & 2) != 0) {
        *(uint8_t *)&g_148004560 = 1;
    }
    return;
}
