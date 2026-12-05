#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140793a90.h"
#include "unsorted/1400598b0.h"
#include "unsorted/144d9a260.h"

void sub_140793a90(struct s_140793a90_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v17, *v20;
    uint32_t v2, v16, v18, v22;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v19, v23;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 144;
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
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (uint64_t)v12 + (v13 << 3) + 16;
            v16 = *(uint32_u *)v15;
            v17 = (void *)a1->f0x8_64;
            v18 = a1->f0x0_32 - 1;
            v19 = (v16 >> 7) & v18;
            for (;;) {
                v20 = v17 + v19 * 144;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v18;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v16 & 0x7f;
            *(uint64_u *)(v20 + (v23 << 3) + 16) = *(uint64_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 144;
    } while ((uint64_t)v12 != (uint64_t)v2 * 144 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
