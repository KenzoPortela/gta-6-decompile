#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402503c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1455db8cc.h"

void sub_1402503c0(struct s_1402503c0_0 *a1)
{
    struct s_1402503c0_33 *v1;
    uint32_t v2, v4, v5, v6, v11, v14, v20, v22, v25, v28, v30, v31;
    uint64_t v3, v7, v8, v9, v10, v15, v16, v17, v21, v23, v24, v27, v32, v33;
    struct s_1402503c0_35 *v12;
    void *v13, *v19, *v29;
    struct s_1402503c0_36 *v18;
    struct s_1402503c0_37 *v26;
    uint8_t local_78[72];

    v1 = (struct s_1402503c0_33 *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((v1->f0x158_8 & 2) != 0) {
            *(uint8_t *)&g_148004560 = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_78[48] = 0x7ffffffffff;
    v2 = a1->f0x4d0_32;
    v3 = a1->f0x4e0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 272 + v3)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = v2 & 0xfffffff;
    *(uint64_u *)&local_78[56] = v3;
    *(uint32_u *)&local_78[64] = v4;
    *(uint32_u *)&local_78[68] = v5;
    v8 = v5 >> 4;
    v9 = v8 * 272;
    v10 = v9 + (uint8_t)(v5 << 4);
    if (v10 == v7 * 272) {
        v11 = v5;
        v9 = v3;
    } else {
        v12 = (struct s_1402503c0_35 *)(v10 + 16 + v3);
        for (;;) {
            v13 = (void *)v12->f0x8_64;
            v14 = (uint32_t)VCALL(v13, 6)(v13, v9, v12, v10);
            if ((*(uint32_u *)(local_78 + ((uint64_t)(v14 >> 5) << 2) + 48) >> (v14 & 0x1f)) & 1) break;
            if (v5 == v4) {
                v11 = v4;
                goto continue_b45;
            }
            v11 = v5 + 1;
            for (;;) {
                if (v11 >= v4) {
                    if (v11 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v11 & 0xf) + ((uint64_t)(v11 >> 4) * 272 + v3)))) goto continue_b45;
                v11 = v11 + 1;
            }
            v11 = v4;
        continue_b45:
            *(uint32_u *)&local_78[68] = v11;
            v8 = v11 >> 4;
            v9 = a1->f0x4e0_64;
            v10 = (v11 & 0xf) << 4;
            v7 = a1->f0x4d0_32 & 0xfffffff;
            v15 = v10 + (v8 * 272 + v3);
            if (v15 == v7 * 272 + v9) goto L_b10;
            v12 = (struct s_1402503c0_35 *)(v15 + 16);
            v5 = v11;
        }
        v8 = v5 >> 4;
        v7 = a1->f0x4d0_32 & 0xfffffff;
        v11 = v5;
        v9 = a1->f0x4e0_64;
    }
L_b10:
    v16 = (v11 & 0xf) << 4;
    v17 = v8 * 272 + v3 + v16;
    if (v17 == v7 * 272 + v9) {
        return;
    }
    v18 = (struct s_1402503c0_36 *)(v17 + 16);
    do {
        v19 = (void *)v18->f0x8_64;
        if (v19 == NULL) {
            return;
        }
        VCALL(v19, 9)(v19, v9, v16, v18);
        if (v11 == v4) {
            v20 = v4;
        } else {
            v20 = v11 + 1;
            for (;;) {
                if (v20 >= v4) {
                    if (v20 == v4) {
                        v20 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v20 & 0xf) + ((uint64_t)(v20 >> 4) * 272 + v3)))) break;
                v20 = v20 + 1;
            }
        }
        *(uint32_u *)&local_78[68] = v20;
        v21 = v20 >> 4;
        v9 = a1->f0x4e0_64;
        v22 = v20 & 0xf;
        v23 = a1->f0x4d0_32 & 0xfffffff;
        v24 = v21 * 272 + v3 + (v22 << 4);
        if (v24 == v23 * 272 + v9) {
            v25 = v22;
            goto continue_b22;
        }
        v26 = (struct s_1402503c0_37 *)(v24 + 16);
        v27 = v22;
        v28 = v20;
        for (;;) {
            v29 = (void *)v26->f0x8_64;
            v30 = (uint32_t)VCALL(v29, 6)(v29, v9, v27, v21);
            if ((*(uint32_u *)(local_78 + ((uint64_t)(v30 >> 5) << 2) + 48) >> (v30 & 0x1f)) & 1) break;
            if (v28 == v4) {
                v20 = v4;
                goto continue_b28;
            }
            v20 = v28 + 1;
            for (;;) {
                if (v20 >= v4) {
                    if (v20 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v20 & 0xf) + ((uint64_t)(v20 >> 4) * 272 + v3)))) goto continue_b28;
                v20 = v20 + 1;
            }
            v20 = v4;
        continue_b28:
            *(uint32_u *)&local_78[68] = v20;
            v21 = v20 >> 4;
            v9 = a1->f0x4e0_64;
            v31 = v20 & 0xf;
            v23 = a1->f0x4d0_32 & 0xfffffff;
            v32 = (v31 << 4) + (v21 * 272 + v3);
            if (v32 == v23 * 272 + v9) {
                v25 = v31;
                goto continue_b22;
            }
            v26 = (struct s_1402503c0_37 *)(v32 + 16);
            v27 = v31;
            v28 = v20;
        }
        v21 = v28 >> 4;
        v23 = a1->f0x4d0_32 & 0xfffffff;
        v25 = v28 & 0xf;
        v20 = v28;
        v9 = a1->f0x4e0_64;
    continue_b22:
        v16 = v25 << 4;
        v33 = v16 + (v21 * 272 + v3);
        v18 = (struct s_1402503c0_36 *)(v33 + 16);
        v11 = v20;
    } while (v33 != v23 * 272 + v9);
    return;
}
