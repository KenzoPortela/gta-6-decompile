#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d28790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t sub_141d28790(uint32_t a1)
{
    uint64_t v1, v5, v27;
    struct s_141d28790_32 *v2;
    uint32_t v3, v7, v10, v11, v12, v13, v14, v17, v18, v21, v23, v24, v25, v26;
    void *v4, *v6, *v15, *v19, *v22;
    uint128_t v8, v16, v20;
    uint8_t v9;
    uint8_t local_88[16];
    uint8_t local_70[17];

    *(uint128_t *)local_88 = 0;
    v1 = sub_1408423a0(sub_144ddb100(5), 0xdb84788c, a1, local_88);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)local_88;
    v1 = sub_144dd33e0(v2, *(uint64_u *)&local_88[8], 27, 5);
    if (((v2 != NULL) & (uint8_t)v1) != 1) {
        return v1;
    }
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        return v3;
    }
    v4 = (void *)v2 + 12;
    v5 = 0;
    v1 = v3;
    do {
        v6 = v4 + v5 * 24;
        v7 = *(uint32_u *)&g_149ab7d80;
        v8 = *(uint128_u *)(v6 + 4);
        v9 = *(uint8_t *)(v6 + 20);
        if (v7 != 0) {
            v10 = *(uint32_u *)v6;
            v11 = v7 - 1;
            v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = *(ptr_u *)&g_149ab7d88;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & v11;
                v19 = v15 + (uint64_t)v18 * 400;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = v19 + 16;
                    v23 = (uint16_t)v21;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(v22 + (uint64_t)v24 * 24) == v10) {
                            if ((v24 | (v18 << 4)) != -1) goto continue_b16;
                            goto break_b13;
                        }
                        v25 = (v23 - 1) & v23;
                        v23 = v25;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
        }
    break_b13:
        sub_140048f30(local_70, v6);
        if (*(uint8_t *)&local_70[16] == 1) {
            v26 = *(uint32_u *)&local_70[12];
            v27 = (uint64_t)(v26 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v26 & 0xf) * 24;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v6;
            *(uint128_u *)(v27 + 20) = v_shuffle32x4(v8, v8, 0, 1, 3, 2);
            *(uint32_u *)(v27 + 36) = v9;
        }
        v1 = v2->f0x8_32;
    continue_b16:
        v5 = v5 + 1;
    } while (v5 < (uint32_t)v1);
    return v1;
}
