#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d477b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03bf0.h"

void sub_141d477b0(struct s_141d477b0_0 *a1, struct s_141d477b0_1 *a2)
{
    uint32_t v1, v2, v4, v8, v12, v14, v15, v16, v17, v18, v21, v24, v25;
    uint64_t v3, v6, v7, v10, v11, v22, v26;
    void *v5, *v9, *v13, *v19;
    uint128_t v20, v23;

    v1 = a2->f0x4_32;
    if (v1 <= a1->f0x0_32 * 1392 / 100) {
        v2 = v1;
    } else {
        v3 = sub_145503b80(v1, 87);
        sub_145b03bf0(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
            v7 = 0;
            do {
                *(uint64_u *)(v5 + v7) = 0x8080808080808080;
                *(uint64_u *)(v5 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 80;
            } while (v6 != v7);
        }
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)a2->f0x8_64;
        do {
            v10 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v9 + v10))) goto continue_b12;
                v11 = (uint64_t)v9 + (v10 << 2) + 16;
                v12 = *(uint32_u *)v11;
                v13 = (void *)a1->f0x8_64;
                v14 = a1->f0x0_32 - 1;
                v15 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = (v16 >> 16) ^ v16;
                v18 = (v17 >> 7) & v14;
                v19 = v13 + v18 * 80;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 == 0) {
                    v22 = v18;
                    for (;;) {
                        v22 = ((uint32_t)v22 + 1) & v14;
                        v19 = v13 + v22 * 80;
                        v23 = *(uint128_t *)v19;
                        v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        if (v24 != 0) {
                            v25 = v24;
                            break;
                        }
                    }
                } else {
                    v25 = v21;
                }
                v26 = ctz32(v25);
                *(uint8_t *)(v19 + v26) = (uint8_t)v17 & 0x7f;
                *(uint32_u *)(v19 + (v26 << 2) + 16) = *(uint32_u *)v11;
                v2 = v2 - 1;
            continue_b12:
                v10 = v10 + 1;
            } while (v10 != 16);
            v9 = v9 + 80;
        } while (v2 != 0);
        v8 = a2->f0x4_32;
    }
    a1->f0x4_32 = v8;
    return;
}
