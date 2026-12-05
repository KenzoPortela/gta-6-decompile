#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044b290.h"
#include "unsorted/140054850.h"
#include "unsorted/144d9a260.h"

void sub_14044b290(struct s_14044b290_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v20, *v24, *v25, *v26, *v28, *v30, *v31, *v33;
    uint32_t v2, v17, v18, v22, v27, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v19, v23, v32;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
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
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b15;
            v15 = (void *)a1->f0x8_64;
            v16 = (uint64_t)v12 + 16 + v13 * 24;
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = (v17 >> 7) & v18;
            for (;;) {
                v20 = v15 + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v18;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = v20 + v23 * 24;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v16;
            v25 = v24 + 24;
            *(uint128_u *)v25 = 0;
            v26 = (void *)(v16 + 12);
            v27 = *(uint32_u *)v26;
            v28 = (void *)(v16 + 8);
            v29 = *(uint32_u *)v28;
            if (((v29 != 0) | (v27 == 0)) != 1) {
                v30 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                v31 = v24 + 32;
                *(ptr_u *)v31 = v30;
                if (v30 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v25 = v27;
                memcpy(v30, *(uint64_u *)(v16 + 16), (uint64_t)*(uint32_u *)v26 << 2);
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v25 = *(uint64_u *)v28;
                *(uint64_u *)v28 = 0;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            } else {
                *(uint32_u *)v25 = v29;
                *(uint32_u *)(v24 + 28) = v27;
                *(uint32_u *)v26 = 0;
            }
            v33 = v24 + 32;
            *(uint64_u *)v33 = 0;
            *(uint64_u *)v33 = *(uint64_u *)(v16 + 16);
            *(uint8_t *)v14 = 128;
            *(uint128_u *)v28 = 0;
        continue_b15:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 400;
    } while ((uint64_t)v12 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
