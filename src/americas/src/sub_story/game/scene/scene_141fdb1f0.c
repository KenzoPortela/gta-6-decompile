#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdb1f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fdb1f0(struct s_141fdb1f0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v22, *v26;
    uint32_t v2, v17, v18, v19, v20, v21, v23, v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v24, v25, v29;
    uint128_t v27;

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
    v12 = (uint64_t)v2 * 80 + (uint64_t)v1;
    v13 = v1;
    for (;;) {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b12;
            v16 = (uint64_t)v13 + (v14 << 2) + 16;
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (void *)a1->f0x8_64;
            v23 = (v21 >> 7) & v18;
            v24 = v23 * 80;
            v25 = v23;
            for (;;) {
                v26 = v22 + v24;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v18;
                v24 = v25 * 80;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v26 + v29) = (uint8_t)v21 & 0x7f;
            *(uint32_u *)(v26 + (v29 << 2) + 16) = *(uint32_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b12:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 80;
        if ((uint64_t)v13 == v12) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
