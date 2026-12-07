#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5d4a0.h"

void *sub_144a5d4a0(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v27;
    void *v2, *v12, *v13, *v15, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v23, v24, v28;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = (uint64_t)v1 * 80 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 5;
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 80;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 2) + 16;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (v21 >> 7) & v18;
            v23 = v22 * 80;
            v24 = v22;
            for (;;) {
                v25 = v2 + v23;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v18;
                v23 = v24 * 80;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v21 & 0x7f;
            *(uint32_u *)(v25 + (v28 << 2) + 16) = *(uint32_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 80;
    } while (v13 != v12);
    return v2;
}
