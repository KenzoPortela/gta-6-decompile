#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139fe0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142139fe0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v22, v23, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t v7;
    uint64_t v12, v21, v24, v37;
    uint128_t v13, v28;

    v1 = *(uint32_u *)&g_14abbef44;
    sub_140004b40(&g_14a15dfa8);
    v2 = a1 & 0x7fff;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = *(uint32_u *)&g_14a15ccb0;
    if (v8 == 0) {
        __trap("bp");
    }
    v9 = v8 - 1;
    if (v2 != 0x7fff) {
        v10 = v6;
        for (;;) {
            v11 = v10 & v9;
            v12 = (uint64_t)v11 * 144 + (uint64_t)g_14a15ccc0;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16);
                    if (((v17 != a1) | ((~v17 & 0x7fff) == 0)) == 0) {
                        v18 = v8 << 4;
                        v19 = v16 | (v11 << 4);
                        if (v19 == v18) {
                            return sub_144d9dab0(&g_14a15dfa8);
                        }
                        v20 = v18 - 1;
                        v21 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v21 & 0xf) + ((uint64_t)((uint32_t)v21 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) {
                                return sub_144d9dab0(&g_14a15dfa8);
                            }
                            if (v20 != (uint32_t)v21) {
                                v21 = (uint32_t)(v21 + 1);
                            } else {
                                break;
                            }
                        }
                        return sub_144d9dab0(&g_14a15dfa8);
                    }
                    v22 = (v15 - 1) & v15;
                    if (v22 == 0) break;
                    v15 = v22;
                }
            }
            v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
            if (v23 != 0) {
                v24 = v11;
                v25 = v23;
                break;
            }
            v10 = v11 + 1;
        }
    } else {
        v26 = v6;
        for (;;) {
            v27 = v26 & v9;
            v26 = v27 + 1;
            v28 = *(uint128_t *)(g_14a15ccc0 + (uint64_t)v27 * 144);
            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
            if (v29 != 0) {
                v24 = v27;
                v25 = v29;
                break;
            }
        }
    }
    v30 = *(uint32_u *)&g_14a15ccb4;
    if (v30 == v8 * 1392 / 100) {
        __trap("bp");
    }
    v31 = ctz32(v25);
    v32 = v8 << 4;
    v33 = ((uint32_t)v24 << 4) | v31;
    *(uint8_t *)(v31 + (v24 * 144 + (uint64_t)g_14a04ec30) + 0x10e090) = v7;
    *(uint32_u *)&g_14a15ccb4 = v30 + 1;
    if (v33 == v32) {
        v34 = v32;
    } else {
        v35 = v33;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)((v35 & 0xf) + ((uint64_t)(v35 >> 4) * 144 + (uint64_t)g_14a04ec30) + 0x10e090))) {
                v34 = v35;
                goto L_b12;
            }
            v36 = v35 + 1;
            v35 = v36;
        } while (v32 != v35);
        v34 = v32;
    }
L_b12:
    v37 = (uint64_t)(v34 >> 4) * 144 + (uint64_t)g_14a04ec30 + ((uint64_t)(v34 & 0xf) << 3);
    *(uint32_u *)(v37 + 0x10e0a0) = a1;
    *(uint32_u *)(v37 + 0x10e0a4) = v1;
    return sub_144d9dab0(&g_14a15dfa8);
}
