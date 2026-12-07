#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1440f07c0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"

void sub_1440f07c0(void *a1, uint32_t a2)
{
    uint32_t v1, v18, v19, v20, v21, v22, v23, v24, v27, v28;
    void *v2, *v12, *v13, *v14, *v16, *v17, *v25, *v29, *v30;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = (uint64_t)v1 * 1296 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 1296;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 1296;
    } while (v10 != v11);
    if (v1 == 0) {
        return;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = v14 + v15 * 80;
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = v2 + (uint64_t)v24 * 1296;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
            v29 = v25 + v28 * 80;
            *(uint32_u *)(v29 + 16) = *(uint32_u *)v17;
            v30 = v17 + 16;
            *(uint128_t *)(v29 + 32) = *(uint128_t *)v30;
            *(uint64_u *)(v29 + 48) = *(uint64_u *)(v17 + 32);
            *(uint64_u *)(v29 + 56) = *(uint64_u *)(v17 + 40);
            *(uint8_t *)(v29 + 64) = *(uint8_t *)(v17 + 48);
            *(uint128_t *)(v29 + 80) = *(uint128_t *)(v17 + 64);
            *(uint8_t *)v16 = 128;
            sub_140e72c60(v30);
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 1296;
    } while (v13 != v12);
    return;
}
