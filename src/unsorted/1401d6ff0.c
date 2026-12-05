#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401d6ff0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8ed0.h"

void sub_1401d6ff0(struct s_1401d6ff0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v17, *v20, *v28, *v29;
    uint32_t v2, v18, v19, v22, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v23, v27;
    uint128_t v21, v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 & 0xfffffffffffffff0) * 5;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 80;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b9;
            v15 = v13 << 2;
            v16 = sub_144db9200(v12 + 16 + v15, 4);
            v17 = (void *)a1->f0x8_64;
            v18 = a1->f0x0_32 - 1;
            v19 = ((uint32_t)v16 >> 7) & v18;
            v20 = v17 + v19 * 80;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                v23 = v19;
                for (;;) {
                    v23 = ((uint32_t)v23 + 1) & v18;
                    v20 = v17 + v23 * 80;
                    v24 = *(uint128_t *)v20;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                }
            } else {
                v26 = v22;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v20 + v27) = (uint8_t)v16 & 0x7f;
            v28 = v12 + v15;
            v29 = v20 + (v27 << 2);
            *(uint16_u *)(v29 + 16) = *(uint16_u *)(v28 + 16);
            *(uint8_t *)(v29 + 18) = *(uint8_t *)(v28 + 18);
            *(uint8_t *)(v29 + 19) = 0;
            *(uint8_t *)v14 = 128;
        continue_b9:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 80;
    } while ((uint64_t)v12 != (uint64_t)v2 * 80 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
