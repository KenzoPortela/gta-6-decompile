#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141052600.h"
#include "unsorted/1400056a0.h"
#include "unsorted/14037f420.h"
#include "unsorted/144d9a260.h"

void sub_141052600(struct s_141052600_0 *a1, struct s_141052600_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v21, v22, v23, v24, v26, v31;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v15, v16, v19, v20, v27, v28, v32;
    void *v11, *v12, *v13, *v18, *v25, *v29;
    uint128_t v30;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v4 = v1;
            v11 = (void *)a1->f0x10_64;
        } else {
            v12 = (void *)a1->f0x10_64;
            v13 = (void *)a1 + 32;
            if (((v12 == NULL) | (v13 == v12)) == 0) {
                sub_144d9c130(v12);
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x0_32 = 8;
            if (v4 < 9) {
                a1->f0x0_32 = v4;
                v11 = v13;
            } else {
                v14 = v4;
                v11 = (void *)sub_144d9c140(16, (v14 << 4) + (v14 << 5));
                a1->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    a1->f0x10_64 = (uint64_t)v13;
                    v11 = v13;
                }
                a1->f0x0_32 = v4;
            }
        }
        v15 = v4;
        v16 = 0;
        do {
            *(uint64_u *)(v11 + v16) = 0x8080808080808080;
            *(uint64_u *)(v11 + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 48;
        } while ((v15 << 4) + (v15 << 5) != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x10_64;
        do {
            v19 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v18 + v19))) goto continue_b22;
                v20 = (uint64_t)v18 + (v19 << 1) + 16;
                v21 = (uint32_t)*(uint16_u *)v20 * 0x85ebca6b;
                v22 = a1->f0x0_32 - 1;
                v23 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = (void *)a1->f0x10_64;
                v26 = (v24 >> 7) & v22;
                v27 = v26 * 48;
                v28 = v26;
                for (;;) {
                    v29 = v25 + v27;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v31 != 0) break;
                    v28 = ((uint32_t)v28 + 1) & v22;
                    v27 = v28 * 48;
                }
                v32 = ctz32(v31);
                *(uint8_t *)(v29 + v32) = (uint8_t)v24 & 0x7f;
                *(uint16_u *)(v29 + (v32 << 1) + 16) = *(uint16_u *)v20;
                v3 = v3 - 1;
            continue_b22:
                v19 = v19 + 1;
            } while (v19 != 16);
            v18 = v18 + 48;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}
