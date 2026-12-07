#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e23930.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/system/system_145741e70.h"

void sub_141e23930(struct s_141e23930_0 *a1, struct s_141e23930_1 *a2)
{
    uint32_t v1, v2, v4, v8, v14, v15, v16, v17, v18, v22, v24, v25, v26;
    uint64_t v3, v5, v7, v11, v19;
    void *v6, *v9, *v10, *v12, *v13, *v20;
    uint128_t v21, v23;

    v1 = a2->f0x4_32;
    if (v1 <= a1->f0x0_32 * 1392 / 100) {
        v2 = v1;
    } else {
        v3 = sub_145503b80(v1, 87);
        sub_145741e70(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 272;
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            do {
                *(uint64_u *)(v6 + v7) = 0x8080808080808080;
                *(uint64_u *)(v6 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 272;
            } while (v5 != v7);
        }
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)a2->f0x8_64;
        do {
            v10 = v9 + 16;
            v11 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v9 + v11))) goto continue_b9;
                v12 = (void *)a1->f0x8_64;
                v13 = v10 + (v11 << 4);
                v14 = *(uint32_u *)v13;
                v15 = a1->f0x0_32 - 1;
                v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = (v17 >> 16) ^ v17;
                v19 = (v18 >> 7) & v15;
                v20 = v12 + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 == 0) {
                    for (;;) {
                        v19 = ((uint32_t)v19 + 1) & v15;
                        v20 = v12 + v19 * 272;
                        v23 = *(uint128_t *)v20;
                        v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        if (v24 != 0) {
                            v25 = v24;
                            break;
                        }
                    }
                } else {
                    v25 = v22;
                }
                v26 = ctz32(v25);
                *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
                *(uint128_u *)(v20 + (v26 << 4) + 16) = *(uint128_u *)v13;
                v2 = v2 - 1;
            continue_b9:
                v11 = v11 + 1;
            } while (v11 != 16);
            v9 = v9 + 272;
        } while (v2 != 0);
        v8 = a2->f0x4_32;
    }
    a1->f0x4_32 = v8;
    return;
}
