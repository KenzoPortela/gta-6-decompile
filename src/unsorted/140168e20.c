#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140168e20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_140168e20(struct s_140168e20_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v16, *v21;
    uint32_t v2, v17, v18, v19, v20, v23, v26, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v24, v28;
    uint128_t v22, v25;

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
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b9;
            v15 = (uint64_t)v12 + (v13 << 2) + 16;
            v16 = (void *)a1->f0x8_64;
            v17 = *(uint32_u *)v15 & 0x3fffff;
            v18 = v17 == 0x3fffff ? 0xffffffff : v17;
            v19 = a1->f0x0_32 - 1;
            v20 = (v18 >> 7) & v19;
            v21 = v16 + v20 * 80;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            if (v23 == 0) {
                v24 = v20;
                for (;;) {
                    v24 = ((uint32_t)v24 + 1) & v19;
                    v21 = v16 + v24 * 80;
                    v25 = *(uint128_t *)v21;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) {
                        v27 = v26;
                        break;
                    }
                }
            } else {
                v27 = v23;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v21 + v28) = (uint8_t)v18 & 0x7f;
            *(uint32_u *)(v21 + (v28 << 2) + 16) = *(uint32_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b9:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 80;
    } while ((uint64_t)v12 != (uint64_t)v2 * 80 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
