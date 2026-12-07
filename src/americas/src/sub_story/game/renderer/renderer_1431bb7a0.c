#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bb7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/scene/scene_14095e550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431bb7a0(struct s_1431bb7a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v23, v26, v30, v31;
    void *v2, *v12, *v16, *v17, *v19, *v20, *v21, *v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v18, v22, v24, v25, v27;
    uint128_t v29;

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
    if (__builtin_expect(!!(v9 < 47), 0)) {
        v12 = (void *)a1 + 32;
    } else {
        v12 = (void *)sub_144d9c140(16, v11 * 272);
    }
    v13 = v3 + (uint64_t)v2;
    v14 = v11 * 272;
    a1->f0x10_64 = (uint64_t)v12;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v15 = 0;
    do {
        *(uint64_u *)(v12 + v15) = 0x8080808080808080;
        *(uint64_u *)(v12 + v15 + 8) = 0x8080808080808080;
        v15 = v15 + 272;
    } while (v14 != v15);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v16 = v2;
    do {
        v17 = v16 + 16;
        v18 = 0;
        do {
            v19 = v16 + v18;
            if (sub_overflow_s8(0, *(uint8_t *)v19)) goto continue_b13;
            v20 = (void *)a1->f0x10_64;
            v21 = v17 + (v18 << 4);
            v22 = *(uint32_u *)(v21 + 4);
            v23 = a1->f0x0_32 - 1;
            v24 = (((uint64_t)*(uint32_u *)v21 + 0x651e95c4d06fbfb1) ^ v22) * 0x9ddfea08eb382d69;
            v25 = ((v24 >> 47) ^ (v22 ^ v24)) * 0x9ddfea08eb382d69;
            v26 = ((v25 >> 47) ^ v25) * 0xeb382d69;
            v27 = (v26 >> 7) & v23;
            for (;;) {
                v28 = v20 + v27 * 272;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v30 != 0) break;
                v27 = ((uint32_t)v27 + 1) & v23;
            }
            v31 = ctz32(v30);
            *(uint8_t *)(v28 + v31) = (uint8_t)v26 & 0x7f;
            *(uint128_u *)(v28 + (v31 << 4) + 16) = *(uint128_u *)v21;
            *(uint8_t *)v19 = 128;
        continue_b13:
            v18 = v18 + 1;
        } while (v18 != 16);
        v16 = v16 + 272;
    } while ((uint64_t)v16 != v13);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
