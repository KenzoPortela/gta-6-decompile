#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ec2140.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_140ec2140(struct s_140ec2140_0 *a1, struct s_140ec2140_1 *a2)
{
    uint32_t v1, v2, v3, v15, v16, v21, v23, v24, v25, v27, v28, v32, v33, v37, v39, v40;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v18, v26, v30, v31, v34, v41;
    void *v13, *v17, *v19, *v20, *v22, *v29, *v35, *v43, *v44;
    uint128_t v36, v38;
    struct s_140ec2140_33 *v42;
    struct s_140ec2140_36 *v45;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 > v1 * 1392 / 100) {
        if (v2 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        if (v1 >= v3) {
            v10 = v1;
        } else {
            v11 = a1->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v10 = v3;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v12 = sub_144d9c140(16, v10 * 400);
            a1->f0x8_64 = v12;
            if (v12 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v3;
        }
        v13 = (void *)a1->f0x8_64;
        v14 = 0;
        do {
            *(uint64_u *)(v13 + v14) = 0x8080808080808080;
            *(uint64_u *)(v13 + v14 + 8) = 0x8080808080808080;
            v14 = v14 + 400;
        } while (v10 * 400 != v14);
        v15 = a2->f0x4_32;
    } else {
        v15 = v2;
    }
    if (v15 == 0) {
        v16 = 0;
        a1->f0x4_32 = v16;
        return;
    }
    v17 = (void *)a2->f0x8_64;
    do {
        v18 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v17 + v18))) goto continue_b6;
            v19 = v17 + v18 * 24;
            v20 = v19 + 16;
            v21 = *(uint32_u *)v20;
            v22 = v19 + 20;
            v23 = *(uint32_u *)v22;
            v24 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
            v26 = (v25 >> 16) ^ v25;
            v27 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = (void *)a1->f0x8_64;
            v30 = (((uint64_t)((v28 >> 16) ^ v28) + 0x651e95c4d06fbfb1) ^ v26) * 0x9ddfea08eb382d69;
            v31 = ((v30 >> 47) ^ (v26 ^ v30)) * 0x9ddfea08eb382d69;
            v32 = ((v31 >> 47) ^ v31) * 0x9ddfea08eb382d69;
            v33 = a1->f0x0_32 - 1;
            v34 = (v32 >> 7) & v33;
            v35 = v29 + v34 * 400;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
            if (v37 == 0) {
                for (;;) {
                    v34 = ((uint32_t)v34 + 1) & v33;
                    v35 = v29 + v34 * 400;
                    v38 = *(uint128_t *)v35;
                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                    if (v39 != 0) {
                        v40 = v39;
                        break;
                    }
                }
            } else {
                v40 = v37;
            }
            v41 = ctz32(v40);
            v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint8_t *)(v35 + v41) = (uint8_t)v32 & 0x7f;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v43 = v35 + v41 * 24;
            v44 = v43 + 16;
            if (v42->f0x1448_64 == 0) {
                *(uint32_u *)v44 = 0;
            }
            *(uint32_u *)v44 = *(uint32_u *)v20;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v42->f0x1448_64 == 0) {
                *(uint32_u *)(v43 + 20) = 0;
            }
            *(uint32_u *)(v43 + 20) = *(uint32_u *)v22;
            v45 = *(ptr_u *)(v19 + 32);
            *(uint128_u *)(v43 + 24) = *(uint128_u *)(v19 + 24);
            if (v45 != NULL) {
                v45->f0x8_32 = v45->f0x8_32 + 1;
            }
            v15 = v15 - 1;
        continue_b6:
            v18 = v18 + 1;
        } while (v18 != 16);
        v17 = v17 + 400;
    } while (v15 != 0);
    v16 = a2->f0x4_32;
    a1->f0x4_32 = v16;
    return;
}
