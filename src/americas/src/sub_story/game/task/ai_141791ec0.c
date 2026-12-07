#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141791ec0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

void sub_141791ec0(struct s_141791ec0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v19, *v22, *v29;
    uint32_t v2, v20, v24, v26, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v21, v28;
    uint128_t v23, v25;
    uint64_t local_60;
    uint128_t local_58;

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
    local_60 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v13 = v1;
    for (;;) {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b11;
            v17 = v14 + v15 * 24;
            local_58 = *(uint128_u *)v17;
            v18 = sub_144dd1900(&local_58, 16, 0);
            v19 = (void *)a1->f0x8_64;
            v20 = a1->f0x0_32 - 1;
            v21 = ((uint32_t)v18 >> 7) & v20;
            v22 = v19 + v21 * 400;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            if (v24 == 0) {
                for (;;) {
                    v21 = ((uint32_t)v21 + 1) & v20;
                    v22 = v19 + v21 * 400;
                    v25 = *(uint128_t *)v22;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) {
                        v27 = v26;
                        break;
                    }
                }
            } else {
                v27 = v24;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v22 + v28) = (uint8_t)v18 & 0x7f;
            v29 = v22 + v28 * 24;
            *(uint64_u *)(v29 + 32) = *(uint64_u *)(v17 + 16);
            *(uint128_u *)(v29 + 16) = *(uint128_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b11:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 400;
        if ((uint64_t)v13 == local_60) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
