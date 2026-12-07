#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142247780.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141ba9860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

void sub_142247780(struct s_142247780_0 *a1, uint32_t a2)
{
    uint32_t v1, v22, v23, v28;
    void *v2, *v11, *v15, *v16, *v18, *v21, *v26, *v30, *v31;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v17, v19, v20, v24, v25, v29;
    uint128_t v27;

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
    if (v9 < 527) {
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
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = v15 + 16;
        v17 = 0;
        do {
            v18 = v15 + v17;
            if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b13;
            v19 = v17 << 2;
            v20 = sub_144db9200(v16 + v19, 4);
            v21 = (void *)a1->f0x10_64;
            v22 = a1->f0x0_32 - 1;
            v23 = ((uint32_t)v20 >> 7) & v22;
            v24 = v23 * 80;
            v25 = v23;
            for (;;) {
                v26 = v21 + v24;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v22;
                v24 = v25 * 80;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v26 + v29) = (uint8_t)v20 & 0x7f;
            v30 = v15 + v19;
            v31 = v26 + (v29 << 2);
            *(uint16_u *)(v31 + 16) = *(uint16_u *)(v30 + 16);
            *(uint8_t *)(v31 + 18) = *(uint8_t *)(v30 + 18);
            *(uint8_t *)(v31 + 19) = 0;
            *(uint8_t *)v18 = 128;
        continue_b13:
            v17 = v17 + 1;
        } while (v17 != 16);
        v15 = v15 + 80;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
