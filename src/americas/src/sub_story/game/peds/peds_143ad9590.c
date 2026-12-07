#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad9590.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ad9590(struct s_143ad9590_0 *a1, uint32_t a2)
{
    uint32_t v1, v19, v20, v21, v22, v23, v25, v30;
    void *v2, *v11, *v15, *v17, *v24, *v28;
    int64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v26, v27, v31;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 80;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 143) {
        v11 = (void *)a1 + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 5);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 5;
    v14 = 0;
    do {
        *(uint64_u *)(v11 + v14) = 0x8080808080808080;
        *(uint64_u *)(v11 + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 80;
    } while (v13 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = v15 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v15 + (v16 << 2) + 16;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = (void *)a1->f0x10_64;
            v25 = (v23 >> 7) & v20;
            v26 = v25 * 80;
            v27 = v25;
            for (;;) {
                v28 = v24 + v26;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v30 != 0) break;
                v27 = ((uint32_t)v27 + 1) & v20;
                v26 = v27 * 80;
            }
            v31 = ctz32(v30);
            *(uint8_t *)(v28 + v31) = (uint8_t)v23 & 0x7f;
            *(uint32_u *)(v28 + (v31 << 2) + 16) = *(uint32_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = v15 + 80;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
