#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c5680.h"
#include "unsorted/1437e5a60.h"
#include "unsorted/144d9a260.h"

int32_t sub_1406c5680(struct s_1406c5680_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v14, v15, v18, v19;
    void *v2, *v6, *v17, *v21;
    uint128_t v3, v7;
    struct s_1406c5680_32 *v12;
    uint64_t v16, v20;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = (uint32_t)a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint64_u *)(v6 + 16 + (v10 << 4)) != a2) goto continue_1406c56fa;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b10;
                    v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                    v12->f0x8_16 = v12->f0x8_16 + 1;
                    v12->f0xc_8 = v12->f0xc_8 | 0xf;
                    v12->f0xd_8 = v12->f0xd_8 | 1;
                    goto L_b12;
                continue_1406c56fa:
                    v13 = (v9 - 1) & v9;
                    v9 = v13;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b10:
    v12 = (struct s_1406c5680_32 *)sub_1437e5b40(a1, a2);
    if (v12 == NULL) {
        a1->f0xea_8 = 1;
        return 0;
    }
    v12->f0x8_16 = 1;
    v12->f0xc_8 = (v12->f0xc_8 & 0xf) | 0x10;
L_b12:
    v12->f0xa_16 = v12->f0xa_16 | (uint16_t)a3;
    v14 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        return v14;
    }
    v15 = a1->f0x3c_32;
    if (v15 != a1->f0x38_32) {
        v16 = v15;
        v17 = (void *)a1->f0x40_64;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 4);
        v19 = a1->f0x3c_32;
        if (v19 != 0) {
            memcpy(v17, a1->f0x40_64, (uint64_t)v19 << 4);
        }
        v20 = a1->f0x40_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x40_64 = (uint64_t)v17;
        a1->f0x38_32 = v18;
        v16 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v16 + 1;
    v21 = v17 + ((uint64_t)(uint32_t)v16 << 4);
    *(ptr_u *)v21 = v12;
    *(uint32_u *)(v21 + 8) = a4;
    return v14;
}
