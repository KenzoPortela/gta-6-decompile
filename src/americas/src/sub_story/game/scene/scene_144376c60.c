#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144376c60.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144376c60(struct s_144376c60_0 *a1, uint32_t a2)
{
    uint32_t v1, v13, v21, v22, v23, v24, v25, v30;
    void *v2, *v12, *v17, *v19, *v26, *v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v18, v20, v27, v31;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 144;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = (v9 >> 32) | v9;
    v11 = v10 + 1;
    if (v10 < 31) {
        v12 = (void *)a1 + 32;
        v13 = 1;
    } else {
        v12 = (void *)sub_144d9c140(16, (v11 & 0xfffffffffffffff0) * 9);
        v13 = (uint32_t)(v11 >> 4);
    }
    a1->f0x10_64 = (uint64_t)v12;
    a1->f0x0_32 = v13;
    v14 = v3 + (uint64_t)v2;
    v15 = (v11 & 0xfffffffffffffff0) * 9;
    v16 = 0;
    do {
        *(uint64_u *)(v12 + v16) = 0x8080808080808080;
        *(uint64_u *)(v12 + v16 + 8) = 0x8080808080808080;
        v16 = v16 + 144;
    } while (v15 != v16);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v17 = v2;
    do {
        v18 = 0;
        do {
            v19 = v17 + v18;
            if (sub_overflow_s8(0, *(uint8_t *)v19)) goto continue_b13;
            v20 = (uint64_t)v17 + (v18 << 3) + 16;
            v21 = *(uint32_u *)v20;
            v22 = a1->f0x0_32 - 1;
            v23 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = (void *)a1->f0x10_64;
            v27 = (v25 >> 7) & v22;
            for (;;) {
                v28 = v26 + v27 * 144;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v30 != 0) break;
                v27 = ((uint32_t)v27 + 1) & v22;
            }
            v31 = ctz32(v30);
            *(uint8_t *)(v28 + v31) = (uint8_t)v25 & 0x7f;
            *(uint64_u *)(v28 + (v31 << 3) + 16) = *(uint64_u *)v20;
            *(uint8_t *)v19 = 128;
        continue_b13:
            v18 = v18 + 1;
        } while (v18 != 16);
        v17 = v17 + 144;
    } while ((uint64_t)v17 != v14);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
