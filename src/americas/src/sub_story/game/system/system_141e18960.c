#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e18960.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e18960(struct s_141e18960_0 *a1, struct s_141e18960_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v23, v24, v28;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v25, v29;
    void *v15, *v18, *v19, *v21, *v22, *v26, *v30, *v31;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 400);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 400;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(v15 + v16) = 0x8080808080808080;
            *(uint64_u *)(v15 + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 400;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = v18 + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v18 + v20))) goto continue_b22;
                v21 = (void *)a1->f0x8_64;
                v22 = v19 + v20 * 24;
                v23 = *(uint32_u *)v22;
                v24 = a1->f0x0_32 - 1;
                v25 = (v23 >> 7) & v24;
                for (;;) {
                    v26 = v21 + v25 * 400;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) break;
                    v25 = ((uint32_t)v25 + 1) & v24;
                }
                v29 = ctz32(v28);
                *(uint8_t *)(v26 + v29) = (uint8_t)v23 & 0x7f;
                v30 = v26 + v29 * 24;
                v31 = v30 + 24;
                *(uint32_u *)(v30 + 16) = *(uint32_u *)v22;
                if (*(int8_t *)(v22 + 23) < 0) {
                    *(uint128_u *)v31 = *(uint128_u *)(v22 + 8);
                } else {
                    sub_1401bd1f0(v31, *(uint64_u *)(v22 + 8), *(uint16_u *)(v22 + 16));
                }
                v3 = v3 - 1;
            continue_b22:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = v18 + 400;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}
