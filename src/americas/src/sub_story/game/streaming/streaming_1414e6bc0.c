#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414e6bc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1414e6bc0_0 *sub_1414e6bc0(struct s_1414e6bc0_0 *a1, struct s_1414e6bc0_1 *a2)
{
    uint32_t v1, v2, v3, v14, v20, v22, v23, v28;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v19, v24, v25, v29;
    void *v15, *v18, *v21, *v26;
    uint128_t v27;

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
        v10 = v3;
        v11 = (v10 << 4) + (v10 << 6);
        v12 = sub_144d9c140(16, v11);
        a1->f0x8_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)((void *)(v12 + v13) + 8) = 0x8080808080808080;
            v13 = v13 + 80;
        } while (v11 != v13);
        v14 = a2->f0x0_32;
        if (v14 != 0) {
            v15 = (void *)a2->f0x8_64;
            v16 = (uint64_t)v14 * 80 + (uint64_t)v15;
            do {
                v17 = 0;
                do {
                    v18 = v15 + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b14;
                    v19 = (uint64_t)v15 + (v17 << 2) + 16;
                    v20 = *(uint32_u *)v19;
                    v21 = (void *)a1->f0x8_64;
                    v22 = a1->f0x0_32 - 1;
                    v23 = (v20 >> 7) & v22;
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
                    *(uint32_u *)(v26 + (v29 << 2) + 16) = *(uint32_u *)v19;
                    *(uint8_t *)v18 = 128;
                continue_b14:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v15 = v15 + 80;
            } while ((uint64_t)v15 != v16);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
