#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"

void *sub_144dab470(struct s_144dab470_0 *a1, uint32_t a2, int32_t a3)
{
    void *v1, *v3, *v4, *v9, *v12, *v20, *v23;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v18, v19;
    uint128_t v6, v10;
    bool v16;
    uint64_t v17, v21, v22;
    struct s_144dab470_32 *v24;
    struct s_144dab470_33 *v25;

    v1 = (void *)a1 + (int64_t)a3 * 24;
    v2 = *(uint32_u *)(v1 + 40);
    v3 = v1 + 32;
    if (v2 != 0) {
        v4 = *(ptr_u *)(v1 + 48);
        v5 = v2 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 1296;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + v14 * 80) != a2) goto continue_144dab4f7;
                    v15 = (v8 << 4) | v14;
                    v16 = v15 == -1;
                    if (v16) {
                        v17 = 0;
                    } else {
                        v17 = (v14 & 0xf) * 80 + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 1296) + 16;
                    }
                    if (v16) goto break_b7;
                    return (void *)(v17 + 16);
                continue_144dab4f7:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b7:
    v19 = a1->f0x9c_32;
    if (v19 == 0) {
        return NULL;
    }
    v20 = (void *)a1->f0xa0_64;
    v21 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 5);
    v22 = 0;
    do {
        v23 = v20 + v22;
        v24 = (struct s_144dab470_32 *)sub_140007340(*(uint64_u *)v23, *(uint32_u *)(v23 + 12));
        if (v24 == NULL) goto continue_b11;
        v25 = (struct s_144dab470_33 *)sub_140007380(v3, a2, v24->f0x8_32, v24->f0x10_64);
        if (v25 == NULL) goto continue_b11;
        if ((v25->f0x3d_8 & 2) != 0) {
            return (void *)v25;
        }
        v25->f0x38_32 = (uint32_t)sub_1400076c0(a1, a2, 1);
        v25->f0x3d_8 = v25->f0x3d_8 | 2;
        return (void *)v25;
    continue_b11:
        v22 = v22 + 40;
    } while (v21 != v22);
    return NULL;
}
