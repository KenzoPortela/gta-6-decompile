#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b10810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"

void sub_141b10810(struct s_141b10810_0 *a1, struct s_14006cfb0_0 *a2, uint32_t a3)
{
    struct s_141b10810_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v3, *v11;
    uint128_t v8, v12;

    v1 = (struct s_141b10810_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0xa8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0xb0_64;
    v4 = v2 - 1;
    v5 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a3) goto continue_141b108a3;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                sub_14006cfb0(a2, *(uint32_u *)(v3 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20), 0); return;
            continue_141b108a3:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
