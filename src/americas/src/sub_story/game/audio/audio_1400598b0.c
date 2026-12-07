#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1400598b0(struct s_1400598b0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v13, *v19;
    uint32_t v2, v3, v12, v14, v15, v16, v17, v21, v23, v24;
    uint64_t v4, v5, v6, v7, v9, v11, v18, v25;
    uint128_t v20, v22;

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
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + (v9 << 3) + 16;
            v12 = *(uint32_u *)v11;
            v13 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v14;
            v19 = v13 + v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v14;
                    v19 = v13 + v18 * 144;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            *(uint64_u *)(v19 + (v25 << 3) + 16) = *(uint64_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 144;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
