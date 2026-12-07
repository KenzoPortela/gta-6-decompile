#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d35e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454d35e0(struct s_1454d35e0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v16, *v19, *v25;
    uint32_t v2, v18, v20, v21, v22, v23, v27, v29, v30;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v24, v31;
    uint128_t v26, v28;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 144;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b9;
            v17 = (uint64_t)v14 + (v15 << 3) + 16;
            v18 = *(uint32_u *)v17;
            v19 = (void *)a1->f0x8_64;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = (v23 >> 7) & v20;
            v25 = v19 + v24 * 144;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            if (v27 == 0) {
                for (;;) {
                    v24 = ((uint32_t)v24 + 1) & v20;
                    v25 = v19 + v24 * 144;
                    v28 = *(uint128_t *)v25;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v29 != 0) {
                        v30 = v29;
                        break;
                    }
                }
            } else {
                v30 = v27;
            }
            v31 = ctz32(v30);
            *(uint8_t *)(v25 + v31) = (uint8_t)v23 & 0x7f;
            *(uint64_u *)(v25 + (v31 << 3) + 16) = *(uint64_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b9:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = v14 + 144;
    } while ((uint64_t)v14 != v13);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
