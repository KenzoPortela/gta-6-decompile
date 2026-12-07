#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f955c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144f955c0(struct s_144f955c0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v26, *v33;
    uint32_t v2, v21, v24, v28, v30, v31;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v20, v22, v23, v25, v32;
    uint128_t v27, v29;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 400;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 400;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b9;
            v18 = (void *)a1->f0x8_64;
            v19 = v15 + v16 * 24;
            v20 = *(uint64_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
            v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = (v24 >> 7) & v21;
            v26 = v18 + v25 * 400;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            if (v28 == 0) {
                for (;;) {
                    v25 = ((uint32_t)v25 + 1) & v21;
                    v26 = v18 + v25 * 400;
                    v29 = *(uint128_t *)v26;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) {
                        v31 = v30;
                        break;
                    }
                }
            } else {
                v31 = v28;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(v26 + v32) = (uint8_t)v24 & 0x7f;
            v33 = v26 + v32 * 24;
            *(uint64_u *)(v33 + 32) = *(uint64_u *)(v19 + 16);
            *(uint128_u *)(v33 + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b9:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 400;
    } while ((uint64_t)v14 != v13);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
