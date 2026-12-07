#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_1401a0620(struct s_1401a0620_0 *a1, uint32_t a2)
{
    uint32_t v1, v13, v23, v24, v25, v26, v27, v31, v33, v34, v35;
    void *v2, *v12, *v17, *v18, *v20, *v21, *v22, *v29, *v36, *v37;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v19, v28, v38;
    uint128_t v30, v32;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 272;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    v11 = v10 >> 4;
    if (v9 < 31) {
        v12 = (void *)a1 + 32;
        v13 = 1;
    } else {
        v12 = (void *)sub_144d9c140(16, v11 * 272);
        v13 = (uint32_t)(v10 >> 4);
    }
    v14 = v11 * 272;
    a1->f0x10_64 = (uint64_t)v12;
    a1->f0x0_32 = v13;
    v15 = v3 + (uint64_t)v2;
    v16 = 0;
    do {
        *(uint64_u *)(v12 + v16) = 0x8080808080808080;
        *(uint64_u *)(v12 + v16 + 8) = 0x8080808080808080;
        v16 = v16 + 272;
    } while (v14 != v16);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v17 = v2;
    do {
        v18 = v17 + 16;
        v19 = 0;
        do {
            v20 = v17 + v19;
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b11;
            v21 = (void *)a1->f0x10_64;
            v22 = v18 + (v19 << 4);
            v23 = *(uint32_u *)v22;
            v24 = a1->f0x0_32 - 1;
            v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v28 = (v27 >> 7) & v24;
            v29 = v21 + v28 * 272;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
            if (v31 == 0) {
                for (;;) {
                    v28 = ((uint32_t)v28 + 1) & v24;
                    v29 = v21 + v28 * 272;
                    v32 = *(uint128_t *)v29;
                    v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    if (v33 != 0) {
                        v34 = v33;
                        break;
                    }
                }
            } else {
                v34 = v31;
            }
            v35 = ctz32(v34);
            *(uint8_t *)(v29 + v35) = (uint8_t)v27 & 0x7f;
            v36 = v29 + (v35 << 4);
            sub_144df8490(v36 + 16, *(uint32_u *)v22);
            v37 = v22 + 8;
            v38 = *(uint64_u *)v37;
            *(uint64_u *)v37 = 0;
            *(uint64_u *)(v36 + 24) = v38;
            *(uint8_t *)v20 = 128;
            sub_14019c270(*(uint64_u *)v37);
        continue_b11:
            v19 = v19 + 1;
        } while (v19 != 16);
        v17 = v17 + 272;
    } while ((uint64_t)v17 != v15);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
