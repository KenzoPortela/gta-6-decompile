#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c33c80.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141c33c80(struct s_141c33c80_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v13, *v16;
    uint32_t v2, v3, v12, v14, v18;
    uint64_t v4, v5, v6, v7, v9, v11, v15, v19;
    uint128_t v17;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b13;
            v11 = (uint64_t)v8 + (v9 << 3) + 16;
            v12 = *(uint64_u *)v11;
            v13 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = (v12 >> 7) & v14;
            for (;;) {
                v16 = v13 + v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                if (v18 != 0) break;
                v15 = ((uint32_t)v15 + 1) & v14;
            }
            v19 = ctz32(v18);
            *(uint8_t *)(v16 + v19) = (uint8_t)v12 & 0x7f;
            *(uint64_u *)(v16 + (v19 << 3) + 16) = *(uint64_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b13:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 144;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
