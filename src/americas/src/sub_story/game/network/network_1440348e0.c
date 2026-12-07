#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440348e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aeb0.h"

void sub_1440348e0(struct s_1440348e0_0 *a1, uint32_t a2)
{
    struct s_1440348e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;

    v1 = (struct s_1440348e0_32 *)sub_14014a7b0(a1->f0x0_32, a1->f0x8_64, a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x18_32 != 1) {
        v2 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    } else {
        sub_141f6aeb0(v1);
        if (v1->f0x10_32 != 0) {
            return;
        }
        v3 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        v4 = a1->f0x0_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)a1->f0x8_64;
        v6 = v4 - 1;
        v7 = (uint8_t)a2 & 0x7f;
        v8 = a2 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v5 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (v15 << 4)) != a2) goto continue_14403499b;
                    v16 = v15 | (v9 << 4);
                    if (v16 == -1) {
                        return;
                    }
                    sub_141010e60(a1, v16); return;
                continue_14403499b:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
    return;
}
