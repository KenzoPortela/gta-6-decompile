#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd060.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423fd060(struct s_1423fd060_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v23, *v25, *v29, *v31, *v32;
    uint32_t v2, v18, v19, v20, v21, v22, v27, v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v24;
    uint128_t v26, v30;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1040;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 1040;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 1040 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = v14 + (v15 << 6);
            v18 = *(uint32_u *)v17;
            v19 = a1->f0x0_32 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = (void *)a1->f0x8_64;
            v24 = (v22 >> 7) & v19;
            for (;;) {
                v25 = v23 + v24 * 1040;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v19;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
            v29 = v25 + (v28 << 6);
            *(uint32_u *)(v29 + 16) = *(uint32_u *)v17;
            v30 = *(uint128_u *)(v17 + 20);
            *(uint128_u *)(v29 + 24) = *(uint128_u *)(v17 + 8);
            *(uint128_u *)(v29 + 36) = v30;
            *(uint32_u *)(v29 + 52) = *(uint32_u *)(v17 + 36);
            *(uint32_u *)(v29 + 56) = *(uint32_u *)(v17 + 40);
            *(uint32_u *)(v29 + 60) = *(uint32_u *)(v17 + 44);
            v31 = v17 + 48;
            *(uint64_u *)(v29 + 64) = *(uint64_u *)v31;
            v32 = v17 + 56;
            *(uint32_u *)(v29 + 72) = *(uint32_u *)v32;
            *(uint64_u *)v31 = 0;
            *(uint32_u *)v32 = 0;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 1040;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
