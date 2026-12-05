#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a0620.h"
#include "unsorted/14019c160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144df2420.h"

void sub_1401a0620(struct s_1401a0620_0 *a1, uint32_t a2)
{
    uint32_t v1, v12, v19, v20, v21, v22, v23, v27, v29, v30, v31;
    void *v2, *v11, *v14, *v16, *v17, *v25, *v32, *v33;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v15, v18, v24, v34;
    uint128_t v26, v28;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    v10 = v9 >> 4;
    if (v8 < 31) {
        v11 = (void *)a1 + 32;
        v12 = 1;
    } else {
        v11 = (void *)sub_144d9c140(16, v10 * 272);
        v12 = (uint32_t)(v9 >> 4);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = v12;
    v13 = 0;
    do {
        *(uint64_u *)(v11 + v13) = 0x8080808080808080;
        *(uint64_u *)(v11 + v13 + 8) = 0x8080808080808080;
        v13 = v13 + 272;
    } while (v10 * 272 != v13);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v14 = v2;
    do {
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b11;
            v17 = (void *)a1->f0x10_64;
            v18 = (uint64_t)v14 + 16 + (v15 << 4);
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = (v23 >> 7) & v20;
            v25 = v17 + v24 * 272;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            if (v27 == 0) {
                for (;;) {
                    v24 = ((uint32_t)v24 + 1) & v20;
                    v25 = v17 + v24 * 272;
                    v28 = *(uint128_t *)v25;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v29 != 0) {
                        v30 = v29;
                        break;
                    }
                }
            } else {
                v30 = v27;
            }
            v31 = ctz32(v30);
            *(uint8_t *)(v25 + v31) = (uint8_t)v23 & 0x7f;
            v32 = v25 + (v31 << 4);
            sub_144df8490(v32 + 16, *(uint32_u *)v18);
            v33 = (void *)(v18 + 8);
            v34 = *(uint64_u *)v33;
            *(uint64_u *)v33 = 0;
            *(uint64_u *)(v32 + 24) = v34;
            *(uint8_t *)v16 = 128;
            sub_14019c270(*(uint64_u *)v33);
        continue_b11:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = v14 + 272;
    } while ((uint64_t)v14 != (uint64_t)v1 * 272 + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
