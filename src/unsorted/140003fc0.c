#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

void sub_140003fc0(struct s_140003fc0_0 *a1, struct s_140003fc0_1 *a2)
{
    uint32_t v1, v9, v11, v12, v13, v15, v16, v19, v20, v24, v30, v31;
    void *v2, *v4, *v6, *v7, *v10, *v22, *v26, *v27, *v28;
    uint64_t v3, v5, v8, v14, v17, v18, v21, v25;
    uint128_t v23;
    struct s_140003fc0_36 *v29;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v4 = v2;
        do {
            v5 = 0;
            do {
                v6 = v4 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b19;
                v7 = (void *)a1->f0x8_64;
                v8 = (uint64_t)v4 + 16 + v5 * 24;
                v9 = *(uint32_u *)v8;
                v10 = (void *)(v8 + 4);
                v11 = *(uint32_u *)v10;
                v12 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v15 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = (((uint64_t)((v16 >> 16) ^ v16) + 0x651e95c4d06fbfb1) ^ v14) * 0x9ddfea08eb382d69;
                v18 = ((v17 >> 47) ^ (v14 ^ v17)) * 0x9ddfea08eb382d69;
                v19 = ((v18 >> 47) ^ v18) * 0x9ddfea08eb382d69;
                v20 = a1->f0x0_32 - 1;
                v21 = (v19 >> 7) & v20;
                for (;;) {
                    v22 = v7 + v21 * 400;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) break;
                    v21 = ((uint32_t)v21 + 1) & v20;
                }
                v25 = ctz32(v24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v26 = v22 + v25 * 24;
                v27 = v26 + 16;
                if (*(uint64_u *)v3 == 0) {
                    *(uint32_u *)v27 = 0;
                }
                *(uint32_u *)v27 = *(uint32_u *)v8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v3 == 0) {
                    *(uint32_u *)(v26 + 20) = 0;
                }
                *(uint32_u *)(v26 + 20) = *(uint32_u *)v10;
                v28 = (void *)(v8 + 8);
                *(uint128_u *)(v26 + 24) = *(uint128_u *)v28;
                *(uint128_u *)v28 = 0;
                *(uint8_t *)v6 = 128;
                v29 = *(ptr_u *)(v8 + 16);
                if (v29 == NULL) goto continue_b19;
                v30 = v29->f0x8_32;
                v29->f0x8_32 = v30 - 1;
                if (v30 != 1) goto continue_b19;
                VCALL(v29, 1)(v29);
                v31 = v29->f0xc_32;
                v29->f0xc_32 = v31 - 1;
                if (v31 == 1) {
                    VCALL(v29, 2)(v29);
                }
            continue_b19:
                v5 = v5 + 1;
            } while (v5 != 16);
            v4 = v4 + 400;
        } while ((uint64_t)v4 != (uint64_t)v1 * 400 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
