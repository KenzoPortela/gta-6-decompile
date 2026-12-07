#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143146f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143146f30(struct s_143146f30_0 *a1, uint32_t a2)
{
    int32_t v1, v13, v22, v23, v24, v25, v26, v31, v32;
    void *v2, *v12, *v17, *v18, *v20, *v21, *v27, *v29, *v33, *v34;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v19, v28;
    uint128_t v30;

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
    if (__builtin_expect(!!(v9 < 31), 0)) {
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
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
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
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b13;
            v21 = v18 + (v19 << 4);
            v22 = *(uint32_u *)v21;
            v23 = a1->f0x0_32 - 1;
            v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
            v26 = (v25 >> 16) ^ v25;
            v27 = (void *)a1->f0x10_64;
            v28 = (v26 >> 7) & v23;
            for (;;) {
                v29 = v27 + v28 * 272;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v31 != 0) break;
                v28 = ((uint32_t)v28 + 1) & v23;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(v29 + v32) = (uint8_t)v26 & 0x7f;
            v33 = v29 + (v32 << 4);
            *(uint32_u *)(v33 + 16) = *(uint32_u *)v21;
            v34 = v21 + 8;
            *(uint64_u *)(v33 + 24) = *(uint64_u *)v34;
            *(uint64_u *)v34 = 0;
            *(uint8_t *)v20 = 128;
        continue_b13:
            v19 = v19 + 1;
        } while (v19 != 16);
        v17 = v17 + 272;
    } while ((uint64_t)v17 != v15);
    if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
        sub_144d9c130(v2); return;
    }
    return;
}
