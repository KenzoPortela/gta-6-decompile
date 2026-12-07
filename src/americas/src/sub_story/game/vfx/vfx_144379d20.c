#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144379d20.h"

uint64_t sub_144379d20(void *a1, uint32_t a2)
{
    uint32_t v1, v19, v20, v21, v22, v23, v24, v25, v28;
    void *v2, *v12, *v13, *v14, *v15, *v17, *v18, *v26, *v30, *v31, *v32;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v16, v29, v33, v34;
    uint128_t v27;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = (uint64_t)v1 * 1424 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 1424;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 1424;
    } while (v10 != v11);
    if (v1 == 0) {
        return v1;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    v14 = (void *)(uint64_t)v1;
    do {
        v15 = v13 + 16;
        v16 = 0;
        do {
            v17 = v13 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b14;
            v18 = v15 + v16 * 88;
            v19 = *(uint32_u *)v18;
            v20 = *(uint32_u *)a1 - 1;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = v23 >> 7;
            for (;;) {
                v25 = v24 & v20;
                v26 = v2 + (uint64_t)v25 * 1424;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v24 = v25 + 1;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v26 + v29) = (uint8_t)v23 & 0x7f;
            v30 = v26 + v29 * 88;
            *(uint32_u *)(v30 + 16) = *(uint32_u *)v18;
            v31 = v30 + 20;
            *(uint64_u *)v31 = 19;
            v32 = v18 + 4;
            v33 = *(uint64_u *)v32;
            v14 = (void *)(uint64_t)(uint32_t)(v33 >> 32);
            if ((((uint32_t)v33 > 19) | ((uint32_t)(v33 >> 32) == 0)) != 0) {
                v34 = v33;
            } else {
                if ((uint32_t)(v33 >> 32) >= 20) {
                    *(uint32_u *)v31 = (uint32_t)(v33 >> 32);
                }
                v14 = (void *)memcpy(v30 + 28, v18 + 12, (uint64_t)v14 << 2);
                v34 = *(uint64_u *)v32;
            }
            *(uint64_u *)v31 = v34;
            *(uint8_t *)v17 = 128;
            *(uint64_u *)v32 = 19;
        continue_b14:
            v16 = v16 + 1;
        } while (v16 != 16);
        v13 = v13 + 1424;
    } while (v13 != v12);
    return (uint64_t)v14;
}
