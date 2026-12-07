#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e39d0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454e39d0(struct s_1454e39d0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v16, *v19, *v25;
    uint32_t v2, v18, v20, v21, v22, v23, v24, v27, v30, v31;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v28, v32;
    uint128_t v26, v29;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 5;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 80;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = (uint64_t)v2 * 80 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b9;
            v17 = (uint64_t)v14 + (v15 << 2) + 16;
            v18 = *(uint32_u *)v17;
            v19 = (void *)a1->f0x8_64;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = (v23 >> 7) & v20;
            v25 = v19 + v24 * 80;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            if (v27 == 0) {
                v28 = v24;
                for (;;) {
                    v28 = ((uint32_t)v28 + 1) & v20;
                    v25 = v19 + v28 * 80;
                    v29 = *(uint128_t *)v25;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) {
                        v31 = v30;
                        break;
                    }
                }
            } else {
                v31 = v27;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(v25 + v32) = (uint8_t)v23 & 0x7f;
            *(uint32_u *)(v25 + (v32 << 2) + 16) = *(uint32_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b9:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = v14 + 80;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
