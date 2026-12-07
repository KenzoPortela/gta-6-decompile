#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b30fb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b30fb0_0 *sub_142b30fb0(struct s_142b30fb0_0 *a1, struct s_142b30fb0_1 *a2)
{
    uint32_t v1, v2, v3, v13, v19, v20, v21, v22, v24, v29;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v25, v26;
    void *v14, *v17, *v18, *v23, *v27, *v30;
    uint128_t v28;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 << 5;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 32;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = ((uint64_t)v13 << 5) + (uint64_t)v14;
            do {
                v16 = 0;
                do {
                    v17 = v14 + v16;
                    if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b14;
                    v18 = v17 + 16;
                    v19 = (uint32_t)*(uint8_t *)v18 * 0x85ebca6b;
                    v20 = a1->f0x0_32 - 1;
                    v21 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                    v22 = (v21 >> 16) ^ v21;
                    v23 = (void *)a1->f0x8_64;
                    v24 = (v22 >> 7) & v20;
                    v25 = v24 << 5;
                    v26 = v24;
                    for (;;) {
                        v27 = v23 + v25;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v20;
                        v25 = v26 << 5;
                    }
                    v30 = v27 + ctz32(v29);
                    *(uint8_t *)v30 = (uint8_t)v22 & 0x7f;
                    *(uint8_t *)(v30 + 16) = *(uint8_t *)v18;
                    *(uint8_t *)v17 = 128;
                continue_b14:
                    v16 = v16 + 1;
                } while (v16 != 16);
                v14 = v14 + 32;
            } while ((uint64_t)v14 != v15);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
