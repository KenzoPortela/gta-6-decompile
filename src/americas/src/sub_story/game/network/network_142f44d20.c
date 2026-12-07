#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f44d20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142d15e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f44d20(struct s_142f44d20_0 *a1)
{
    uint32_t v1, v2, v3, v4, v17, v22, v23, v24, v25, v26, v31;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v28, v32;
    void *v15, *v18, *v19, *v21, *v27, *v29, *v33;
    uint128_t v30;

    v1 = a1->f0x0_32;
    v2 = *(uint32_u *)&g_14a94b724;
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
            v13 = sub_144d9c140(16, v11 * 336);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 336;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(v15 + v16) = 0x8080808080808080;
            *(uint64_u *)(v15 + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 336;
        } while (v14 != v16);
        v3 = *(uint32_u *)&g_14a94b724;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = *(ptr_u *)&g_14a94b728;
        do {
            v19 = v18 + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v18 + v20))) goto continue_b19;
                v21 = v19 + v20 * 20;
                v22 = *(uint32_u *)v21;
                v23 = a1->f0x0_32 - 1;
                v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                v26 = (v25 >> 16) ^ v25;
                v27 = (void *)a1->f0x8_64;
                v28 = (v26 >> 7) & v23;
                for (;;) {
                    v29 = v27 + v28 * 336;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v31 != 0) break;
                    v28 = ((uint32_t)v28 + 1) & v23;
                }
                v32 = ctz32(v31);
                *(uint8_t *)(v29 + v32) = (uint8_t)v26 & 0x7f;
                v33 = v29 + v32 * 20;
                *(uint32_u *)(v33 + 32) = *(uint32_u *)(v21 + 16);
                *(uint128_u *)(v33 + 16) = *(uint128_u *)v21;
                v3 = v3 - 1;
            continue_b19:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = v18 + 336;
        } while (v3 != 0);
        v17 = *(uint32_u *)&g_14a94b724;
    }
    a1->f0x4_32 = v17;
    return;
}
